/*
 * XREFs of DplWrapProtect @ 0x1400572D0
 * Callers:
 *     EfsInitFekProtection @ 0x140058660 (EfsInitFekProtection.c)
 *     EfsKeyControl @ 0x140118B20 (EfsKeyControl.c)
 * Callees:
 *     DplWrapDeriveKey @ 0x140057004 (DplWrapDeriveKey.c)
 *     RtlULongToUShort @ 0x140058964 (RtlULongToUShort.c)
 *     RtlUShortAdd @ 0x14005898C (RtlUShortAdd.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     EfspTraceLogAssert @ 0x1401F3538 (EfspTraceLogAssert.c)
 */

__int64 __fastcall DplWrapProtect(
        UCHAR *a1,
        ULONG a2,
        void *a3,
        unsigned int a4,
        void *a5,
        unsigned int a6,
        __int64 a7,
        unsigned int *a8)
{
  size_t v8; // r13
  UCHAR *v9; // r12
  ULONG v10; // esi
  __int64 v11; // r14
  UCHAR *Pool2; // r8
  signed int Property; // ebx
  PUCHAR v14; // r15
  UCHAR *v15; // r13
  __int64 v16; // rcx
  int v17; // edx
  unsigned int v18; // r9d
  ULONG v19; // eax
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned int v22; // eax
  unsigned int v23; // r10d
  unsigned int v24; // r11d
  int v25; // eax
  int v26; // eax
  NTSTATUS v27; // eax
  NTSTATUS v28; // eax
  NTSTATUS v29; // eax
  USHORT *v30; // rdx
  USHORT *v31; // r9
  NTSTATUS v32; // eax
  NTSTATUS v33; // eax
  unsigned __int16 *v34; // r9
  UCHAR *v35; // rbx
  UCHAR *v36; // r15
  void *v37; // rcx
  __int64 v38; // rax
  UCHAR *v39; // rcx
  ULONG cbOutput; // r8d
  UCHAR *v41; // r13
  unsigned int v42; // eax
  __int64 v43; // rbx
  UCHAR *v44; // rax
  __int64 v45; // rax
  UCHAR *v46; // rcx
  __int64 v47; // r8
  __int64 v48; // rcx
  UCHAR *v49; // rax
  UCHAR *v50; // rax
  PVOID v51; // r8
  __int64 v52; // rcx
  _BYTE *v53; // rax
  __int64 v54; // rcx
  UCHAR *v55; // rax
  __int64 v56; // rcx
  PUCHAR v57; // rax
  UCHAR *pbSecret; // [rsp+58h] [rbp-100h]
  PUCHAR v60; // [rsp+68h] [rbp-F0h]
  ULONG ulOperand; // [rsp+70h] [rbp-E8h] BYREF
  int v62; // [rsp+74h] [rbp-E4h]
  UCHAR pbOutput[4]; // [rsp+78h] [rbp-E0h] BYREF
  BCRYPT_HASH_HANDLE phHash; // [rsp+80h] [rbp-D8h] BYREF
  BCRYPT_KEY_HANDLE phKey; // [rsp+88h] [rbp-D0h] BYREF
  unsigned int Size; // [rsp+90h] [rbp-C8h]
  ULONG Size_4; // [rsp+94h] [rbp-C4h]
  PVOID P; // [rsp+98h] [rbp-C0h]
  ULONG pcbResult; // [rsp+A0h] [rbp-B8h] BYREF
  unsigned int v70; // [rsp+A4h] [rbp-B4h]
  UCHAR *v71; // [rsp+A8h] [rbp-B0h]
  PUCHAR pbInput; // [rsp+B0h] [rbp-A8h]
  PUCHAR v73; // [rsp+B8h] [rbp-A0h]
  unsigned int *v74; // [rsp+C0h] [rbp-98h]
  void *Src; // [rsp+C8h] [rbp-90h]
  UCHAR *v76; // [rsp+D0h] [rbp-88h]
  __int64 v77; // [rsp+D8h] [rbp-80h]
  UCHAR *v78; // [rsp+E0h] [rbp-78h]
  void *v79; // [rsp+E8h] [rbp-70h]
  PUCHAR v80; // [rsp+F0h] [rbp-68h]
  UCHAR *v81; // [rsp+F8h] [rbp-60h]
  __int64 v82; // [rsp+100h] [rbp-58h]
  UCHAR pbIV[16]; // [rsp+108h] [rbp-50h] BYREF

  v8 = a4;
  Src = a3;
  Size_4 = a2;
  v73 = a1;
  v79 = a5;
  Size = a6;
  v74 = a8;
  *(_OWORD *)pbIV = 0LL;
  pbSecret = 0LL;
  v9 = 0LL;
  v71 = 0LL;
  phKey = 0LL;
  P = 0LL;
  ulOperand = 0;
  phHash = 0LL;
  v60 = 0LL;
  v10 = 0;
  v62 = 0;
  *(_DWORD *)pbOutput = 0;
  pcbResult = 0;
  if ( !a1 || !a2 )
  {
    v47 = 497LL;
    goto LABEL_84;
  }
  if ( !a3 || !a4 )
  {
    v47 = 504LL;
    goto LABEL_84;
  }
  if ( !a5 || !a6 || !a7 || !a8 )
  {
    v47 = 513LL;
LABEL_84:
    Property = -1073741811;
    EfspTraceLogAssert(a8, 9LL, v47, 3221225485LL);
    v11 = 32LL;
    goto LABEL_23;
  }
  v11 = 32LL;
  Pool2 = (UCHAR *)ExAllocatePool2(64LL, 32LL, 1265854021LL);
  pbSecret = Pool2;
  if ( !Pool2 )
  {
    Property = -1073741670;
LABEL_11:
    v14 = v60;
    v15 = 0LL;
    goto LABEL_89;
  }
  v9 = (UCHAR *)ExAllocatePool2(64LL, 32LL, 1265854021LL);
  v71 = v9;
  if ( !v9 )
  {
LABEL_13:
    Property = -1073741670;
LABEL_14:
    v14 = v60;
    goto LABEL_87;
  }
  Property = BCryptGetProperty(hObject, L"HashDigestLength", pbOutput, 4u, &pcbResult, 0);
  if ( Property < 0 )
    goto LABEL_14;
  v17 = v8 & 0xF;
  v18 = v8 + (v17 != 0 ? 16 - v17 : 0);
  if ( v18 < (unsigned int)v8 )
  {
    v18 = -1;
    ulOperand = -1;
    Property = -1073741675;
    v19 = -1;
  }
  else
  {
    ulOperand = v8 + (v17 != 0 ? 16 - v17 : 0);
    Property = 0;
    v19 = ulOperand;
  }
  if ( Property < 0 )
  {
    v20 = 576LL;
LABEL_21:
    v21 = (unsigned int)Property;
LABEL_22:
    EfspTraceLogAssert(v16, 9LL, v20, v21);
LABEL_23:
    v14 = v60;
    goto LABEL_87;
  }
  if ( (unsigned int)v8 > v19 )
    v19 = v8;
  v22 = v19 + 32;
  v23 = -1;
  if ( v22 >= 0x20 )
    v23 = v22;
  Property = v22 < 0x20 ? 0xC0000095 : 0;
  if ( v22 < 0x20 )
  {
    v20 = 607LL;
    goto LABEL_21;
  }
  v16 = v23 + *(_DWORD *)pbOutput;
  v24 = -1;
  if ( (unsigned int)v16 >= v23 )
    v24 = v23 + *(_DWORD *)pbOutput;
  v70 = v24;
  Property = (unsigned int)v16 < v23 ? 0xC0000095 : 0;
  if ( (unsigned int)v16 < v23 )
  {
    v20 = 614LL;
    goto LABEL_21;
  }
  v10 = -1;
  if ( Size < 0xFFFFFFFC )
    v10 = Size + 4;
  v62 = v10;
  Property = Size >= 0xFFFFFFFC ? 0xC0000095 : 0;
  if ( Size + 4 < 4 )
  {
    v20 = 635LL;
    goto LABEL_21;
  }
  v25 = v10 + 16;
  if ( v10 + 16 < v10 )
  {
    v10 = -1;
    v62 = -1;
    Property = -1073741675;
  }
  else
  {
    v10 += 16;
    v62 = v25;
    Property = 0;
  }
  if ( Property < 0 )
  {
    v20 = 642LL;
    goto LABEL_21;
  }
  v26 = v10 + v18;
  if ( v10 + v18 < v10 )
  {
    v10 = -1;
    v62 = -1;
    Property = -1073741675;
  }
  else
  {
    v10 += v18;
    v62 = v26;
    Property = 0;
  }
  if ( Property < 0 )
  {
    v20 = 649LL;
    goto LABEL_21;
  }
  if ( v24 > *v74 )
  {
    if ( *v74 )
      Property = -1073741789;
    *v74 = v24;
    goto LABEL_14;
  }
  v60 = (PUCHAR)ExAllocatePool2(64LL, v10, 1265854021LL);
  if ( !v60 )
    goto LABEL_13;
  *(_DWORD *)a7 = 1048592;
  *(_WORD *)(a7 + 4) = 16;
  v27 = RtlUShortAdd(0x10u, 0x10u, (USHORT *)(a7 + 6));
  Property = v27;
  if ( v27 < 0 )
  {
    v21 = (unsigned int)v27;
    v20 = 703LL;
    goto LABEL_22;
  }
  v28 = RtlULongToUShort(v8, (USHORT *)(a7 + 8));
  Property = v28;
  if ( v28 < 0 )
  {
    v21 = (unsigned int)v28;
    v20 = 710LL;
    goto LABEL_22;
  }
  v29 = RtlULongToUShort(ulOperand, (USHORT *)(a7 + 10));
  Property = v29;
  if ( v29 < 0 )
  {
    v21 = (unsigned int)v29;
    v20 = 717LL;
    goto LABEL_22;
  }
  v32 = RtlUShortAdd(*v31, *v30, (USHORT *)(a7 + 12));
  Property = v32;
  if ( v32 < 0 )
  {
    v21 = (unsigned int)v32;
    v20 = 724LL;
    goto LABEL_22;
  }
  v33 = RtlULongToUShort(*(ULONG *)pbOutput, (USHORT *)(a7 + 14));
  Property = v33;
  if ( v33 < 0 )
  {
    v21 = (unsigned int)v33;
    v20 = 731LL;
    goto LABEL_22;
  }
  v78 = (UCHAR *)(a7 + *(unsigned __int16 *)(a7 + 2));
  v35 = v78;
  pbInput = (PUCHAR)(a7 + *v34);
  v80 = (PUCHAR)(a7 + *(unsigned __int16 *)(a7 + 12));
  v36 = pbInput;
  memmove(pbInput, Src, v8);
  Property = BCryptGenRandom(0LL, v35, 0x10u, 2u);
  if ( Property < 0 )
    goto LABEL_14;
  Property = DplWrapDeriveKey(v73, Size_4, "DplWrap-Enc-AES-CBC", 0x14u, (__int64)pbSecret);
  if ( Property < 0 )
    goto LABEL_14;
  v37 = (void *)ExAllocatePool2(64LL, dword_140097ECC, 1265854021LL);
  P = v37;
  if ( !v37 )
    goto LABEL_13;
  Property = BCryptGenerateSymmetricKey(qword_140097EC0, &phKey, (PUCHAR)v37, dword_140097ECC, pbSecret, 0x20u, 0);
  v38 = 32LL;
  v77 = 32LL;
  Pool2 = pbSecret;
  v39 = pbSecret;
  v76 = pbSecret;
  while ( v38 )
  {
    *v39++ = 0;
    v76 = v39;
    v77 = --v38;
  }
  if ( Property < 0 )
    goto LABEL_11;
  cbOutput = ulOperand;
  if ( ulOperand > (unsigned int)v8 )
  {
    memset(&v36[v8], 0, ulOperand - (unsigned int)v8);
    cbOutput = ulOperand;
  }
  v41 = v78;
  *(_OWORD *)pbIV = *(_OWORD *)v78;
  Property = BCryptEncrypt(phKey, v36, cbOutput, 0LL, pbIV, 0x10u, v36, cbOutput, &ulOperand, 0);
  v14 = v60;
  if ( Property >= 0 )
  {
    v42 = Size;
    *(_DWORD *)v60 = Size;
    v43 = v42;
    memmove(v60 + 4, v79, v42);
    *(_OWORD *)&v60[v43 + 4] = *(_OWORD *)v41;
    memmove(&v60[v43 + 20], pbInput, ulOperand);
    Property = DplWrapDeriveKey(v73, Size_4, "DplWrap-Auth-HMAC-SHA256", 0x19u, (__int64)v9);
    if ( Property >= 0 )
    {
      v44 = (UCHAR *)ExAllocatePool2(64LL, cbHashObject, 1265854021LL);
      v15 = v44;
      if ( v44 )
      {
        Property = BCryptCreateHash(hObject, &phHash, v44, cbHashObject, v9, 0x20u, 0);
        if ( Property >= 0 )
        {
          Property = BCryptHashData(phHash, v60, v10, 0);
          if ( Property >= 0 )
          {
            Property = BCryptFinishHash(phHash, v80, *(ULONG *)pbOutput, 0);
            v45 = 32LL;
            v82 = 32LL;
            v46 = v9;
            v81 = v9;
            while ( v45 )
            {
              *v46++ = 0;
              v81 = v46;
              v82 = --v45;
            }
            if ( Property >= 0 )
              *v74 = v70;
          }
        }
      }
      else
      {
        Property = -1073741670;
      }
      goto LABEL_88;
    }
  }
LABEL_87:
  v15 = 0LL;
LABEL_88:
  Pool2 = pbSecret;
LABEL_89:
  if ( Pool2 )
  {
    v48 = 32LL;
    v49 = Pool2;
    do
    {
      *v49++ = 0;
      --v48;
    }
    while ( v48 );
    ExFreePoolWithTag(Pool2, 0x4B736645u);
  }
  if ( v9 )
  {
    v50 = v9;
    do
    {
      *v50++ = 0;
      --v11;
    }
    while ( v11 );
    ExFreePoolWithTag(v9, 0x4B736645u);
  }
  if ( phKey )
  {
    BCryptDestroyKey(phKey);
    phKey = 0LL;
  }
  v51 = P;
  if ( P )
  {
    v52 = dword_140097ECC;
    v53 = P;
    if ( dword_140097ECC )
    {
      do
      {
        *v53++ = 0;
        --v52;
      }
      while ( v52 );
    }
    ExFreePoolWithTag(v51, 0x4B736645u);
  }
  if ( phHash )
  {
    BCryptDestroyHash(phHash);
    phHash = 0LL;
  }
  if ( v15 )
  {
    v54 = cbHashObject;
    v55 = v15;
    if ( cbHashObject )
    {
      do
      {
        *v55++ = 0;
        --v54;
      }
      while ( v54 );
    }
    ExFreePoolWithTag(v15, 0x4B736645u);
  }
  if ( v14 )
  {
    v56 = v10;
    v57 = v14;
    if ( v10 )
    {
      do
      {
        *v57++ = 0;
        --v56;
      }
      while ( v56 );
    }
    ExFreePoolWithTag(v14, 0x4B736645u);
  }
  return (unsigned int)Property;
}
