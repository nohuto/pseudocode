/*
 * XREFs of EfsGetEfsStreamInfo
 * Callers:
 *     EfsDecryptFek
 *     EfsDecryptFile
 *     EfsEncryptOrDecryptStreamWithKeyblob
 *     EfsModifyEfsState
 *     EfsOpenFile
 *     EfspConstructNewPfileHeader
 *     EfsReadEfsData
 *     EfsResetStreamTransition
 *     EfsSetStreamTransition
 *     SetEfsData
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteAgg
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EfspCheckBarePFileHeader
 *     EfspGetSetEfsInfo
 *     EfspGetSetPFileInfo
 *     EfspTraceLogAssert
 */

__int64 __fastcall EfsGetEfsStreamInfo(_DWORD *Source1, unsigned int a2, int a3, int *a4, int a5)
{
  unsigned int v7; // r15d
  _DWORD *v8; // rdi
  char v9; // r14
  unsigned int v10; // ebx
  int v11; // esi
  __int64 v12; // rcx
  int v14; // esi
  __int64 v15; // [rsp+30h] [rbp-B1h] BYREF
  int v16; // [rsp+3Ch] [rbp-A5h] BYREF
  int v17; // [rsp+40h] [rbp-A1h] BYREF
  __int64 v18; // [rsp+48h] [rbp-99h] BYREF
  __int64 v19; // [rsp+50h] [rbp-91h] BYREF
  _EVENT_DATA_DESCRIPTOR v20[2]; // [rsp+60h] [rbp-81h] BYREF
  __int64 *v21; // [rsp+80h] [rbp-61h]
  __int64 v22; // [rsp+88h] [rbp-59h]
  int *v23; // [rsp+90h] [rbp-51h]
  __int64 v24; // [rsp+98h] [rbp-49h]
  int *v25; // [rsp+A0h] [rbp-41h]
  __int64 v26; // [rsp+A8h] [rbp-39h]
  int *v27; // [rsp+B0h] [rbp-31h]
  __int64 v28; // [rsp+B8h] [rbp-29h]
  __int64 *v29; // [rsp+C0h] [rbp-21h]
  __int64 v30; // [rsp+C8h] [rbp-19h]
  __int64 *v31; // [rsp+D0h] [rbp-11h]
  __int64 v32; // [rsp+D8h] [rbp-9h]

  v7 = a2;
  v8 = Source1;
  if ( !a4 || !Source1 )
  {
    return (unsigned int)-1073741811;
  }
  v9 = 0;
  v10 = 0;
  v11 = 0;
  if ( a2 <= 0x12 )
  {
    EfspTraceLogAssert((__int64)Source1, 6, 4575LL, 0xC000090B);
    return (unsigned int)-1073739509;
  }
  if ( RtlCompareMemory(Source1, ".pfile", 6uLL) == 6 )
  {
    v11 = 2;
  }
  else
  {
    if ( RtlCompareMemory(v8, ".appx_", 6uLL) != 6 )
    {
      goto LABEL_13;
    }
    v11 = 3;
  }
  if ( *(_DWORD *)((char *)v8 + 6) != 2 || *(_DWORD *)((char *)v8 + 10) != 1 )
  {
    EfspTraceLogAssert(v12, 6, 4617LL, 0xC000090B);
    return (unsigned int)-1073739509;
  }
  if ( *(_DWORD *)((char *)v8 + 14) >= 0xFFFFFFEE )
  {
    return (unsigned int)-1073741675;
  }
  v12 = (unsigned int)(*(_DWORD *)((char *)v8 + 14) + 58);
  if ( (unsigned int)v12 < *(_DWORD *)((char *)v8 + 14) + 18 )
  {
    return (unsigned int)-1073741675;
  }
  if ( v7 < (unsigned int)v12 )
  {
    EfspTraceLogAssert(v12, 6, 4640LL, 0xC000090B);
    return (unsigned int)-1073739509;
  }
LABEL_13:
  LODWORD(v15) = v11;
  if ( !v11 )
  {
    if ( v7 - 33 > 0x3FFDF )
    {
      v10 = -1073739509;
      EfspTraceLogAssert(v12, 6, 4442LL, 0xC000090B);
      return v10;
    }
    if ( v8[2] == 6 )
    {
      if ( *v8 < 0x5Au )
      {
        EfspTraceLogAssert(v12, 6, 4522LL, 0xC000090B);
        return (unsigned int)-1073739509;
      }
      v10 = EfspCheckBarePFileHeader((__int64)(v8 + 8), v7 - 32, (int *)&v15);
      if ( (v10 & 0x80000000) != 0 )
      {
        return v10;
      }
      v11 = v15;
      if ( !(_DWORD)v15 )
      {
        v10 = -1073739509;
        EfspTraceLogAssert(v12, 6, 4471LL, 0xC000090B);
        return v10;
      }
      v9 = 1;
    }
    else
    {
      v11 = 1;
    }
  }
  if ( a3 == 1 )
  {
    if ( a5 == 4 )
    {
      *a4 = v11;
    }
    else
    {
      v10 = -1073741820;
      if ( (unsigned int)dword_140096288 > 5 )
      {
        v21 = &v15;
        v22 = 4LL;
        v23 = &v16;
        v16 = 5;
        v25 = &v17;
        v24 = 4LL;
        v27 = (int *)&v15 + 1;
        v17 = 3121;
        v26 = 4LL;
        v28 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140096288,
          byte_1400752A0,
          0LL,
          0LL,
          6u,
          v20,
          0xC000000400000001uLL);
      }
      if ( (unsigned int)dword_140096250 > 5
        && (qword_140096260 & 0x400000000000LL) != 0
        && (qword_140096268 & 0x400000000000LL) == qword_140096268 )
      {
        v18 = 1LL;
        v21 = &v18;
        v22 = 8LL;
        v23 = (int *)&v15 + 1;
        v25 = &v17;
        v24 = 4LL;
        v27 = &v16;
        v29 = &v15;
        v31 = &v19;
        v17 = 5;
        v26 = 4LL;
        v16 = 3121;
        v28 = 4LL;
        v15 = 0x1C0000004LL;
        v30 = 4LL;
        v19 = 0x1000000LL;
        v32 = 8LL;
        tlgWriteAgg((__int64)&dword_140096250, byte_1400751FF, 0x400000000000LL, 8u, v20);
      }
    }
  }
  else
  {
    if ( v9 )
    {
      if ( *v8 < 0x5Au )
      {
        EfspTraceLogAssert(v12, 6, 4522LL, 0xC000090B);
        return (unsigned int)-1073739509;
      }
      v8 += 8;
      v7 -= 32;
    }
    if ( v11 != 3 )
    {
      v14 = v11 - 1;
      if ( !v14 )
      {
        return (unsigned int)EfspGetSetEfsInfo((unsigned __int16 *)v8, v7, a3, 1, a4, a5);
      }
      if ( v14 != 1 )
      {
        v10 = -1073739509;
        EfspTraceLogAssert(v12, 5, 3174LL, 0xC000090B);
        return v10;
      }
    }
    return (unsigned int)EfspGetSetPFileInfo((char *)v8, v7, a3, 1, a4, a5);
  }
  return v10;
}
