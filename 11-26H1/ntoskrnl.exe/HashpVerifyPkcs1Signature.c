/*
 * XREFs of HashpVerifyPkcs1Signature
 * Callers:
 *     MinCryptVerifySignedHash2
 * Callees:
 *     __security_check_cookie
 *     ExAllocateFromNPagedLookasideList
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExFreeToPagedLookasideList
 *     SymCryptDigitsFromBits
 *     SymCryptIntBitsizeOfValue
 *     SymCryptIntCreate
 *     SymCryptIntSetValue
 *     SymCryptIntWipe
 *     SymCryptLoadMsbFirstUint64
 *     SymCryptRsakeyCreate
 *     SymCryptRsakeySetValue
 *     SymCryptRsakeySizeofModulus
 *     SymCryptRsakeyWipe
 *     SymCryptRsaPkcs1Verify
 */

__int64 __fastcall HashpVerifyPkcs1Signature(
        int a1,
        const void *a2,
        size_t a3,
        _BYTE *a4,
        unsigned __int64 a5,
        unsigned __int8 *a6,
        __int64 a7,
        unsigned __int8 *a8,
        unsigned __int64 a9,
        char a10)
{
  char *Pool2; // rax
  void *v13; // rdi
  unsigned int v14; // ebx
  char *v15; // r14
  int v16; // eax
  _DWORD *v17; // rax
  __int64 v18; // rbp
  unsigned int v19; // r15d
  _DWORD *v20; // rsi
  int v21; // ecx
  int v22; // ebx
  int v23; // ebx
  int v24; // ebx
  int v25; // ebx
  __int64 *v26; // rax
  char v28; // [rsp+50h] [rbp-78h]
  __int64 v29; // [rsp+58h] [rbp-70h] BYREF
  unsigned __int8 *v30; // [rsp+60h] [rbp-68h]
  size_t v31; // [rsp+68h] [rbp-60h]
  const void *v32; // [rsp+70h] [rbp-58h]
  __int128 v33; // [rsp+78h] [rbp-50h] BYREF

  v30 = a8;
  v31 = a3;
  v32 = a2;
  v29 = 0LL;
  v28 = byte_140EF0630;
  v33 = 0LL;
  if ( byte_140EF0630 )
  {
    Pool2 = ExAllocateFromNPagedLookasideList(&stru_140E65CC0);
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0xA20uLL, 'rcIC');
  }
  v13 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  if ( a5 > 8 )
  {
    goto LABEL_7;
  }
  v15 = (char *)Pool2 - (((unsigned __int64)Pool2 + 31) & 0xFFFFFFFFFFFFFFE0uLL);
  v16 = SymCryptDigitsFromBits(0x1000u);
  v17 = SymCryptIntCreate(
          (_DWORD *)(((unsigned __int64)v13 + 31) & 0xFFFFFFFFFFFFFFE0uLL),
          (unsigned __int64)(v15 + 2592),
          v16);
  v18 = (__int64)v17;
  if ( !v17
    || (SymCryptIntSetValue(a6, a7, 2, (__int64)v17),
        v19 = SymCryptIntBitsizeOfValue(v18),
        SymCryptIntWipe(v18),
        v19 < 0x400)
    || (DWORD1(v33) = v19,
        LODWORD(v33) = 1,
        *((_QWORD *)&v33 + 1) = 0x100000000LL,
        (v20 = (_DWORD *)SymCryptRsakeyCreate(
                           ((unsigned __int64)v13 + 31) & 0xFFFFFFFFFFFFFFE0uLL,
                           (unsigned __int64)(v15 + 2592),
                           (unsigned int *)&v33)) == 0LL) )
  {
LABEL_7:
    v14 = -1073740760;
    goto LABEL_29;
  }
  if ( !(unsigned int)SymCryptLoadMsbFirstUint64(a4, a5, &v29)
    && !(unsigned int)SymCryptRsakeySetValue(a6, a7, (__int64)&v29, 1, 0LL, 0LL, 0, 2, 4096, (__int64)v20)
    && a9 == (unsigned int)SymCryptRsakeySizeofModulus((__int64)v20) )
  {
    v21 = 0;
    if ( (a10 & 1) != 0 )
    {
      v21 = 2;
    }
    v22 = a1 - 32771;
    if ( !v22 )
    {
      v26 = &SymCryptMd5OidList;
      goto LABEL_27;
    }
    v23 = v22 - 1;
    if ( !v23 )
    {
      v26 = &SymCryptSha1OidList;
      goto LABEL_27;
    }
    v24 = v23 - 8;
    if ( !v24 )
    {
      v26 = &SymCryptSha256OidList;
      goto LABEL_27;
    }
    v25 = v24 - 1;
    if ( !v25 )
    {
      v26 = &SymCryptSha384OidList;
      goto LABEL_27;
    }
    if ( v25 == 1 )
    {
      v26 = &SymCryptSha512OidList;
LABEL_27:
      v14 = (unsigned int)SymCryptRsaPkcs1Verify(v20, v32, v31, v30, a9, 2, (__int64)v26, 2uLL, v21) != 0
          ? 0xC0000428
          : 0;
      goto LABEL_28;
    }
  }
  v14 = -1073740760;
LABEL_28:
  SymCryptRsakeyWipe((__int64)v20);
LABEL_29:
  if ( v28 )
  {
    ExFreeToPagedLookasideList(&stru_140E65CC0, v13);
  }
  else
  {
    ExFreePoolWithTag(v13, 'rcIC');
  }
  return v14;
}
