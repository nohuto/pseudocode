/*
 * XREFs of DplWrapProtect
 * Callers:
 *     EfsInitFekProtection
 *     EfsKeyControl
 * Callees:
 *     __security_check_cookie
 *     DplWrapDeriveKey
 *     EfspTraceLogAssert
 *     memmove
 *     memset
 *     RtlULongToUShort
 *     RtlUShortAdd
 */

__int64 __fastcall DplWrapProtect(
        UCHAR *a1,
        ULONG a2,
        void *a3,
        unsigned int a4,
        void *a5,
        unsigned int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  size_t v10; // r13
  UCHAR *v11; // r12
  ULONG v12; // esi
  __int64 v13; // r14
  UCHAR *Pool2; // r8
  signed int Property; // ebx
  PUCHAR v16; // r15
  UCHAR *v17; // r13
  __int64 v18; // rcx
  int v19; // edx
  unsigned int v20; // r9d
  ULONG v21; // eax
  __int64 v22; // r8
  unsigned int v23; // r9d
  unsigned int v24; // eax
  unsigned int v25; // r10d
  unsigned int v26; // r11d
  int v27; // eax
  int v28; // eax
  NTSTATUS v29; // eax
  NTSTATUS v30; // eax
  NTSTATUS v31; // eax
  USHORT *v32; // rdx
  USHORT *v33; // r9
  NTSTATUS v34; // eax
  NTSTATUS v35; // eax
  unsigned __int16 *v36; // r9
  UCHAR *v37; // rbx
  UCHAR *v38; // r15
  PVOID v39; // rcx
  __int64 v40; // rax
  UCHAR *v41; // rcx
  ULONG cbOutput; // r8d
  UCHAR *v43; // r13
  unsigned int v44; // eax
  __int64 v45; // rbx
  UCHAR *v46; // rax
  __int64 v47; // rax
  UCHAR *v48; // rcx
  __int64 v49; // r8
  __int64 v50; // rcx
  UCHAR *v51; // rax
  UCHAR *v52; // rax
  PVOID v53; // r8
  __int64 v54; // rcx
  _BYTE *v55; // rax
  __int64 v56; // rcx
  UCHAR *v57; // rax
  __int64 v58; // rcx
  PUCHAR v59; // rax
  UCHAR *pbSecret; // [rsp+58h] [rbp-100h]
  PUCHAR v62; // [rsp+68h] [rbp-F0h]
  ULONG ulOperand; // [rsp+70h] [rbp-E8h] BYREF
  int v64; // [rsp+74h] [rbp-E4h]
  UCHAR pbOutput[4]; // [rsp+78h] [rbp-E0h] BYREF
  BCRYPT_HASH_HANDLE phHash; // [rsp+80h] [rbp-D8h] BYREF
  BCRYPT_KEY_HANDLE phKey; // [rsp+88h] [rbp-D0h] BYREF
  unsigned int Size; // [rsp+90h] [rbp-C8h]
  ULONG Size_4; // [rsp+94h] [rbp-C4h]
  PVOID P; // [rsp+98h] [rbp-C0h]
  ULONG pcbResult; // [rsp+A0h] [rbp-B8h] BYREF
  unsigned int v72; // [rsp+A4h] [rbp-B4h]
  UCHAR *v73; // [rsp+A8h] [rbp-B0h]
  PUCHAR pbInput; // [rsp+B0h] [rbp-A8h]
  PUCHAR v75; // [rsp+B8h] [rbp-A0h]
  unsigned int *v76; // [rsp+C0h] [rbp-98h]
  void *Src; // [rsp+C8h] [rbp-90h]
  UCHAR *v78; // [rsp+D0h] [rbp-88h]
  __int64 v79; // [rsp+D8h] [rbp-80h]
  UCHAR *v80; // [rsp+E0h] [rbp-78h]
  void *v81; // [rsp+E8h] [rbp-70h]
  PUCHAR v82; // [rsp+F0h] [rbp-68h]
  UCHAR *v83; // [rsp+F8h] [rbp-60h]
  __int64 v84; // [rsp+100h] [rbp-58h]
  UCHAR pbIV[16]; // [rsp+108h] [rbp-50h] BYREF

  v10 = a4;
  Src = a3;
  Size_4 = a2;
  v75 = a1;
  v81 = a5;
  Size = a6;
  v76 = (unsigned int *)a8;
  *(_OWORD *)pbIV = 0LL;
  pbSecret = 0LL;
  v11 = 0LL;
  v73 = 0LL;
  phKey = 0LL;
  P = 0LL;
  ulOperand = 0;
  phHash = 0LL;
  v62 = 0LL;
  v12 = 0;
  v64 = 0;
  *(_DWORD *)pbOutput = 0;
  pcbResult = 0;
  if ( !a1 || !a2 )
  {
    v49 = 497LL;
    goto LABEL_84;
  }
  if ( !a3 || !a4 )
  {
    v49 = 504LL;
    goto LABEL_84;
  }
  if ( !a5 || !a6 || !a7 || !a8 )
  {
    v49 = 513LL;
LABEL_84:
    Property = -1073741811;
    EfspTraceLogAssert(a8, 9, v49, 0xC000000D);
    v13 = 32LL;
    goto LABEL_23;
  }
  v13 = 32LL;
  Pool2 = (UCHAR *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'KsfE');
  pbSecret = Pool2;
  if ( !Pool2 )
  {
    Property = -1073741670;
LABEL_11:
    v16 = v62;
    v17 = 0LL;
    goto LABEL_89;
  }
  v11 = (UCHAR *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'KsfE');
  v73 = v11;
  if ( !v11 )
  {
LABEL_13:
    Property = -1073741670;
LABEL_14:
    v16 = v62;
    goto LABEL_87;
  }
  Property = BCryptGetProperty(hObject, L"HashDigestLength", pbOutput, 4u, &pcbResult, 0);
  if ( Property < 0 )
  {
    goto LABEL_14;
  }
  v19 = v10 & 0xF;
  v20 = v10 + (v19 != 0 ? 16 - v19 : 0);
  if ( v20 < (unsigned int)v10 )
  {
    v20 = -1;
    ulOperand = -1;
    Property = -1073741675;
    v21 = -1;
  }
  else
  {
    ulOperand = v10 + (v19 != 0 ? 16 - v19 : 0);
    Property = 0;
    v21 = ulOperand;
  }
  if ( Property < 0 )
  {
    v22 = 576LL;
LABEL_21:
    v23 = Property;
LABEL_22:
    EfspTraceLogAssert(v18, 9, v22, v23);
LABEL_23:
    v16 = v62;
    goto LABEL_87;
  }
  if ( (unsigned int)v10 > v21 )
  {
    v21 = v10;
  }
  v24 = v21 + 32;
  v25 = -1;
  if ( v24 >= 0x20 )
  {
    v25 = v24;
  }
  Property = v24 < 0x20 ? 0xC0000095 : 0;
  if ( v24 < 0x20 )
  {
    v22 = 607LL;
    goto LABEL_21;
  }
  v18 = v25 + *(_DWORD *)pbOutput;
  v26 = -1;
  if ( (unsigned int)v18 >= v25 )
  {
    v26 = v25 + *(_DWORD *)pbOutput;
  }
  v72 = v26;
  Property = (unsigned int)v18 < v25 ? 0xC0000095 : 0;
  if ( (unsigned int)v18 < v25 )
  {
    v22 = 614LL;
    goto LABEL_21;
  }
  v12 = -1;
  if ( Size < 0xFFFFFFFC )
  {
    v12 = Size + 4;
  }
  v64 = v12;
  Property = Size >= 0xFFFFFFFC ? 0xC0000095 : 0;
  if ( Size + 4 < 4 )
  {
    v22 = 635LL;
    goto LABEL_21;
  }
  v27 = v12 + 16;
  if ( v12 + 16 < v12 )
  {
    v12 = -1;
    v64 = -1;
    Property = -1073741675;
  }
  else
  {
    v12 += 16;
    v64 = v27;
    Property = 0;
  }
  if ( Property < 0 )
  {
    v22 = 642LL;
    goto LABEL_21;
  }
  v28 = v12 + v20;
  if ( v12 + v20 < v12 )
  {
    v12 = -1;
    v64 = -1;
    Property = -1073741675;
  }
  else
  {
    v12 += v20;
    v64 = v28;
    Property = 0;
  }
  if ( Property < 0 )
  {
    v22 = 649LL;
    goto LABEL_21;
  }
  if ( v26 > *v76 )
  {
    if ( *v76 )
    {
      Property = -1073741789;
    }
    *v76 = v26;
    goto LABEL_14;
  }
  v62 = (PUCHAR)ExAllocatePool2(POOL_FLAG_NON_PAGED, v12, 'KsfE');
  if ( !v62 )
  {
    goto LABEL_13;
  }
  *(_DWORD *)a7 = 1048592;
  *(_WORD *)(a7 + 4) = 16;
  v29 = RtlUShortAdd(0x10u, 0x10u, (USHORT *)(a7 + 6));
  Property = v29;
  if ( v29 < 0 )
  {
    v23 = v29;
    v22 = 703LL;
    goto LABEL_22;
  }
  v30 = RtlULongToUShort(v10, (USHORT *)(a7 + 8));
  Property = v30;
  if ( v30 < 0 )
  {
    v23 = v30;
    v22 = 710LL;
    goto LABEL_22;
  }
  v31 = RtlULongToUShort(ulOperand, (USHORT *)(a7 + 10));
  Property = v31;
  if ( v31 < 0 )
  {
    v23 = v31;
    v22 = 717LL;
    goto LABEL_22;
  }
  v34 = RtlUShortAdd(*v33, *v32, (USHORT *)(a7 + 12));
  Property = v34;
  if ( v34 < 0 )
  {
    v23 = v34;
    v22 = 724LL;
    goto LABEL_22;
  }
  v35 = RtlULongToUShort(*(ULONG *)pbOutput, (USHORT *)(a7 + 14));
  Property = v35;
  if ( v35 < 0 )
  {
    v23 = v35;
    v22 = 731LL;
    goto LABEL_22;
  }
  v80 = (UCHAR *)(a7 + *(unsigned __int16 *)(a7 + 2));
  v37 = v80;
  pbInput = (PUCHAR)(a7 + *v36);
  v82 = (PUCHAR)(a7 + *(unsigned __int16 *)(a7 + 12));
  v38 = pbInput;
  memmove(pbInput, Src, v10);
  Property = BCryptGenRandom(0LL, v37, 0x10u, 2u);
  if ( Property < 0 )
  {
    goto LABEL_14;
  }
  Property = DplWrapDeriveKey(v75, Size_4, "DplWrap-Enc-AES-CBC", 0x14u, (__int64)pbSecret);
  if ( Property < 0 )
  {
    goto LABEL_14;
  }
  v39 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'KsfE');
  P = v39;
  if ( !v39 )
  {
    goto LABEL_13;
  }
  Property = BCryptGenerateSymmetricKey(qword_140097EC0, &phKey, (PUCHAR)v39, NumberOfBytes, pbSecret, 0x20u, 0);
  v40 = 32LL;
  v79 = 32LL;
  Pool2 = pbSecret;
  v41 = pbSecret;
  v78 = pbSecret;
  while ( v40 )
  {
    *v41++ = 0;
    v78 = v41;
    v79 = --v40;
  }
  if ( Property < 0 )
  {
    goto LABEL_11;
  }
  cbOutput = ulOperand;
  if ( ulOperand > (unsigned int)v10 )
  {
    memset(&v38[v10], 0, ulOperand - (unsigned int)v10);
    cbOutput = ulOperand;
  }
  v43 = v80;
  *(_OWORD *)pbIV = *(_OWORD *)v80;
  Property = BCryptEncrypt(phKey, v38, cbOutput, 0LL, pbIV, 0x10u, v38, cbOutput, &ulOperand, 0);
  v16 = v62;
  if ( Property >= 0 )
  {
    v44 = Size;
    *(_DWORD *)v62 = Size;
    v45 = v44;
    memmove(v62 + 4, v81, v44);
    *(_OWORD *)&v62[v45 + 4] = *(_OWORD *)v43;
    memmove(&v62[v45 + 20], pbInput, ulOperand);
    Property = DplWrapDeriveKey(v75, Size_4, "DplWrap-Auth-HMAC-SHA256", 0x19u, (__int64)v11);
    if ( Property >= 0 )
    {
      v46 = (UCHAR *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)cbHashObject, 'KsfE');
      v17 = v46;
      if ( v46 )
      {
        Property = BCryptCreateHash(hObject, &phHash, v46, cbHashObject, v11, 0x20u, 0);
        if ( Property >= 0 )
        {
          Property = BCryptHashData(phHash, v62, v12, 0);
          if ( Property >= 0 )
          {
            Property = BCryptFinishHash(phHash, v82, *(ULONG *)pbOutput, 0);
            v47 = 32LL;
            v84 = 32LL;
            v48 = v11;
            v83 = v11;
            while ( v47 )
            {
              *v48++ = 0;
              v83 = v48;
              v84 = --v47;
            }
            if ( Property >= 0 )
            {
              *v76 = v72;
            }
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
  v17 = 0LL;
LABEL_88:
  Pool2 = pbSecret;
LABEL_89:
  if ( Pool2 )
  {
    v50 = 32LL;
    v51 = Pool2;
    do
    {
      *v51++ = 0;
      --v50;
    }
    while ( v50 );
    ExFreePoolWithTag(Pool2, 'KsfE');
  }
  if ( v11 )
  {
    v52 = v11;
    do
    {
      *v52++ = 0;
      --v13;
    }
    while ( v13 );
    ExFreePoolWithTag(v11, 'KsfE');
  }
  if ( phKey )
  {
    BCryptDestroyKey(phKey);
    phKey = 0LL;
  }
  v53 = P;
  if ( P )
  {
    v54 = (unsigned int)NumberOfBytes;
    v55 = P;
    if ( (_DWORD)NumberOfBytes )
    {
      do
      {
        *v55++ = 0;
        --v54;
      }
      while ( v54 );
    }
    ExFreePoolWithTag(v53, 'KsfE');
  }
  if ( phHash )
  {
    BCryptDestroyHash(phHash);
    phHash = 0LL;
  }
  if ( v17 )
  {
    v56 = (unsigned int)cbHashObject;
    v57 = v17;
    if ( (_DWORD)cbHashObject )
    {
      do
      {
        *v57++ = 0;
        --v56;
      }
      while ( v56 );
    }
    ExFreePoolWithTag(v17, 'KsfE');
  }
  if ( v16 )
  {
    v58 = v12;
    v59 = v16;
    if ( v12 )
    {
      do
      {
        *v59++ = 0;
        --v58;
      }
      while ( v58 );
    }
    ExFreePoolWithTag(v16, 'KsfE');
  }
  return (unsigned int)Property;
}
