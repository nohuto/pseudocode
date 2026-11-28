/*
 * XREFs of EfsGetEfsStreamInfo @ 0x1401F1EC0
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x1400341B0 (EfspConstructNewPfileHeader.c)
 *     EfsResetStreamTransition @ 0x140118EF0 (EfsResetStreamTransition.c)
 *     EfsSetStreamTransition @ 0x1401194C0 (EfsSetStreamTransition.c)
 *     EfsDecryptFile @ 0x14011A490 (EfsDecryptFile.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x14011ABD8 (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     EfsModifyEfsState @ 0x14011B054 (EfsModifyEfsState.c)
 *     EfsDecryptFek @ 0x1401F0758 (EfsDecryptFek.c)
 *     EfsOpenFile @ 0x1401F1310 (EfsOpenFile.c)
 *     EfsReadEfsData @ 0x1401F2EC8 (EfsReadEfsData.c)
 *     SetEfsData @ 0x1401F3A34 (SetEfsData.c)
 * Callees:
 *     _tlgWriteAgg @ 0x140031464 (_tlgWriteAgg.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14003454C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     EfspCheckBarePFileHeader @ 0x1401F2DCC (EfspCheckBarePFileHeader.c)
 *     EfspTraceLogAssert @ 0x1401F3538 (EfspTraceLogAssert.c)
 *     EfspGetSetPFileInfo @ 0x1401F36F8 (EfspGetSetPFileInfo.c)
 *     EfspGetSetEfsInfo @ 0x1402637A4 (EfspGetSetEfsInfo.c)
 */

__int64 __fastcall EfsGetEfsStreamInfo(char *Source1, unsigned int a2, int a3, int *a4, int a5)
{
  unsigned int v9; // ebx
  int v10; // esi
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v14; // esi
  int v15; // [rsp+30h] [rbp-B1h] BYREF
  int v16; // [rsp+34h] [rbp-ADh] BYREF
  int v17; // [rsp+3Ch] [rbp-A5h] BYREF
  int v18; // [rsp+40h] [rbp-A1h] BYREF
  __int64 v19; // [rsp+48h] [rbp-99h] BYREF
  __int64 v20; // [rsp+50h] [rbp-91h] BYREF
  _BYTE v21[32]; // [rsp+60h] [rbp-81h] BYREF
  __int64 *v22; // [rsp+80h] [rbp-61h]
  __int64 v23; // [rsp+88h] [rbp-59h]
  int *v24; // [rsp+90h] [rbp-51h]
  __int64 v25; // [rsp+98h] [rbp-49h]
  int *v26; // [rsp+A0h] [rbp-41h]
  __int64 v27; // [rsp+A8h] [rbp-39h]
  int *v28; // [rsp+B0h] [rbp-31h]
  __int64 v29; // [rsp+B8h] [rbp-29h]
  int *v30; // [rsp+C0h] [rbp-21h]
  __int64 v31; // [rsp+C8h] [rbp-19h]
  __int64 *v32; // [rsp+D0h] [rbp-11h]
  __int64 v33; // [rsp+D8h] [rbp-9h]

  if ( !a4 || !Source1 )
    return (unsigned int)-1073741811;
  v9 = 0;
  v10 = 0;
  if ( a2 <= 0x12 )
  {
    EfspTraceLogAssert(Source1, 6LL, 4575LL, 3221227787LL);
    return (unsigned int)-1073739509;
  }
  if ( RtlCompareMemory(Source1, ".pfile", 6uLL) == 6 )
  {
    v10 = 2;
  }
  else
  {
    if ( RtlCompareMemory(Source1, ".appx_", 6uLL) != 6 )
      goto LABEL_13;
    v10 = 3;
  }
  if ( *(_DWORD *)(Source1 + 6) != 2 || *(_DWORD *)(Source1 + 10) != 1 )
  {
    EfspTraceLogAssert(v11, 6LL, 4617LL, 3221227787LL);
    return (unsigned int)-1073739509;
  }
  if ( *(_DWORD *)(Source1 + 14) >= 0xFFFFFFEE )
    return (unsigned int)-1073741675;
  v11 = (unsigned int)(*(_DWORD *)(Source1 + 14) + 58);
  if ( (unsigned int)v11 < *(_DWORD *)(Source1 + 14) + 18 )
    return (unsigned int)-1073741675;
  if ( a2 < (unsigned int)v11 )
  {
    EfspTraceLogAssert(v11, 6LL, 4640LL, 3221227787LL);
    return (unsigned int)-1073739509;
  }
LABEL_13:
  v15 = v10;
  if ( !v10 )
  {
    if ( a2 - 33 > 0x3FFDF )
    {
      v9 = -1073739509;
      EfspTraceLogAssert(v11, 6LL, 4442LL, 3221227787LL);
      return v9;
    }
    if ( *((_DWORD *)Source1 + 2) == 6 )
    {
      if ( *(_DWORD *)Source1 < 0x5Au )
      {
        EfspTraceLogAssert(v11, 6LL, 4522LL, 3221227787LL);
        return (unsigned int)-1073739509;
      }
      else
      {
        v9 = EfspCheckBarePFileHeader(Source1 + 32);
        if ( (v9 & 0x80000000) == 0 )
        {
          v9 = -1073739509;
          EfspTraceLogAssert(v12, 6LL, 4471LL, 3221227787LL);
        }
      }
      return v9;
    }
    v10 = 1;
  }
  if ( a3 == 1 )
  {
    if ( a5 == 4 )
    {
      *a4 = v10;
    }
    else
    {
      v9 = -1073741820;
      if ( (unsigned int)dword_140096288 > 5 )
      {
        v15 = 1;
        v22 = (__int64 *)&v15;
        v23 = 4LL;
        v24 = &v17;
        v17 = 5;
        v26 = &v18;
        v25 = 4LL;
        v28 = &v16;
        v18 = 3121;
        v27 = 4LL;
        v16 = -1073741820;
        v29 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140096288,
          byte_1400752A0,
          0LL,
          0LL,
          6u,
          (PEVENT_DATA_DESCRIPTOR)v21);
      }
      if ( (unsigned int)dword_140096250 > 5
        && (qword_140096260 & 0x400000000000LL) != 0
        && (qword_140096268 & 0x400000000000LL) == qword_140096268 )
      {
        v19 = 1LL;
        v22 = &v19;
        v23 = 8LL;
        v24 = &v16;
        v16 = 1;
        v26 = &v18;
        v25 = 4LL;
        v28 = &v17;
        v30 = &v15;
        v32 = &v20;
        v18 = 5;
        v27 = 4LL;
        v17 = 3121;
        v29 = 4LL;
        v15 = -1073741820;
        v31 = 4LL;
        v20 = 0x1000000LL;
        v33 = 8LL;
        tlgWriteAgg((__int64)&dword_140096250, byte_1400751FF, 0x400000000000LL, 8u, (__int64)v21);
      }
    }
  }
  else
  {
    if ( v10 != 3 )
    {
      v14 = v10 - 1;
      if ( !v14 )
        return (unsigned int)EfspGetSetEfsInfo(Source1, a2, (__int64)a4, a5);
      if ( v14 != 1 )
      {
        v9 = -1073739509;
        EfspTraceLogAssert(v11, 5LL, 3174LL, 3221227787LL);
        return v9;
      }
    }
    return (unsigned int)EfspGetSetPFileInfo(Source1, a2, (__int64)a4, a5);
  }
  return v9;
}
