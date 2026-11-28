/*
 * XREFs of EfsReadEfsData @ 0x1401F2EC8
 * Callers:
 *     EfsResetStreamTransition @ 0x140118EF0 (EfsResetStreamTransition.c)
 *     EfsSetStreamTransition @ 0x1401194C0 (EfsSetStreamTransition.c)
 *     EfsDecryptFile @ 0x14011A490 (EfsDecryptFile.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x14011ABD8 (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     EfsModifyEfsState @ 0x14011B054 (EfsModifyEfsState.c)
 *     EfsSetStreamEncryptionStatus @ 0x14011B7C8 (EfsSetStreamEncryptionStatus.c)
 *     EfsOpenFile @ 0x1401F1310 (EfsOpenFile.c)
 *     EfsGetFileAndStreamTransition @ 0x1401F22D0 (EfsGetFileAndStreamTransition.c)
 *     SetEfsData @ 0x1401F3A34 (SetEfsData.c)
 *     EfsFileControl @ 0x140242460 (EfsFileControl.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x14001E280 (NtfsDecrementCloseCounts.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     EfsSetEfsStreamInfo @ 0x140119290 (EfsSetEfsStreamInfo.c)
 *     NtOfsQueryLength @ 0x1401F1D6C (NtOfsQueryLength.c)
 *     EfsGetEfsStreamInfo @ 0x1401F1EC0 (EfsGetEfsStreamInfo.c)
 *     EfspCheckBarePFileHeader @ 0x1401F2DCC (EfspCheckBarePFileHeader.c)
 *     EfspTraceLogAssert @ 0x1401F3538 (EfspTraceLogAssert.c)
 *     EfspGetSetPFileInfo @ 0x1401F36F8 (EfspGetSetPFileInfo.c)
 *     NtOfsCreateAttributeEx @ 0x1401F4B40 (NtOfsCreateAttributeEx.c)
 *     NtOfsReleaseMap @ 0x14025BDF8 (NtOfsReleaseMap.c)
 */

__int64 __fastcall EfsReadEfsData(int a1, __int64 a2, char a3, PVOID *a4, unsigned int *a5, _DWORD *a6)
{
  int v6; // eax
  int v8; // esi
  __int64 v9; // rdi
  __int64 Length; // rax
  __int64 v11; // rcx
  unsigned int v12; // r12d
  int v13; // r14d
  int v14; // eax
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // ecx
  __int64 Pool2; // rax
  _OWORD *v20; // r14
  char *v21; // rcx
  unsigned int v22; // ebx
  __int64 v23; // r8
  __int64 v24; // rcx
  char v26; // [rsp+78h] [rbp-118h]
  int v27; // [rsp+7Ch] [rbp-114h]
  int v29; // [rsp+84h] [rbp-10Ch] BYREF
  int v30; // [rsp+88h] [rbp-108h]
  int v31; // [rsp+8Ch] [rbp-104h]
  __int64 v32; // [rsp+90h] [rbp-100h] BYREF
  PVOID Src; // [rsp+98h] [rbp-F8h] BYREF
  __int128 v34; // [rsp+A0h] [rbp-F0h] BYREF
  PVOID Bcb[2]; // [rsp+B0h] [rbp-E0h] BYREF
  __int64 v36; // [rsp+C0h] [rbp-D0h] BYREF
  unsigned __int64 v37; // [rsp+C8h] [rbp-C8h]
  LARGE_INTEGER FileOffset; // [rsp+D0h] [rbp-C0h] BYREF
  _OWORD v39[2]; // [rsp+D8h] [rbp-B8h] BYREF
  PVOID P[2]; // [rsp+F8h] [rbp-98h]
  _OWORD *v41; // [rsp+108h] [rbp-88h]
  _DWORD *v42; // [rsp+110h] [rbp-80h]
  __int64 v43; // [rsp+118h] [rbp-78h]
  PVOID *v44; // [rsp+120h] [rbp-70h]
  __int64 v45[2]; // [rsp+128h] [rbp-68h] BYREF
  __int128 v46; // [rsp+138h] [rbp-58h]

  v8 = a2;
  v43 = a2;
  v44 = a4;
  v42 = a6;
  v36 = 0LL;
  Src = 0LL;
  v34 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  LOBYTE(v6) = 0;
  v31 = v6;
  *(_OWORD *)v45 = 0LL;
  v46 = 0LL;
  v32 = 0LL;
  memset(v39, 0, sizeof(v39));
  *(_OWORD *)P = 0LL;
  if ( a4 )
    *a4 = 0LL;
  if ( (int)NtOfsCreateAttributeEx(a2, a1, (int)&DestinationString, 256, 2, 1, (__int64)&v36) < 0 )
  {
    *a6 = 512;
    goto LABEL_36;
  }
  v37 = 0LL;
  v9 = v36;
  Length = NtOfsQueryLength(v36);
  v12 = Length;
  v37 = Length;
  if ( Length < 0 )
  {
    EfspTraceLogAssert(v11, 6LL, 313LL, 3221225473LL);
LABEL_42:
    NtfsDecrementCloseCounts(v8, v9, 0LL, 1, 0, 1, 0LL);
LABEL_43:
    *a6 = 4096;
LABEL_36:
    v22 = 0;
    goto LABEL_63;
  }
  if ( (unsigned __int64)Length <= 0x20 || Length > 0x40000 )
    goto LABEL_42;
  *a5 = Length;
  Bcb[1] = 0LL;
  FileOffset.QuadPart = 0LL;
  CcMapData(*(PFILE_OBJECT *)(v9 + 280), &FileOffset, Length, 1u, &Bcb[1], &Src);
  FileOffset.QuadPart = (LONGLONG)Src;
  Bcb[0] = Src;
  v30 = 0;
  v29 = 0;
  v37 = 0LL;
  v26 = 0;
  v13 = EfspCheckBarePFileHeader((unsigned __int64)Src, v12, &v29);
  v30 = v13;
  if ( v13 < 0 )
    goto LABEL_46;
  v14 = v29;
  if ( v29 )
    goto LABEL_17;
  v15 = v12 - 33;
  if ( (unsigned int)v15 > 0x3FFDF )
  {
    v23 = 4442LL;
    goto LABEL_45;
  }
  if ( *(_DWORD *)(FileOffset.QuadPart + 8) == 6 )
  {
    v13 = 0;
    if ( *(_DWORD *)FileOffset.QuadPart < 0x5Au )
    {
      v13 = -1073739509;
      EfspTraceLogAssert(v15, 6LL, 4522LL, 3221227787LL);
      v16 = v37;
    }
    else
    {
      v16 = FileOffset.QuadPart + 32;
    }
    v30 = v13;
    if ( v13 < 0 )
      goto LABEL_46;
    v13 = EfspCheckBarePFileHeader(v16, v12 - 32, &v29);
    v30 = v13;
    if ( v13 < 0 )
      goto LABEL_46;
    v14 = v29;
    if ( v29 )
    {
      v26 = 1;
      goto LABEL_17;
    }
    v23 = 4471LL;
LABEL_45:
    v13 = -1073739509;
    v30 = -1073739509;
    EfspTraceLogAssert(v15, 6LL, v23, 3221227787LL);
LABEL_46:
    v14 = 0;
    goto LABEL_17;
  }
  v14 = 1;
  v29 = 1;
LABEL_17:
  v17 = 0LL;
  if ( v13 < 0 )
    v14 = 0;
  v27 = v14;
  if ( v13 < 0 )
  {
LABEL_60:
    NtOfsReleaseMap(v17, &v34);
    goto LABEL_42;
  }
  LOBYTE(v18) = v31;
  if ( !v26 )
  {
    v18 = (unsigned __int8)v31;
    if ( (unsigned int)(v14 - 2) <= 1 )
      v18 = 1;
    v31 = v18;
  }
  if ( !a4 )
    goto LABEL_33;
  if ( (_BYTE)v18 )
    *a5 += 32;
  Pool2 = ExAllocatePool2(256LL, *a5, 1836279365LL);
  v20 = (_OWORD *)Pool2;
  *a4 = (PVOID)Pool2;
  if ( Pool2 )
  {
    v41 = (_OWORD *)Pool2;
    if ( (_BYTE)v31 )
    {
      if ( (int)EfspGetSetPFileInfo(Src, v12, (__int64)v45, 32) < 0 )
      {
        if ( Bcb[1] )
        {
          CcUnpinData(Bcb[1]);
          Bcb[1] = 0LL;
        }
        goto LABEL_42;
      }
      LODWORD(v45[0]) = *a5;
      *v20 = *(_OWORD *)v45;
      v20[1] = v46;
      v20 += 2;
      v41 = v20;
    }
    memmove(v20, Src, v12);
    v21 = (char *)*a4;
    if ( *(_DWORD *)*a4 <= *a5 )
    {
      if ( (unsigned int)(v27 - 1) > 1 || !a3 )
        goto LABEL_33;
      if ( (int)EfsGetEfsStreamInfo(v21, *a5, 11, (int *)&v32, 8) >= 0 )
      {
        if ( (_DWORD)v32 != 1 || (v32 & 0x300000000LL) == 0 )
          goto LABEL_33;
        LODWORD(v32) = 0;
        BYTE4(v32) = 0;
        if ( (int)EfsSetEfsStreamInfo(*a4, *a5, 11, (__int64)&v32, 8) >= 0 )
        {
          memset((char *)v39 + 8, 0, 20);
          LODWORD(v39[0]) |= 1u;
          if ( (int)EfsSetEfsStreamInfo(*a4, *a5, 10, (__int64)v39, 48) >= 0 )
          {
            ExFreePoolWithTag(*a4, 0);
            *a4 = P[0];
            P[0] = 0LL;
            *a5 = (unsigned int)P[1];
LABEL_33:
            if ( Bcb[1] )
            {
              CcUnpinData(Bcb[1]);
              Bcb[1] = 0LL;
            }
            NtfsDecrementCloseCounts(v8, v9, 0LL, 1, 0, 1, 0LL);
            *a6 = 0x10000;
            goto LABEL_36;
          }
        }
      }
      NtOfsReleaseMap(v24, &v34);
      NtfsDecrementCloseCounts(v8, v9, 0LL, 1, 0, 1, 0LL);
      goto LABEL_43;
    }
    EfspTraceLogAssert(v21, 6LL, 485LL, 3221227787LL);
    goto LABEL_60;
  }
  if ( Bcb[1] )
  {
    CcUnpinData(Bcb[1]);
    Bcb[1] = 0LL;
  }
  NtfsDecrementCloseCounts(v8, v9, 0LL, 1, 0, 1, 0LL);
  *a6 = 2048;
  v22 = -1073741670;
LABEL_63:
  if ( P[0] )
    ExFreePoolWithTag(P[0], 0);
  return v22;
}
