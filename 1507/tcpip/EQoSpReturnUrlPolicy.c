/*
 * XREFs of EQoSpReturnUrlPolicy @ 0x1C015050C
 * Callers:
 *     EQoSQueryActiveStoreNetPolicy @ 0x1C014E998 (EQoSQueryActiveStoreNetPolicy.c)
 *     EQoSQueryAllActiveStoreNetPolicies @ 0x1C014EB54 (EQoSQueryAllActiveStoreNetPolicies.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00584B0 (RtlAcquireReadLockAtDpcLevel.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     EQoSpCopyIPv4AddressAndPrefix @ 0x1C014F2F4 (EQoSpCopyIPv4AddressAndPrefix.c)
 *     EQoSpCopyIPv6AddressAndPrefix @ 0x1C014F310 (EQoSpCopyIPv6AddressAndPrefix.c)
 *     EQoSpQueryAllocator @ 0x1C014FE60 (EQoSpQueryAllocator.c)
 */

_DWORD *__fastcall EQoSpReturnUrlPolicy(__int64 a1, unsigned __int16 *a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v7; // r14
  _DWORD *Allocator; // rsi
  int v9; // eax
  bool v10; // zf
  unsigned __int16 v11; // bx
  _WORD *v12; // rax
  _WORD *v13; // r12
  __int64 v14; // rax
  unsigned int *v15; // rcx
  _QWORD *v16; // r8
  int v17; // edx
  __int64 v18; // rax
  _QWORD *v19; // rbx
  __int16 v20; // cx
  __int64 v21; // rax
  __int64 v22; // rbx
  unsigned __int16 v23; // ax
  unsigned int v24; // r13d
  _WORD *v25; // rax
  int v26; // r8d
  _WORD *v27; // r12
  unsigned int v28; // r13d
  _WORD *v29; // rax
  _WORD *v30; // r12
  __int64 v31; // rbx
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v35; // [rsp+60h] [rbp+40h] BYREF
  __int64 v36; // [rsp+68h] [rbp+48h] BYREF

  v7 = 0LL;
  Allocator = (_DWORD *)EQoSpQueryAllocator(a3, 0x50u, 8, a4);
  if ( Allocator )
  {
    memset(Allocator, 0, 0x50uLL);
    v9 = Allocator[7] | 1;
    *Allocator = 1;
    v10 = EQoSPolicyUseNLA == 0;
    Allocator[7] = v9;
    if ( v10 )
      Allocator[7] = v9 | 6;
    *(_OWORD *)(Allocator + 9) = *(_OWORD *)((char *)&EQoSpWellKnownPolicyOwnerInformation
                                           + 20 * (*(_DWORD *)(a1 + 24) != 0));
  }
  v11 = *a2;
  if ( *a2 )
  {
    v12 = (_WORD *)EQoSpQueryAllocator(a3, (unsigned int)v11 + 2, 2, &v35);
    v13 = v12;
    if ( v12 )
    {
      memmove(v12, *((const void **)a2 + 1), v11);
      v13[(unsigned __int64)*a2 >> 1] = 0;
      *((_QWORD *)Allocator + 2) = v35;
      *((_WORD *)Allocator + 12) = *a2;
    }
  }
  if ( Allocator )
    v7 = Allocator + 16;
  if ( (*((_DWORD *)a2 + 15) & 1) == 0 )
  {
    v14 = EQoSpQueryAllocator(a3, 0x48u, 8, &v35);
    if ( v14 )
    {
      *(_DWORD *)v14 = 4719592;
      *(_DWORD *)(v14 + 16) = 1;
      v15 = (unsigned int *)(a2 + 28);
      *(_DWORD *)(v14 + 44) = 0;
      *(_DWORD *)(v14 + 68) = 0;
      *(_QWORD *)(v14 + 8) = 0LL;
      *(_WORD *)(v14 + 20) = a2[28];
      *(_QWORD *)(v14 + 24) = 0LL;
      *(_QWORD *)(v14 + 32) = 0LL;
      *(_DWORD *)(v14 + 40) = 0;
      if ( *(_WORD *)(v14 + 20) == 2 )
        EQoSpCopyIPv4AddressAndPrefix(v15, (_DWORD *)(v14 + 48));
      else
        EQoSpCopyIPv6AddressAndPrefix((__int64)v15, v14 + 48);
      *v7 = v35;
      v7 = v16;
    }
  }
  v17 = *(_DWORD *)(a1 + 24);
  if ( v17 )
  {
    v18 = EQoSpQueryAllocator(a3, v17 + 16, 8, &v35);
    if ( v18 )
    {
      v19 = (_QWORD *)(v18 + 8);
      *(_WORD *)v18 = 1003;
      v20 = *(_WORD *)(a1 + 24);
      *(_QWORD *)(v18 + 8) = 0LL;
      *(_WORD *)(v18 + 2) = v20 + 16;
      memmove((void *)(v18 + 16), *(const void **)(a1 + 32), *(unsigned int *)(a1 + 24));
      *v7 = v35;
      v7 = v19;
    }
  }
  v21 = EQoSpQueryAllocator(a3, 0x38u, 8, &v35);
  v22 = v21;
  if ( v21 )
  {
    *(_DWORD *)v21 = 3671022;
    *(_QWORD *)(v21 + 8) = 0LL;
    *(_BYTE *)(v21 + 16) = (a2[8] & 0x20) != 0;
    *(_BYTE *)(v21 + 17) = a2[8] & 1;
    v23 = 0;
    if ( (a2[8] & 0x10) == 0 )
      v23 = a2[9];
    *(_WORD *)(v22 + 18) = v23;
    v24 = a2[12];
    v25 = (_WORD *)EQoSpQueryAllocator(a3, v24 + 2, 2, &v36);
    v27 = v25;
    if ( v25 )
    {
      memmove(v25, *((const void **)a2 + 4), v24);
      v26 = 2;
      v27[(unsigned __int64)a2[12] >> 1] = 0;
      *(_QWORD *)(v22 + 24) = v36;
      *(_DWORD *)(v22 + 32) = a2[12];
    }
    v28 = a2[20];
    v29 = (_WORD *)EQoSpQueryAllocator(a3, v26 + v28, v26, &v36);
    v30 = v29;
    if ( v29 )
    {
      memmove(v29, *((const void **)a2 + 6), v28);
      v30[(unsigned __int64)a2[20] >> 1] = 0;
      *(_QWORD *)(v22 + 40) = v36;
      *(_DWORD *)(v22 + 48) = a2[20];
    }
    *v7 = v35;
    v7 = (_QWORD *)(v22 + 8);
  }
  if ( Allocator )
    v7 = Allocator + 18;
  v31 = *((_QWORD *)a2 + 11);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v31 + 16));
  if ( *(_BYTE *)(v31 + 41) != 0xFF )
  {
    v32 = EQoSpQueryAllocator(a3, 0x18u, 8, &v35);
    if ( v32 )
    {
      *(_DWORD *)v32 = 1574865;
      *(_QWORD *)(v32 + 8) = 0LL;
      *(_BYTE *)(v32 + 16) = *(_BYTE *)(v31 + 41);
      *v7 = v35;
      v7 = (_QWORD *)(v32 + 8);
    }
  }
  if ( *(_QWORD *)(v31 + 64) != -1LL || *(_QWORD *)(v31 + 72) != -1LL )
  {
    v33 = EQoSpQueryAllocator(a3, 0x28u, 8, &v35);
    if ( v33 )
    {
      *(_DWORD *)v33 = 2623443;
      *(_QWORD *)(v33 + 8) = 0LL;
      *(_QWORD *)(v33 + 16) = *(_QWORD *)(v31 + 64);
      *(_QWORD *)(v33 + 32) = *(_QWORD *)(v31 + 72);
      *(_QWORD *)(v33 + 24) = *(_QWORD *)(v31 + 80);
      *v7 = v35;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a2 + 11) + 24LL));
  return Allocator;
}
