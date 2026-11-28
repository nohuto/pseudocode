/*
 * XREFs of EfspConstructNewPfileHeader @ 0x1400341B0
 * Callers:
 *     GenerateDirEfs @ 0x14011C448 (GenerateDirEfs.c)
 *     EfsGenerateKey @ 0x1401F01E8 (EfsGenerateKey.c)
 * Callees:
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     EfspCreateFileLicenseHeaderAndKey @ 0x1400BD084 (EfspCreateFileLicenseHeaderAndKey.c)
 *     EfspClipSpFree @ 0x14011C4CC (EfspClipSpFree.c)
 *     EfspAquirePFileStream @ 0x1401F036C (EfspAquirePFileStream.c)
 *     EfsGetEfsStreamInfo @ 0x1401F1EC0 (EfsGetEfsStreamInfo.c)
 *     EfspTraceLogAssert @ 0x1401F3538 (EfspTraceLogAssert.c)
 *     EfspGetSetPFileInfo @ 0x1401F36F8 (EfspGetSetPFileInfo.c)
 */

__int64 __fastcall EfspConstructNewPfileHeader(
        UUID *a1,
        unsigned int a2,
        int a3,
        _QWORD *a4,
        __int64 a5,
        UUID **a6,
        _DWORD *a7)
{
  UUID *v10; // rdi
  NTSTATUS EfsStreamInfo; // ebx
  char *v12; // r12
  __int64 v13; // rcx
  unsigned int v14; // edx
  signed __int64 v15; // r13
  unsigned __int64 v16; // r14
  UUID *Pool2; // rax
  char *v19; // rsi
  __int64 v20; // r15
  void *v21; // rdx
  unsigned __int64 v22; // rax
  __int64 v23; // r8
  _DWORD *v24; // rcx
  size_t Size; // [rsp+40h] [rbp-71h] BYREF
  __int64 v26; // [rsp+48h] [rbp-69h] BYREF
  void *Src; // [rsp+50h] [rbp-61h] BYREF
  void *v28; // [rsp+58h] [rbp-59h] BYREF
  void *v29; // [rsp+60h] [rbp-51h] BYREF
  __int128 v30; // [rsp+68h] [rbp-49h]
  _QWORD *v31; // [rsp+78h] [rbp-39h]
  __int64 v32; // [rsp+80h] [rbp-31h]
  UUID **v33; // [rsp+88h] [rbp-29h]
  _DWORD *v34; // [rsp+90h] [rbp-21h]
  UUID Uuid; // [rsp+98h] [rbp-19h] BYREF

  v32 = a5;
  v33 = a6;
  v34 = a7;
  v31 = a4;
  v10 = 0LL;
  v28 = 0LL;
  v30 = 0LL;
  Size = 0LL;
  v26 = 0LL;
  Uuid = 0LL;
  Src = 0LL;
  v29 = 0LL;
  EfsStreamInfo = EfsGetEfsStreamInfo(a1, 16);
  if ( EfsStreamInfo < 0 )
    goto LABEL_12;
  EfsStreamInfo = EfspCreateFileLicenseHeaderAndKey(
                    DWORD2(v30),
                    v30,
                    a3,
                    (unsigned int)&Size + 4,
                    (__int64)&v26,
                    (__int64)&Size,
                    (__int64)&v28);
  if ( EfsStreamInfo < 0 )
    goto LABEL_12;
  EfsStreamInfo = EfspAquirePFileStream(a1, &Src);
  if ( EfsStreamInfo < 0 )
    goto LABEL_12;
  v12 = (char *)Src;
  Src = (void *)*(unsigned int *)((char *)Src + 14);
  v13 = *(unsigned int *)&v12[(_QWORD)Src + 50];
  v14 = v13 + *(_DWORD *)&v12[(_QWORD)Src + 54];
  if ( v14 < (unsigned int)v13 )
  {
LABEL_11:
    EfsStreamInfo = -1073741675;
    goto LABEL_12;
  }
  if ( v14 > a2 )
  {
    v23 = 5921LL;
LABEL_32:
    EfsStreamInfo = -1073741790;
    EfspTraceLogAssert(v13, 6LL, v23, 3221225506LL);
    goto LABEL_12;
  }
  v15 = (unsigned int)Size - (unsigned __int64)DWORD2(v30);
  v13 = v15 + v14;
  if ( v15 >= 0 && (unsigned __int64)v13 > 0x7FFFFFFFFFFFFFFFLL )
    goto LABEL_11;
  v16 = v13 + 32;
  if ( v13 >= 0 )
  {
    v13 = (unsigned __int64)v13 >> 63;
    if ( (_DWORD)v13 != v16 > 0x7FFFFFFFFFFFFFFFLL )
      goto LABEL_11;
  }
  if ( v16 > 0xFFFFFFFF )
    goto LABEL_11;
  if ( (unsigned int)v16 < 0x20 )
  {
    v23 = 5957LL;
    goto LABEL_32;
  }
  Pool2 = (UUID *)ExAllocatePool2(256LL, (unsigned int)v16, 1836279365LL);
  v10 = Pool2;
  if ( Pool2 )
  {
    *Pool2 = *a1;
    Pool2[1] = a1[1];
    Pool2->Data1 = v16;
    EfsStreamInfo = EfspAquirePFileStream(Pool2, &v29);
    if ( EfsStreamInfo >= 0 )
    {
      v19 = (char *)v29;
      memmove(v29, v12, *(unsigned int *)(v12 + 14) + 18LL);
      v20 = *(unsigned int *)(v19 + 14);
      v21 = Src;
      *(_OWORD *)&v19[v20 + 18] = *(_OWORD *)&v12[(_QWORD)Src + 18];
      *(_OWORD *)&v19[v20 + 34] = *(_OWORD *)&v12[(_QWORD)v21 + 34];
      *(_QWORD *)&v19[v20 + 50] = *(_QWORD *)&v12[(_QWORD)v21 + 50];
      *(_DWORD *)&v19[v20 + 34] = Size;
      *(_DWORD *)&v19[v20 + 38] = v16 - 32;
      *(_QWORD *)&v19[v20 + 42] = 0LL;
      v22 = v15 + *(unsigned int *)&v12[(_QWORD)v21 + 50];
      if ( v15 >= 0 && v22 > 0x7FFFFFFFFFFFFFFFLL )
        goto LABEL_11;
      if ( v22 > 0xFFFFFFFF )
      {
        *(_DWORD *)&v19[v20 + 50] = -1;
        goto LABEL_11;
      }
      *(_DWORD *)&v19[v20 + 50] = v22;
      memmove(&v19[(unsigned int)v22], &v12[*(unsigned int *)&v12[(_QWORD)v21 + 50]], *(unsigned int *)&v19[v20 + 54]);
      EfsStreamInfo = ExUuidCreate(&Uuid);
      if ( EfsStreamInfo >= 0 )
      {
        v10[1] = Uuid;
        EfsStreamInfo = EfspGetSetPFileInfo(v19, *(unsigned int *)&v19[v20 + 38], (__int64)&Uuid, 16);
        if ( EfsStreamInfo >= 0 )
        {
          memmove(&v19[*(unsigned int *)&v19[v20 + 30]], v28, (unsigned int)Size);
          if ( v31 )
          {
            v24 = (_DWORD *)v32;
            if ( v32 )
            {
              *v31 = v26;
              *v24 = HIDWORD(Size);
              v26 = 0LL;
            }
          }
          *v33 = v10;
          v10 = 0LL;
          *v34 = v16;
        }
      }
    }
  }
  else
  {
    EfsStreamInfo = -1073741670;
  }
LABEL_12:
  if ( v26 )
    EfspClipSpFree();
  if ( v28 )
    EfspClipSpFree();
  if ( v10 )
    ExFreePoolWithTag(v10, 0);
  return (unsigned int)EfsStreamInfo;
}
