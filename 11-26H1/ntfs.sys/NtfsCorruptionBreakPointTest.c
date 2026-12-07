/*
 * XREFs of NtfsCorruptionBreakPointTest
 * Callers:
 *     NtfsCleanupExceptionFilter
 *     NtfsExceptionFilter
 *     NtfsFileInfoExceptionFilter
 *     NtfsPostVcbIsCorrupt
 *     TxfUpdateTopsExceptionFilter
 * Callees:
 *     __security_check_cookie
 */

void __fastcall NtfsCorruptionBreakPointTest(__int64 a1, int a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rax
  LARGE_INTEGER v7; // rcx
  __int64 v8; // rax
  ULONG v9; // ebx
  ULONG i; // ebp
  int *v11; // rcx
  int v12; // eax
  int v13; // edx
  int v14; // r8d
  int v15; // r10d
  char *v16; // rsi
  char *v17; // r14
  __int64 v18; // r15
  char v19; // al
  unsigned int j; // edx
  LARGE_INTEGER FileOffset; // [rsp+48h] [rbp-70h] BYREF
  LARGE_INTEGER v22; // [rsp+50h] [rbp-68h]
  PVOID Buffer; // [rsp+58h] [rbp-60h] BYREF
  PVOID Bcb; // [rsp+60h] [rbp-58h] BYREF
  PFILE_OBJECT FileObject; // [rsp+70h] [rbp-48h]
  char v26[24]; // [rsp+78h] [rbp-40h] BYREF

  if ( NtfsBreakOnCorrupt )
  {
    if ( a2 != -1073741566
      || !*(_QWORD *)(a1 + 112)
      || a1 != *(_QWORD *)(a1 + 144)
      || !LOBYTE(IoGetTopLevelIrp()->Type)
      || (v4 = *(_QWORD *)(*(_QWORD *)(a1 + 112) + 184LL), *(_BYTE *)v4 != 13)
      || *(_BYTE *)(v4 + 1)
      || *(_DWORD *)(v4 + 24) != 590248
      || (v5 = *(_QWORD *)(a1 + 384)) == 0
      || (v5 & 3) != 0
      || (*(_DWORD *)(v5 + 16) & 0x800) == 0 )
    {
      if ( NtfsBreakOnCorrupt
        && (a2 == -1073741566 || a2 == -1073741774 || a2 == -1073741741)
        && (*(_DWORD *)(a1 + 4) & 0x8000000) == 0
        && (NtfsDumpLogFile & 1) == 0
        && (_BYTE)KdDebuggerEnabled )
      {
        while ( 1 )
        {
          __int2c();
          if ( !NtfsPageInAddress && (NtfsDumpLogFile & 1) == 0 )
          {
            break;
          }
          if ( (NtfsDumpLogFile & 1) != 0 )
          {
            v6 = *(_QWORD *)(a1 + 104);
            Buffer = 0LL;
            Bcb = 0LL;
            FileOffset.QuadPart = 0LL;
            v7 = *(LARGE_INTEGER *)(*(_QWORD *)(*(_QWORD *)(v6 + 216) + 24LL) + 32LL);
            v8 = *(_QWORD *)(a1 + 104);
            v22 = v7;
            FileObject = *(PFILE_OBJECT *)(v8 + 216);
            while ( FileOffset.QuadPart < v22.QuadPart )
            {
              if ( v22.QuadPart - FileOffset.QuadPart <= 4096 )
              {
                v9 = v22.LowPart - FileOffset.LowPart;
              }
              else
              {
                v9 = 4096;
              }
              CcMapData(FileObject, &FileOffset, v9, 1u, &Bcb, &Buffer);
              if ( (NtfsDumpLogFile & 8) != 0 )
              {
                __int2c();
                v9 = 0;
              }
              for ( i = 0; i < v9; i += 16 )
              {
                v11 = (int *)((char *)Buffer + i);
                v12 = v11[3];
                v13 = v11[2];
                v14 = v11[1];
                v15 = *v11;
                if ( (NtfsDumpLogFile & 2) != 0 )
                {
                  DbgPrintEx(3u, 0, "%08I64x %08x %08x %08x %08x", i + FileOffset.QuadPart, v15, v14, v13, v12);
                }
                else
                {
                  DbgPrintEx(3u, 0, "%08x %08x %08x %08x", v15, v14, v13, v12);
                }
                if ( (NtfsDumpLogFile & 4) != 0 )
                {
                  v16 = (char *)Buffer + i;
                  v17 = (char *)(v26 - v16);
                  v18 = 16LL;
                  do
                  {
                    if ( isprint((unsigned __int8)*v16) )
                    {
                      v19 = *v16;
                    }
                    else
                    {
                      v19 = 46;
                    }
                    v17[(_QWORD)v16++] = v19;
                    --v18;
                  }
                  while ( v18 );
                  v26[16] = 0;
                  DbgPrintEx(3u, 0, " %s", v26);
                }
                DbgPrintEx(3u, 0, "\n");
              }
              CcUnpinData(Bcb);
              FileOffset.QuadPart += 4096LL;
            }
          }
          if ( NtfsPageInAddress )
          {
            for ( j = 0; j < NtfsPageInPages; ++j )
            {
              ;
            }
          }
        }
      }
    }
  }
}
