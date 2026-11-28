/*
 * XREFs of IppCommitSetAllLocalAddressParameters @ 0x1C0088B54
 * Callers:
 *     IppSetAllLocalAddressParameters @ 0x1C008AC00 (IppSetAllLocalAddressParameters.c)
 * Callees:
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C003C62C (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C0071748 (CarAcquireCacheAwareReference.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C0083C88 (IppHandleAddressLifetimeTimeout.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0083D9C (IppFindOrCreateLocalAddress.c)
 *     IppTraceAddressLifetimes @ 0x1C00857B4 (IppTraceAddressLifetimes.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0085BBC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppNotifyAddressChange @ 0x1C0085BF4 (IppNotifyAddressChange.c)
 *     IppUpdateOnLinkRouteForAddress @ 0x1C0087E1C (IppUpdateOnLinkRouteForAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C008CB74 (IppRemoveLocalAddressUnderLock.c)
 */

__int64 __fastcall IppCommitSetAllLocalAddressParameters(__int64 a1, int a2)
{
  unsigned __int8 *v3; // r14
  __int64 v4; // rsi
  __int64 v5; // rbp
  PRTL_AVL_TABLE *v6; // rbx
  __int64 v7; // rdx
  _RTL_BALANCED_LINKS *RightChild; // r12
  unsigned __int64 v9; // r15
  char *v10; // rsi
  __int64 AddressOnInterface; // rdi
  int v12; // eax
  char v13; // r10
  int v14; // ecx
  int v15; // eax
  char v16; // si
  unsigned __int8 v17; // al
  int v18; // r8d
  int v19; // r10d
  int v20; // r9d
  int v21; // ecx
  int v22; // edx
  unsigned int v23; // edx
  int v24; // r8d
  char v25; // r9
  char v26; // r10
  unsigned int v27; // edx
  int v28; // eax
  int v29; // ebx
  int v31; // r12d
  int v32; // ecx
  unsigned __int16 v33; // ax
  __int16 v34; // si
  __int16 v35; // ax
  __int16 v36; // si
  bool v37; // cc
  __int16 v38; // si
  unsigned __int16 v39; // ax
  __int64 v40; // rcx
  __int16 v41; // bx
  __int16 v42; // bx
  __int16 v43; // cx
  int v44; // [rsp+70h] [rbp-98h]
  __int64 v45; // [rsp+78h] [rbp-90h] BYREF
  _RTL_BALANCED_LINKS *v46; // [rsp+80h] [rbp-88h]
  struct _KLOCK_QUEUE_HANDLE v47; // [rsp+88h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-68h] BYREF
  char v49; // [rsp+110h] [rbp+8h]

  v3 = (unsigned __int8 *)&IpDefaultLocalUnicastAddressRw;
  v44 = 0;
  v49 = 0;
  v4 = *(_QWORD *)(a1 + 16);
  v5 = *(_QWORD *)(a1 + 56);
  v6 = *(PRTL_AVL_TABLE **)(v5 + 8);
  v7 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  RightChild = (*v6)[1].BalancedRoot.RightChild;
  v9 = (v7 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v7) >> 1)) >> 8;
  v46 = RightChild;
  if ( *(_DWORD *)(a1 + 40) )
    v3 = *(unsigned __int8 **)(a1 + 32);
  RtlAcquireWriteLock((__int64)(v6 + 47), &LockHandle);
  v10 = (char *)(v4 + 8);
  AddressOnInterface = IppFindAddressOnInterfaceExUnderLock(v6, v10);
  v45 = AddressOnInterface;
  v12 = *(_DWORD *)(a1 + 48);
  if ( !v12 )
  {
LABEL_11:
    if ( AddressOnInterface )
      goto LABEL_12;
LABEL_30:
    v29 = v44;
    goto LABEL_31;
  }
  if ( v12 <= 0 )
    goto LABEL_30;
  if ( v12 > 2 )
  {
    if ( v12 == 3 && AddressOnInterface )
      IppRemoveLocalAddressUnderLock(AddressOnInterface, 0LL);
    goto LABEL_30;
  }
  if ( !AddressOnInterface )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(v5 + 32), 1);
    LOBYTE(v14) = v3[16];
    if ( (_BYTE)v14 == 0xFF )
      v14 = 8 * HIWORD(RightChild->RightChild->Parent);
    else
      v14 = (unsigned __int8)v14;
    v15 = IppFindOrCreateLocalAddress(
            RightChild,
            v10,
            a2,
            (__int64)v6,
            *(_BYTE *)(v5 + 60),
            *(_DWORD *)v3,
            *((_DWORD *)v3 + 1),
            v14,
            v13,
            0LL,
            0,
            v5,
            &v45);
    AddressOnInterface = v45;
    v44 = v15;
    if ( v15 < 0 )
      v5 = 0LL;
    else
      v49 = 1;
    goto LABEL_11;
  }
LABEL_12:
  if ( *(_DWORD *)(AddressOnInterface + 24) != 1 )
    goto LABEL_30;
  v16 = v49;
  if ( v49 )
    *(_DWORD *)(AddressOnInterface + 168) = -1;
  v17 = v3[16];
  if ( v17 == 0xFF )
    goto LABEL_16;
  v31 = *(_DWORD *)(AddressOnInterface + 156);
  v32 = v17;
  if ( v17 == v31 )
    goto LABEL_16;
  v33 = *(_WORD *)(AddressOnInterface + 56);
  *(_DWORD *)(AddressOnInterface + 156) = v32;
  v34 = v33 >> 4;
  v35 = v33 & 0xFFEF;
  v36 = v34 & 1;
  v37 = *(_DWORD *)(AddressOnInterface + 104) < 3;
  *(_WORD *)(AddressOnInterface + 56) = v35;
  if ( v37 || (v35 & 8) == 0 )
  {
LABEL_51:
    v16 = v49;
LABEL_16:
    v18 = *(_DWORD *)(AddressOnInterface + 148);
    v19 = *(_DWORD *)(AddressOnInterface + 144);
    v20 = *(_DWORD *)(AddressOnInterface + 140);
    *(_DWORD *)(AddressOnInterface + 148) = v9;
    v21 = *((_DWORD *)v3 + 1);
    v22 = 2 * v21;
    if ( (unsigned int)(2 * v21) >> 1 != v21 )
      v22 = -1;
    *(_DWORD *)(AddressOnInterface + 140) = v22;
    v23 = 2 * *(_DWORD *)v3;
    if ( v23 >> 1 != *(_DWORD *)v3 )
      v23 = -1;
    *(_DWORD *)(AddressOnInterface + 144) = v23;
    IppTraceAddressLifetimes(v9, AddressOnInterface, v18, v20, v19);
    LOBYTE(v24) = v3[17];
    if ( (_BYTE)v24 == 0xFF || (*(_WORD *)(AddressOnInterface + 56) & 1) == ((_BYTE)v24 != 0) )
    {
      v25 = 0;
      v26 = 0;
    }
    else
    {
      v43 = *(_WORD *)(AddressOnInterface + 56) ^ (((_BYTE)v24 != 0) ^ *(_WORD *)(AddressOnInterface + 56)) & 1;
      *(_WORD *)(AddressOnInterface + 56) = v43;
      if ( (v43 & 1) == 0 )
        *(_WORD *)(AddressOnInterface + 56) = v43 & 0xFF7F;
      v26 = 1;
      v25 = 1;
    }
    LOBYTE(v24) = v3[24];
    if ( (_BYTE)v24 != 0xFF )
    {
      v27 = *(unsigned __int16 *)(AddressOnInterface + 56);
      if ( (v27 & 1) != 0 && ((v27 >> 7) & 1) != ((_BYTE)v24 != 0) )
      {
        v26 = 1;
        *(_WORD *)(AddressOnInterface + 56) = v27 ^ (v27 ^ (((_BYTE)v24 != 0) << 7)) & 0x80;
      }
    }
    v28 = *((_DWORD *)v3 + 5);
    if ( v28 != -1 )
    {
      *(_DWORD *)(AddressOnInterface + 168) = v28;
      v25 = 1;
    }
    if ( v25 )
    {
      _InterlockedAdd((volatile signed __int32 *)(**(_QWORD **)(AddressOnInterface + 8) + 4LL), 1u);
      AddressOnInterface = v45;
    }
    if ( !v16 )
    {
      if ( v26 )
        IppNotifyAddressChange(AddressOnInterface, 0, v24);
      IppHandleAddressLifetimeTimeout(AddressOnInterface, v9);
    }
    goto LABEL_30;
  }
  RtlAcquireScalableWriteLockAtDpcLevel((__int64)&(*v6)[1].FreeRoutine, &v47);
  v38 = 16 * v36;
  v29 = IppUpdateOnLinkRouteForAddress((__int64)v46, AddressOnInterface, 6);
  v44 = v29;
  *(_DWORD *)(AddressOnInterface + 156) = v31;
  if ( v29 >= 0 )
  {
    v39 = *(_WORD *)(AddressOnInterface + 56);
    v40 = (__int64)v46;
    *(_WORD *)(AddressOnInterface + 56) = v39 ^ ((unsigned __int8)v39 ^ (unsigned __int8)v38) & 0x10;
    v41 = (v39 >> 4) & 1;
    IppUpdateOnLinkRouteForAddress(v40, AddressOnInterface, 3);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v47);
    v42 = (*(_WORD *)(AddressOnInterface + 56) ^ (16 * v41)) & 0x10;
    *(_DWORD *)(AddressOnInterface + 156) = v3[16];
    *(_WORD *)(AddressOnInterface + 56) ^= v42;
    goto LABEL_51;
  }
  *(_WORD *)(AddressOnInterface + 56) ^= (*(_WORD *)(AddressOnInterface + 56) ^ v38) & 0x10;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v47);
LABEL_31:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v5 )
    IppDereferenceLocalAddress(v5);
  if ( AddressOnInterface )
    IppDereferenceLocalAddress(AddressOnInterface);
  *(_QWORD *)(a1 + 56) = 0LL;
  return (unsigned int)v29;
}
