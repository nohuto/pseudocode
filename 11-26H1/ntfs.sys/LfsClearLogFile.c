/*
 * XREFs of LfsClearLogFile
 * Callers:
 *     LfsInitializeLogFilePriv
 *     LfsWriteRestartArea
 * Callees:
 *     <none>
 */

void __fastcall LfsClearLogFile(__int64 a1, LONGLONG QuadPart, __int64 a3)
{
  LONGLONG v4; // r14
  ULONG v5; // edi
  char *v6; // r8
  unsigned __int64 v7; // rdx
  LARGE_INTEGER v8; // [rsp+40h] [rbp-48h] BYREF
  PVOID Buffer; // [rsp+48h] [rbp-40h] BYREF
  unsigned __int64 v10; // [rsp+50h] [rbp-38h]
  PVOID v11; // [rsp+58h] [rbp-30h]
  LARGE_INTEGER FileOffset; // [rsp+98h] [rbp+10h] BYREF
  PVOID BcbVoid; // [rsp+A8h] [rbp+20h] BYREF

  FileOffset.QuadPart = QuadPart;
  Buffer = 0LL;
  BcbVoid = 0LL;
  v8.QuadPart = QuadPart;
  if ( QuadPart < QuadPart + a3 )
  {
    v4 = *(_QWORD *)(a1 + 32);
    if ( QuadPart + a3 < v4 )
    {
      v4 = QuadPart + a3;
    }
    while ( 1 )
    {
      while ( 1 )
      {
        if ( QuadPart >= v4 )
        {
          goto LABEL_20;
        }
        v5 = v4 - QuadPart;
        if ( v4 - QuadPart >= 0x40000 - ((unsigned int)QuadPart & 0x3FFFF) )
        {
          v5 = 0x40000 - (QuadPart & 0x3FFFF);
        }
        if ( CcPreparePinWrite(*(PFILE_OBJECT *)(a1 + 24), &FileOffset, v5, 0, 1u, &BcbVoid, &Buffer) )
        {
          break;
        }
        QuadPart = FileOffset.QuadPart;
      }
      v6 = (char *)Buffer;
      v11 = Buffer;
      v7 = (unsigned __int64)v5 >> 2;
      v10 = v7;
      if ( v7 )
      {
        if ( ((unsigned __int8)Buffer & 4) != 0 )
        {
          *(_DWORD *)Buffer = -1;
          v10 = --v7;
          if ( !v7 )
          {
            goto LABEL_12;
          }
          v6 += 4;
          v11 = v6;
        }
        memset(v6, 0xFFu, 8 * (v7 >> 1));
        if ( (v7 & 1) != 0 )
        {
          *(_DWORD *)&v6[4 * v7 - 4] = -1;
        }
      }
LABEL_12:
      CcSetDirtyPinnedData(BcbVoid, 0LL);
      CcUnpinData(BcbVoid);
      BcbVoid = 0LL;
      QuadPart = v5 + FileOffset.QuadPart;
      FileOffset.QuadPart = QuadPart;
      if ( QuadPart - v8.QuadPart >= 0x2000000 || QuadPart >= v4 )
      {
        **(LARGE_INTEGER **)(a1 + 496) = v8;
        *(_DWORD *)(*(_QWORD *)(a1 + 496) + 8LL) = FileOffset.LowPart - v8.LowPart;
        CcFlushCache(
          *(PSECTION_OBJECT_POINTERS *)(*(_QWORD *)(a1 + 24) + 40LL),
          &v8,
          FileOffset.LowPart - v8.LowPart,
          0LL);
        QuadPart = FileOffset.QuadPart;
        v8 = FileOffset;
      }
    }
  }
LABEL_20:
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
  }
}
