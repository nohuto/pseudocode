/*
 * XREFs of DplWrapUnprotect
 * Callers:
 *     EfsKeyControl
 * Callees:
 *     DplWrapDeriveKey
 *     EfspTraceLogAssert
 *     memcmp
 *     memmove
 *     memset
 */

__int64 __fastcall DplWrapUnprotect(
        UCHAR *a1,
        ULONG a2,
        const void *a3,
        unsigned int a4,
        _OWORD *a5,
        __int64 a6,
        void *a7,
        unsigned int *a8)
{
  SIZE_T v8; // r14
  UCHAR *v10; // rdi
  UCHAR *Pool2; // r12
  __int64 v12; // r13
  signed int Property; // ebx
  UCHAR *v14; // rax
  __int64 v15; // rcx
  unsigned __int16 v16; // ax
  unsigned int v17; // r9d
  unsigned int v18; // eax
  unsigned int v19; // r8d
  __int64 v20; // r8
  unsigned int v21; // edx
  ULONG v22; // r15d
  __int64 v23; // r8
  int v24; // eax
  char *v25; // rax
  char *v26; // rbx
  UCHAR *v27; // r14
  PVOID v28; // rax
  __int64 v29; // rax
  UCHAR *v30; // rcx
  unsigned int v31; // eax
  UCHAR *v32; // rax
  ULONG v33; // ebx
  ULONG v34; // eax
  UCHAR *v35; // rcx
  ULONG v36; // eax
  PVOID v37; // rax
  __int64 v38; // rax
  UCHAR *v39; // rcx
  __int64 v40; // rcx
  UCHAR *v41; // rax
  UCHAR *v42; // rax
  PVOID v43; // r8
  __int64 v44; // rcx
  _BYTE *v45; // rax
  PVOID v46; // r8
  __int64 v47; // rcx
  _BYTE *v48; // rax
  PUCHAR v49; // r8
  __int64 v50; // rcx
  PUCHAR v51; // rax
  PUCHAR v52; // r8
  unsigned int v53; // eax
  __int64 v54; // rcx
  PUCHAR i; // rax
  __int64 v56; // rcx
  UCHAR *v57; // rax
  PUCHAR v58; // rcx
  PUCHAR v59; // rax
  __int64 v60; // rdx
  PUCHAR v61; // r8
  __int64 v62; // rax
  PUCHAR v63; // rcx
  UCHAR *pbSecret; // [rsp+58h] [rbp-C0h]
  UCHAR pbOutput[4]; // [rsp+60h] [rbp-B8h] BYREF
  ULONG cbInput; // [rsp+64h] [rbp-B4h] BYREF
  size_t Size; // [rsp+68h] [rbp-B0h]
  BCRYPT_KEY_HANDLE phKey; // [rsp+70h] [rbp-A8h] BYREF
  unsigned int v70; // [rsp+78h] [rbp-A0h]
  BCRYPT_HASH_HANDLE phHash; // [rsp+80h] [rbp-98h] BYREF
  PUCHAR v72; // [rsp+88h] [rbp-90h]
  PUCHAR v73; // [rsp+90h] [rbp-88h]
  PUCHAR pbInput; // [rsp+98h] [rbp-80h]
  PUCHAR pbIV; // [rsp+A0h] [rbp-78h]
  PVOID P; // [rsp+A8h] [rbp-70h]
  PVOID v77; // [rsp+B0h] [rbp-68h]
  ULONG pcbResult; // [rsp+B8h] [rbp-60h] BYREF
  UCHAR *v79; // [rsp+C0h] [rbp-58h]
  UCHAR *v80; // [rsp+C8h] [rbp-50h]
  UCHAR *v81; // [rsp+D0h] [rbp-48h]
  __int64 v82; // [rsp+D8h] [rbp-40h]
  UCHAR *v83; // [rsp+E0h] [rbp-38h]
  __int64 v84; // [rsp+E8h] [rbp-30h]

  v8 = a4;
  v10 = 0LL;
  v80 = 0LL;
  v70 = 0;
  pbIV = 0LL;
  Pool2 = 0LL;
  v79 = 0LL;
  pbSecret = 0LL;
  phKey = 0LL;
  P = 0LL;
  phHash = 0LL;
  v77 = 0LL;
  v72 = 0LL;
  Size = 0LL;
  cbInput = 0;
  pbInput = 0LL;
  v73 = 0LL;
  *(_DWORD *)pbOutput = 0;
  pcbResult = 0;
  if ( !a1 || !a2 || !a3 || a4 < 0x10 || !a5 || !a7 || !a8 )
  {
    Property = -1073741811;
    EfspTraceLogAssert((__int64)a1, 9, 1032LL, 0xC000000D);
    v12 = 32LL;
    goto LABEL_75;
  }
  v12 = 32LL;
  Pool2 = (UCHAR *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'KsfE');
  v79 = Pool2;
  if ( !Pool2
    || (pbSecret = (UCHAR *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'KsfE')) == 0LL
    || (v70 = v8, v14 = (UCHAR *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v8, 'KsfE'), v10 = v14, (v80 = v14) == 0LL) )
  {
    Property = -1073741670;
LABEL_75:
    v22 = 0;
    goto LABEL_76;
  }
  memmove(v14, a3, v8);
  v15 = *(unsigned __int16 *)v10;
  if ( (unsigned __int16)v15 < 0x10u || (v16 = *((_WORD *)v10 + 1), (unsigned __int16)v15 > v16) )
  {
    v20 = 1090LL;
    goto LABEL_21;
  }
  if ( v16 < 0x10u
    || (v17 = *((unsigned __int16 *)v10 + 2), v15 = v17 + v16, (unsigned int)v15 <= v16)
    || (v18 = *((unsigned __int16 *)v10 + 3), (unsigned int)v15 > v18) )
  {
    v20 = 1098LL;
    goto LABEL_21;
  }
  v15 = *((unsigned __int16 *)v10 + 5);
  if ( (unsigned int)v15 + v18 <= v18 || (v19 = *((unsigned __int16 *)v10 + 6), (unsigned int)v15 + v18 > v19) )
  {
    v20 = 1105LL;
    goto LABEL_21;
  }
  if ( (unsigned int)v15 % v17 )
  {
    v20 = 1111LL;
LABEL_21:
    Property = -1073741811;
    EfspTraceLogAssert(v15, 9, v20, 0xC000000D);
    goto LABEL_75;
  }
  if ( *((_WORD *)v10 + 4) > (unsigned __int16)v15 )
  {
    v20 = 1117LL;
    goto LABEL_21;
  }
  v21 = *((unsigned __int16 *)v10 + 7) + v19;
  if ( v21 <= v19 || v21 > (unsigned int)v8 )
  {
    v20 = 1124LL;
    goto LABEL_21;
  }
  HIDWORD(Size) = 20;
  v22 = -1;
  if ( v17 + 20 >= 0x14 )
  {
    v22 = v17 + 20;
  }
  HIDWORD(Size) = v22;
  Property = v17 >= 0xFFFFFFEC ? 0xC0000095 : 0;
  if ( v17 + 20 < 0x14 )
  {
    v23 = 1152LL;
LABEL_30:
    EfspTraceLogAssert(v15, 9, v23, Property);
LABEL_76:
    v27 = pbSecret;
    goto LABEL_77;
  }
  v24 = v15 + v22;
  if ( (unsigned int)v15 + v22 < v22 )
  {
    v22 = -1;
    HIDWORD(Size) = -1;
    Property = -1073741675;
  }
  else
  {
    v22 += v15;
    HIDWORD(Size) = v24;
    Property = 0;
  }
  if ( Property < 0 )
  {
    v23 = 1159LL;
    goto LABEL_30;
  }
  v25 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v22, 'KsfE');
  v26 = v25;
  pbInput = (PUCHAR)v25;
  if ( !v25 )
  {
    goto LABEL_37;
  }
  *(_DWORD *)v25 = 16;
  *(_OWORD *)(v25 + 4) = *a5;
  memmove(v25 + 20, &v10[*((unsigned __int16 *)v10 + 1)], *((unsigned __int16 *)v10 + 2));
  memmove(
    &v26[*((unsigned __int16 *)v10 + 2) + 20],
    &v10[*((unsigned __int16 *)v10 + 3)],
    *((unsigned __int16 *)v10 + 5));
  Property = BCryptGetProperty(hObject, L"HashDigestLength", pbOutput, 4u, &pcbResult, 0);
  if ( Property < 0 )
  {
    goto LABEL_76;
  }
  v73 = (PUCHAR)ExAllocatePool2(POOL_FLAG_NON_PAGED, *(unsigned int *)pbOutput, 'KsfE');
  if ( !v73 )
  {
LABEL_37:
    Property = -1073741670;
    goto LABEL_76;
  }
  v27 = pbSecret;
  Property = DplWrapDeriveKey(a1, a2, "DplWrap-Auth-HMAC-SHA256", 0x19u, (__int64)pbSecret);
  if ( Property < 0 )
  {
    goto LABEL_77;
  }
  v28 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)cbHashObject, 'KsfE');
  v77 = v28;
  if ( !v28 )
  {
LABEL_42:
    Property = -1073741670;
    goto LABEL_77;
  }
  Property = BCryptCreateHash(hObject, &phHash, (PUCHAR)v28, cbHashObject, pbSecret, 0x20u, 0);
  if ( Property >= 0 )
  {
    Property = BCryptHashData(phHash, pbInput, v22, 0);
    if ( Property >= 0 )
    {
      Property = BCryptFinishHash(phHash, v73, *(ULONG *)pbOutput, 0);
      v29 = 32LL;
      v82 = 32LL;
      v30 = pbSecret;
      v81 = pbSecret;
      while ( v29 )
      {
        *v30++ = 0;
        v81 = v30;
        v82 = --v29;
      }
      if ( Property >= 0 )
      {
        if ( *(_DWORD *)pbOutput != *((unsigned __int16 *)v10 + 7)
          || memcmp(v73, &v10[*((unsigned __int16 *)v10 + 6)], *(unsigned int *)pbOutput) )
        {
          Property = -1073700862;
          EfspTraceLogAssert((__int64)v30, 9, 1289LL, 0xC000A002);
          goto LABEL_77;
        }
        v31 = *((unsigned __int16 *)v10 + 4);
        if ( *a8 >= v31 )
        {
          Property = DplWrapDeriveKey(a1, a2, "DplWrap-Enc-AES-CBC", 0x14u, (__int64)Pool2);
          if ( Property < 0 )
          {
            goto LABEL_77;
          }
          v32 = (UCHAR *)ExAllocatePool2(POOL_FLAG_NON_PAGED, *((unsigned __int16 *)v10 + 2), 'KsfE');
          pbIV = v32;
          if ( !v32 )
          {
            goto LABEL_42;
          }
          memmove(v32, &v10[*((unsigned __int16 *)v10 + 1)], *((unsigned __int16 *)v10 + 2));
          v33 = *((unsigned __int16 *)v10 + 4);
          LODWORD(Size) = v33;
          v34 = *((unsigned __int16 *)v10 + 5);
          cbInput = v34;
          if ( v33 > v34 )
          {
            v34 = v33;
          }
          v35 = (UCHAR *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v34, 'KsfE');
          v72 = v35;
          if ( !v35 )
          {
            goto LABEL_42;
          }
          v36 = cbInput;
          if ( v33 > cbInput )
          {
            v36 = v33;
          }
          memset(v35, 0, v36);
          v37 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'KsfE');
          P = v37;
          if ( !v37 )
          {
            goto LABEL_42;
          }
          Property = BCryptGenerateSymmetricKey(qword_140097EC0, &phKey, (PUCHAR)v37, NumberOfBytes, Pool2, 0x20u, 0);
          v38 = 32LL;
          v84 = 32LL;
          v39 = Pool2;
          v83 = Pool2;
          while ( v38 )
          {
            *v39++ = 0;
            v83 = v39;
            v84 = --v38;
          }
          if ( Property >= 0 )
          {
            Property = BCryptDecrypt(
                         phKey,
                         &v10[*((unsigned __int16 *)v10 + 3)],
                         cbInput,
                         0LL,
                         pbIV,
                         *((unsigned __int16 *)v10 + 2),
                         v72,
                         cbInput,
                         &cbInput,
                         0);
            if ( Property >= 0 )
            {
              BCryptDestroyKey(phKey);
              phKey = 0LL;
              memmove(a7, v72, (unsigned int)Size);
              *a8 = Size;
            }
          }
        }
        else
        {
          if ( *a8 )
          {
            Property = -1073741789;
          }
          *a8 = v31;
        }
      }
    }
  }
LABEL_77:
  if ( Pool2 )
  {
    v40 = 32LL;
    v41 = Pool2;
    do
    {
      *v41++ = 0;
      --v40;
    }
    while ( v40 );
    ExFreePoolWithTag(Pool2, 'KsfE');
  }
  if ( v27 )
  {
    v42 = v27;
    do
    {
      *v42++ = 0;
      --v12;
    }
    while ( v12 );
    ExFreePoolWithTag(v27, 'KsfE');
  }
  if ( phKey )
  {
    BCryptDestroyKey(phKey);
    phKey = 0LL;
  }
  v43 = P;
  if ( P )
  {
    v44 = (unsigned int)NumberOfBytes;
    v45 = P;
    if ( (_DWORD)NumberOfBytes )
    {
      do
      {
        *v45++ = 0;
        --v44;
      }
      while ( v44 );
    }
    ExFreePoolWithTag(v43, 'KsfE');
  }
  if ( phHash )
  {
    BCryptDestroyHash(phHash);
    phHash = 0LL;
  }
  v46 = v77;
  if ( v77 )
  {
    v47 = (unsigned int)cbHashObject;
    v48 = v77;
    if ( (_DWORD)cbHashObject )
    {
      do
      {
        *v48++ = 0;
        --v47;
      }
      while ( v47 );
    }
    ExFreePoolWithTag(v46, 'KsfE');
  }
  v49 = pbInput;
  if ( pbInput )
  {
    v50 = v22;
    v51 = pbInput;
    if ( v22 )
    {
      do
      {
        *v51++ = 0;
        --v50;
      }
      while ( v50 );
    }
    ExFreePoolWithTag(v49, 'KsfE');
  }
  v52 = v72;
  if ( v72 )
  {
    v53 = cbInput;
    if ( (unsigned int)Size > cbInput )
    {
      v53 = Size;
    }
    v54 = v53;
    for ( i = v72; v54; --v54 )
    {
      *i++ = 0;
    }
    ExFreePoolWithTag(v52, 'KsfE');
  }
  if ( v10 )
  {
    v56 = v70;
    v57 = v10;
    if ( v70 )
    {
      do
      {
        *v57++ = 0;
        --v56;
      }
      while ( v56 );
    }
    ExFreePoolWithTag(v10, 'KsfE');
  }
  v58 = pbIV;
  if ( pbIV )
  {
    v59 = pbIV;
    v60 = 16LL;
    do
    {
      *v59++ = 0;
      --v60;
    }
    while ( v60 );
    ExFreePoolWithTag(v58, 'KsfE');
  }
  v61 = v73;
  if ( v73 )
  {
    v62 = *(unsigned int *)pbOutput;
    v63 = v73;
    if ( *(_DWORD *)pbOutput )
    {
      do
      {
        *v63++ = 0;
        --v62;
      }
      while ( v62 );
    }
    ExFreePoolWithTag(v61, 'KsfE');
  }
  return (unsigned int)Property;
}
