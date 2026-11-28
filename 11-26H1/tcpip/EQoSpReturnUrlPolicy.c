/*
 * XREFs of EQoSpReturnUrlPolicy @ 0x140181DC8
 * Callers:
 *     EQoSQueryActiveStoreNetPolicy @ 0x140180654 (EQoSQueryActiveStoreNetPolicy.c)
 *     EQoSQueryAllActiveStoreNetPolicies @ 0x14018080C (EQoSQueryAllActiveStoreNetPolicies.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     EQoSpCopyIPv4AddressAndPrefix @ 0x140180EB0 (EQoSpCopyIPv4AddressAndPrefix.c)
 *     EQoSpCopyIPv6AddressAndPrefix @ 0x140180ED4 (EQoSpCopyIPv6AddressAndPrefix.c)
 *     EQoSpQueryAllocator @ 0x140181764 (EQoSpQueryAllocator.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

char *__fastcall EQoSpReturnUrlPolicy(__int64 a1, unsigned __int16 *a2, __int64 a3, _QWORD *a4)
{
  char *Allocator; // rax
  char *v8; // rsi
  int v9; // eax
  bool v10; // zf
  unsigned int v11; // ebx
  _WORD *v12; // rax
  _WORD *v13; // r14
  __int64 v14; // rax
  __int64 v15; // rax
  _QWORD *v16; // r15
  _DWORD *v17; // rcx
  _DWORD *v18; // rdx
  int v19; // edx
  __int64 v20; // rax
  _QWORD *v21; // rbx
  __int16 v22; // cx
  __int64 v23; // rax
  __int64 v24; // rbx
  unsigned __int16 v25; // ax
  unsigned int v26; // r13d
  _WORD *v27; // rax
  _WORD *v28; // r14
  __int64 v29; // rax
  unsigned int v30; // r13d
  _WORD *v31; // rax
  _WORD *v32; // r14
  __int64 v33; // rax
  __int64 v34; // rbx
  _QWORD *v35; // r14
  __int64 v36; // rax
  _QWORD *v37; // r15
  __int64 v38; // rax
  __int64 v40; // [rsp+60h] [rbp+40h] BYREF
  __int64 v41; // [rsp+68h] [rbp+48h] BYREF

  v40 = 0LL;
  Allocator = (char *)EQoSpQueryAllocator(a3, 0x50u, 8, a4);
  v8 = Allocator;
  if ( Allocator )
  {
    memset(Allocator, 0, 0x50uLL);
    v9 = *((_DWORD *)v8 + 7);
    *(_DWORD *)v8 = 1;
    v10 = EQoSPolicyUseNLA == 0;
    *((_DWORD *)v8 + 7) = v9 | 1;
    if ( v10 )
      *((_DWORD *)v8 + 7) = v9 | 7;
    *(_OWORD *)(v8 + 36) = *(_OWORD *)((char *)&EQoSpWellKnownPolicyOwnerInformation
                                     + (*(_DWORD *)(a1 + 24) != 0 ? 0x14 : 0));
  }
  v11 = *a2;
  if ( (_WORD)v11 )
  {
    v12 = (_WORD *)EQoSpQueryAllocator(a3, v11 + 2, 2, &v40);
    v13 = v12;
    if ( v12 )
    {
      memmove(v12, *((const void **)a2 + 1), v11);
      v14 = v40;
      v13[(unsigned __int64)*a2 >> 1] = 0;
      *((_QWORD *)v8 + 2) = v14;
      *((_WORD *)v8 + 12) = *a2;
    }
  }
  if ( (*((_DWORD *)a2 + 15) & 1) != 0 || (v15 = EQoSpQueryAllocator(a3, 0x48u, 8, &v40)) == 0 )
  {
    v16 = (_QWORD *)((unsigned __int64)(v8 + 64) & -(__int64)(v8 != 0LL));
  }
  else
  {
    *(_DWORD *)v15 = 4719592;
    v16 = (_QWORD *)(v15 + 8);
    *(_DWORD *)(v15 + 16) = 1;
    v17 = a2 + 28;
    *(_DWORD *)(v15 + 44) = 0;
    v18 = (_DWORD *)(v15 + 48);
    *(_DWORD *)(v15 + 68) = 0;
    *(_QWORD *)(v15 + 8) = 0LL;
    *(_WORD *)(v15 + 20) = a2[28];
    *(_OWORD *)(v15 + 24) = 0LL;
    *(_DWORD *)(v15 + 40) = 0;
    if ( *(_WORD *)(v15 + 20) == 2 )
      EQoSpCopyIPv4AddressAndPrefix(v17, v18);
    else
      EQoSpCopyIPv6AddressAndPrefix((__int64)v17, (__int64)v18);
    *(_QWORD *)((unsigned __int64)(v8 + 64) & -(__int64)(v8 != 0LL)) = v40;
  }
  v19 = *(_DWORD *)(a1 + 24);
  if ( v19 )
  {
    v20 = EQoSpQueryAllocator(a3, v19 + 16, 8, &v40);
    if ( v20 )
    {
      *(_WORD *)v20 = 1003;
      v21 = (_QWORD *)(v20 + 8);
      v22 = *(_WORD *)(a1 + 24);
      *(_QWORD *)(v20 + 8) = 0LL;
      *(_WORD *)(v20 + 2) = v22 + 16;
      memmove((void *)(v20 + 16), *(const void **)(a1 + 32), *(unsigned int *)(a1 + 24));
      *v16 = v40;
      v16 = v21;
    }
  }
  v23 = EQoSpQueryAllocator(a3, 0x38u, 8, &v40);
  v24 = v23;
  if ( v23 )
  {
    *(_DWORD *)v23 = 3671022;
    *(_QWORD *)(v23 + 8) = 0LL;
    v10 = (a2[8] & 0x20) == 0;
    v41 = 0LL;
    *(_BYTE *)(v23 + 16) = !v10;
    *(_BYTE *)(v23 + 17) = a2[8] & 1;
    if ( (a2[8] & 0x10) != 0 )
      v25 = 0;
    else
      v25 = a2[9];
    *(_WORD *)(v24 + 18) = v25;
    v26 = a2[12];
    v27 = (_WORD *)EQoSpQueryAllocator(a3, v26 + 2, 2, &v41);
    v28 = v27;
    if ( v27 )
    {
      memmove(v27, *((const void **)a2 + 4), v26);
      v29 = v41;
      v28[(unsigned __int64)a2[12] >> 1] = 0;
      *(_QWORD *)(v24 + 24) = v29;
      *(_DWORD *)(v24 + 32) = a2[12];
    }
    v30 = a2[20];
    v31 = (_WORD *)EQoSpQueryAllocator(a3, v30 + 2, 2, &v41);
    v32 = v31;
    if ( v31 )
    {
      memmove(v31, *((const void **)a2 + 6), v30);
      v33 = v41;
      v32[(unsigned __int64)a2[20] >> 1] = 0;
      *(_QWORD *)(v24 + 40) = v33;
      *(_DWORD *)(v24 + 48) = a2[20];
    }
    *v16 = v40;
    v16 = (_QWORD *)(v24 + 8);
  }
  v34 = *((_QWORD *)a2 + 11);
  v35 = v8 + 72;
  if ( !v8 )
    v35 = v16;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v34 + 16));
  if ( *(_BYTE *)(v34 + 41) == 0xFF || (v36 = EQoSpQueryAllocator(a3, 0x18u, 8, &v40)) == 0 )
  {
    v37 = v35;
  }
  else
  {
    *(_DWORD *)v36 = 1574865;
    v37 = (_QWORD *)(v36 + 8);
    *(_QWORD *)(v36 + 8) = 0LL;
    *(_BYTE *)(v36 + 16) = *(_BYTE *)(v34 + 41);
    *v35 = v40;
  }
  if ( *(_QWORD *)(v34 + 64) != -1LL || *(_QWORD *)(v34 + 72) != -1LL )
  {
    v38 = EQoSpQueryAllocator(a3, 0x28u, 8, &v40);
    if ( v38 )
    {
      *(_DWORD *)v38 = 2623443;
      *(_QWORD *)(v38 + 8) = 0LL;
      *(_QWORD *)(v38 + 16) = *(_QWORD *)(v34 + 64);
      *(_QWORD *)(v38 + 32) = *(_QWORD *)(v34 + 72);
      *(_QWORD *)(v38 + 24) = *(_QWORD *)(v34 + 80);
      *v37 = v40;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a2 + 11) + 24LL));
  return v8;
}
