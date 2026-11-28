/*
 * XREFs of IpNlpReferenceLocalAddress @ 0x1C003BD30
 * Callers:
 *     <none>
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C003C2B8 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C003C62C (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppFindCompartmentById @ 0x1C003D89C (IppFindCompartmentById.c)
 *     IppFindInterfaceByIndex @ 0x1C00566B0 (IppFindInterfaceByIndex.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C0071748 (CarAcquireCacheAwareReference.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00802F4 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     IppFindOrCreateLocalEphemeralAddress @ 0x1C01603CC (IppFindOrCreateLocalEphemeralAddress.c)
 *     IppCleanupCompartment @ 0x1C0163A54 (IppCleanupCompartment.c)
 */

__int64 __fastcall IpNlpReferenceLocalAddress(__int64 a1)
{
  _RTL_AVL_TABLE *v1; // r8
  __int64 v2; // r13
  __int64 *v3; // r9
  __int64 CompartmentById; // rsi
  __int128 v5; // xmm0
  PRTL_AVL_TABLE MulticastAddressOnInterfaceUnderLock; // rdi
  int *v7; // r12
  __int64 v8; // r15
  unsigned int v9; // ebx
  int v10; // eax
  int v11; // r8d
  int v12; // eax
  _QWORD *v13; // rax
  __int64 v14; // r8
  int v15; // edx
  _QWORD *v16; // r15
  unsigned int v17; // eax
  PRTL_AVL_TABLE *v18; // rax
  PRTL_AVL_TABLE Parent; // rdi
  size_t v20; // rdx
  PRTL_AVL_TABLE *v21; // rax
  PRTL_AVL_TABLE *v22; // rax
  _QWORD *v23; // rcx
  volatile signed __int32 *v24; // rbx
  KIRQL v25; // r15
  volatile signed __int32 *v26; // r13
  __int64 AddressOnInterface; // rax
  __int64 v28; // r8
  unsigned __int64 v29; // rdx
  signed __int32 v30; // eax
  __int64 v32; // r8
  size_t v33; // rdx
  BOOLEAN v34; // al
  volatile signed __int64 *OrderedPointer; // r8
  int v36; // eax
  char *v37; // rax
  char *v38; // rax
  __int64 v39; // rcx
  char *v40; // rax
  size_t v41; // rdx
  __int64 InterfaceByIndex; // rax
  void *v43; // rbx
  PRTL_AVL_TABLE v44; // [rsp+20h] [rbp-99h] BYREF
  size_t v45; // [rsp+28h] [rbp-91h]
  TABLE_SEARCH_RESULT v46; // [rsp+30h] [rbp-89h] BYREF
  TABLE_SEARCH_RESULT v47; // [rsp+34h] [rbp-85h] BYREF
  _QWORD *v48; // [rsp+38h] [rbp-81h]
  int v49; // [rsp+40h] [rbp-79h]
  PVOID v50; // [rsp+48h] [rbp-71h] BYREF
  _QWORD *v51; // [rsp+50h] [rbp-69h]
  PVOID NodeOrParent; // [rsp+58h] [rbp-61h] BYREF
  PVOID v53; // [rsp+60h] [rbp-59h] BYREF
  __int64 *v54; // [rsp+68h] [rbp-51h]
  __int128 v55; // [rsp+70h] [rbp-49h]
  void *Buf2; // [rsp+80h] [rbp-39h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE v58; // [rsp+A0h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE v59; // [rsp+B8h] [rbp-1h] BYREF
  KIRQL NewIrql; // [rsp+128h] [rbp+6Fh]
  KIRQL v62; // [rsp+130h] [rbp+77h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+138h] [rbp+7Fh] BYREF

  v1 = *(_RTL_AVL_TABLE **)(a1 + 24);
  v2 = a1;
  v3 = *(__int64 **)a1;
  v54 = *(__int64 **)a1;
  v44 = v1;
  if ( !v1 )
  {
    CompartmentById = *(_QWORD *)(a1 + 8);
    if ( CompartmentById )
      _InterlockedAdd((volatile signed __int32 *)(CompartmentById + 16), 1u);
    else
      CompartmentById = IppFindCompartmentById(*v3, *(unsigned int *)(a1 + 16));
    if ( !CompartmentById )
      return 3221226021LL;
    v5 = *(_OWORD *)(v2 + 24);
    MulticastAddressOnInterfaceUnderLock = *(PRTL_AVL_TABLE *)(v2 + 24);
    Buf2 = *(void **)(v2 + 40);
    v7 = (int *)Buf2;
    v55 = v5;
    if ( MulticastAddressOnInterfaceUnderLock )
    {
      if ( *(_DWORD *)&MulticastAddressOnInterfaceUnderLock->BalancedRoot.Balance != 1
        || SLODWORD(MulticastAddressOnInterfaceUnderLock[1].BalancedRoot.Parent) >= 3 )
      {
        CarAcquireCacheAwareReference(MulticastAddressOnInterfaceUnderLock->OrderedPointer, 1LL);
        goto LABEL_55;
      }
      goto LABEL_94;
    }
    if ( !Buf2 )
      goto LABEL_94;
    v8 = *(_QWORD *)(CompartmentById + 120);
    v9 = DWORD2(v55);
    v10 = (*(__int64 (__fastcall **)(void *))(v8 + 168))(Buf2);
    if ( DWORD2(v55) >> 28 )
    {
      if ( DWORD2(v55) >> 28 != v10 )
        goto LABEL_94;
      v11 = 0xFFFFFFF;
    }
    else
    {
      v11 = 0xFFFFFFF;
      v9 = DWORD2(v55) & 0xFFFFFFF | (v10 << 28);
    }
    if ( (v9 & 0xF0000000) == 0xE0000000 )
    {
      if ( (v9 & 0xFFFFFFF) == 0 )
      {
        v12 = *(_DWORD *)CompartmentById;
LABEL_12:
        v9 ^= v11 & (v9 ^ v12);
LABEL_13:
        MulticastAddressOnInterfaceUnderLock = 0LL;
        v48 = 0LL;
        v62 = KfRaiseIrql(2u);
        _InterlockedAdd((volatile signed __int32 *)(CompartmentById + 136), 1u);
        if ( !KeTestSpinLock((PKSPIN_LOCK)(CompartmentById + 128)) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(CompartmentById + 136));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(CompartmentById + 128), &LockHandle);
          _InterlockedAdd((volatile signed __int32 *)(CompartmentById + 136), 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
        v13 = *(_QWORD **)(CompartmentById + 144);
        v51 = v13;
        if ( v13 != (_QWORD *)(CompartmentById + 144) )
        {
          v14 = CompartmentById + 144;
          v15 = v9 & 0xFFFFFFF;
          v49 = v9 & 0xFFFFFFF;
          while ( 1 )
          {
            v16 = v13 - 21;
            if ( !v15 )
              break;
            v17 = v9 >> 28;
            if ( v9 >> 28 <= 1 )
            {
              if ( v15 == *((_DWORD *)v16 + 2) )
                break;
            }
            else if ( v17 >= 0xE || v9 == *((_DWORD *)v16 + v17 + 190) )
            {
              break;
            }
LABEL_44:
            v23 = v48;
LABEL_45:
            v13 = (_QWORD *)*v51;
            v51 = v13;
            if ( v13 == (_QWORD *)v14 )
            {
              if ( v23 )
              {
                v24 = (volatile signed __int32 *)(v23 + 47);
                v25 = KfRaiseIrql(2u);
                _InterlockedAdd(v24 + 2, 1u);
                if ( !KeTestSpinLock((PKSPIN_LOCK)v24) )
                {
                  _InterlockedDecrement(v24 + 2);
                  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v24, &v59);
                  _InterlockedAdd(v24 + 2, 1u);
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v59);
                }
                v26 = (volatile signed __int32 *)v48;
                AddressOnInterface = IppFindAddressOnInterfaceExUnderLock(v48, v7);
                _InterlockedDecrement(v26 + 96);
                MulticastAddressOnInterfaceUnderLock = (PRTL_AVL_TABLE)AddressOnInterface;
                KeLowerIrql(v25);
              }
              goto LABEL_50;
            }
          }
          if ( *(_DWORD *)(v16[5] + 20LL) == 24 )
          {
            v23 = v16;
            v48 = v16;
            goto LABEL_45;
          }
          NewIrql = KfRaiseIrql(2u);
          _InterlockedAdd((volatile signed __int32 *)v16 + 96, 1u);
          if ( !KeTestSpinLock(v16 + 47) )
          {
            _InterlockedDecrement((volatile signed __int32 *)v16 + 96);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(v16 + 47, &v58);
            _InterlockedAdd((volatile signed __int32 *)v16 + 96, 1u);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v58);
          }
          if ( (*(unsigned int (__fastcall **)(int *))(*(_QWORD *)(*v16 + 120LL) + 176LL))(v7) == 3 )
          {
            MulticastAddressOnInterfaceUnderLock = (PRTL_AVL_TABLE)IppFindMulticastAddressOnInterfaceUnderLock(v16, v7);
            goto LABEL_42;
          }
          v18 = (PRTL_AVL_TABLE *)(v16 + 74);
          if ( v16[75] )
          {
            Parent = *v18;
            if ( *v18 != (PRTL_AVL_TABLE)v18 )
            {
              v20 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v16 + 120LL) + 16LL) + 6LL);
              v45 = v20;
              while ( memcmp(&Parent[1].BalancedRoot.Balance, v7, v20) )
              {
                Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
                v18 = (PRTL_AVL_TABLE *)(v16 + 74);
                v20 = v45;
                if ( Parent == (PRTL_AVL_TABLE)(v16 + 74) )
                  goto LABEL_29;
              }
              NodeOrParent = Parent;
              SearchResult = TableFoundNode;
LABEL_31:
              if ( Parent )
              {
                v32 = *(_QWORD *)&Parent[-1].DeleteCount;
                MulticastAddressOnInterfaceUnderLock = (PRTL_AVL_TABLE)((char *)Parent - 72);
                if ( (_InterlockedExchangeAdd64(
                        (volatile signed __int64 *)(*(_QWORD *)v32
                                                  + (unsigned int)(*(_DWORD *)(v32 + 16)
                                                                 * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                  % *(_DWORD *)(v32 + 20)))),
                        2uLL) & 1) != 0 )
                  _InterlockedExchangeAdd64((volatile signed __int64 *)(v32 + 24), 2uLL);
                goto LABEL_42;
              }
              v21 = (PRTL_AVL_TABLE *)(v16 + 80);
              if ( v16[81] )
              {
                MulticastAddressOnInterfaceUnderLock = *v21;
                if ( *v21 == (PRTL_AVL_TABLE)v21 )
                {
LABEL_34:
                  v53 = v21;
                  v47 = TableInsertAsLeft;
LABEL_35:
                  MulticastAddressOnInterfaceUnderLock = 0LL;
                  goto LABEL_36;
                }
                v33 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v16 + 120LL) + 16LL) + 6LL);
                v45 = v33;
                while ( memcmp(&MulticastAddressOnInterfaceUnderLock->OrderedPointer, v7, v33) )
                {
                  MulticastAddressOnInterfaceUnderLock = (PRTL_AVL_TABLE)MulticastAddressOnInterfaceUnderLock->BalancedRoot.Parent;
                  v21 = (PRTL_AVL_TABLE *)(v16 + 80);
                  v33 = v45;
                  if ( MulticastAddressOnInterfaceUnderLock == (PRTL_AVL_TABLE)(v16 + 80) )
                    goto LABEL_34;
                }
                v53 = MulticastAddressOnInterfaceUnderLock;
                v47 = TableFoundNode;
              }
              else
              {
                v38 = (char *)RtlLookupElementGenericTableFullAvl(*v21, v7, &v53, &v47);
                if ( !v38 )
                  goto LABEL_35;
                MulticastAddressOnInterfaceUnderLock = (PRTL_AVL_TABLE)(v38 - 32);
              }
LABEL_36:
              if ( MulticastAddressOnInterfaceUnderLock )
                goto LABEL_106;
              v22 = (PRTL_AVL_TABLE *)(v16 + 77);
              if ( v16[78] )
              {
                MulticastAddressOnInterfaceUnderLock = *v22;
                if ( *v22 == (PRTL_AVL_TABLE)v22 )
                {
LABEL_39:
                  v50 = v22;
                  v46 = TableInsertAsLeft;
LABEL_40:
                  MulticastAddressOnInterfaceUnderLock = 0LL;
                  goto LABEL_41;
                }
                v41 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v16 + 120LL) + 16LL) + 6LL);
                v45 = v41;
                while ( memcmp(&MulticastAddressOnInterfaceUnderLock->OrderedPointer, v7, v41) )
                {
                  MulticastAddressOnInterfaceUnderLock = (PRTL_AVL_TABLE)MulticastAddressOnInterfaceUnderLock->BalancedRoot.Parent;
                  v22 = (PRTL_AVL_TABLE *)(v16 + 77);
                  v41 = v45;
                  if ( MulticastAddressOnInterfaceUnderLock == (PRTL_AVL_TABLE)(v16 + 77) )
                    goto LABEL_39;
                }
                v50 = MulticastAddressOnInterfaceUnderLock;
                v46 = TableFoundNode;
              }
              else
              {
                v40 = (char *)RtlLookupElementGenericTableFullAvl(*v22, v7, &v50, &v46);
                if ( !v40 )
                  goto LABEL_40;
                MulticastAddressOnInterfaceUnderLock = (PRTL_AVL_TABLE)(v40 - 32);
              }
LABEL_41:
              if ( !MulticastAddressOnInterfaceUnderLock )
              {
LABEL_42:
                _InterlockedDecrement((volatile signed __int32 *)v16 + 96);
                KeLowerIrql(NewIrql);
                if ( MulticastAddressOnInterfaceUnderLock )
                  goto LABEL_50;
                v15 = v49;
                v14 = CompartmentById + 144;
                goto LABEL_44;
              }
LABEL_106:
              v39 = *(_QWORD *)&MulticastAddressOnInterfaceUnderLock[-1].DeleteCount;
              MulticastAddressOnInterfaceUnderLock = (PRTL_AVL_TABLE)((char *)MulticastAddressOnInterfaceUnderLock - 72);
              CarAcquireCacheAwareReference(v39, 1LL);
              goto LABEL_42;
            }
LABEL_29:
            NodeOrParent = v18;
            SearchResult = TableInsertAsLeft;
          }
          else
          {
            v37 = (char *)RtlLookupElementGenericTableFullAvl(*v18, v7 - 24, &NodeOrParent, &SearchResult);
            if ( v37 )
            {
              Parent = (PRTL_AVL_TABLE)(v37 - 32);
              goto LABEL_31;
            }
          }
          Parent = 0LL;
          goto LABEL_31;
        }
LABEL_50:
        _InterlockedDecrement((volatile signed __int32 *)(CompartmentById + 136));
        KeLowerIrql(v62);
        if ( MulticastAddressOnInterfaceUnderLock
          && *(_DWORD *)&MulticastAddressOnInterfaceUnderLock->BalancedRoot.Balance == 1
          && SLODWORD(MulticastAddressOnInterfaceUnderLock[1].BalancedRoot.Parent) < 3 )
        {
          IppDereferenceLocalAddress(MulticastAddressOnInterfaceUnderLock);
          MulticastAddressOnInterfaceUnderLock = 0LL;
        }
        v2 = a1;
LABEL_55:
        v44 = MulticastAddressOnInterfaceUnderLock;
        if ( MulticastAddressOnInterfaceUnderLock )
          goto LABEL_56;
        goto LABEL_87;
      }
      goto LABEL_94;
    }
    if ( *(_WORD *)(v8 + 28) == 23 )
    {
      v34 = IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)Buf2);
    }
    else
    {
      if ( *(_BYTE *)Buf2 == 127 )
        goto LABEL_77;
      v34 = 0;
    }
    if ( !v34 )
      goto LABEL_13;
LABEL_77:
    if ( (v9 & v11) == 0 )
    {
      v12 = *(_DWORD *)(CompartmentById + 12);
      goto LABEL_12;
    }
LABEL_94:
    v44 = 0LL;
LABEL_87:
    if ( *(int **)(CompartmentById + 120) == &Ipv4Global && *(_BYTE *)v7 == 127 )
    {
      v36 = *v7;
      if ( *v7 != in4addr_loopback
        && v36 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
        && v36 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
      {
        InterfaceByIndex = IppFindInterfaceByIndex(CompartmentById, *(unsigned int *)(CompartmentById + 12));
        v43 = (void *)InterfaceByIndex;
        if ( InterfaceByIndex )
        {
          IppFindOrCreateLocalEphemeralAddress(v7, InterfaceByIndex, &v44);
          IppDereferenceInterface(v43);
        }
      }
    }
LABEL_56:
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(CompartmentById + 16), 0xFFFFFFFF) == 1 )
      IppCleanupCompartment(CompartmentById);
    if ( v44 )
    {
      v28 = *v54;
      v29 = (unsigned __int64)*(unsigned __int16 *)(v54[5] + 4) << 6;
      while ( 1 )
      {
        v30 = *(_DWORD *)(v29 + v28 + 540);
        if ( (v30 & 1) != 0 )
          break;
        if ( v30 == _InterlockedCompareExchange((volatile signed __int32 *)(v29 + v28 + 540), v30 + 2, v30) )
        {
          *(_QWORD *)(v2 + 24) = v44;
          return 0LL;
        }
      }
      IppDereferenceLocalAddress(v44);
    }
    return 3221226021LL;
  }
  OrderedPointer = (volatile signed __int64 *)v1->OrderedPointer;
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*OrderedPointer
                                    + (unsigned int)(*((_DWORD *)OrderedPointer + 4)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *((_DWORD *)OrderedPointer + 5)))),
          2uLL) & 1) != 0 )
    _InterlockedExchangeAdd64(OrderedPointer + 3, 2uLL);
  _InterlockedExchangeAdd(
    (volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(v3[5] + 4) << 6) + *v3 + 540),
    2u);
  return 0LL;
}
