/*
 * XREFs of IppFindAddressInScopeEx @ 0x14008E4F0
 * Callers:
 *     IppFindNextHopAtDpc @ 0x140035ED0 (IppFindNextHopAtDpc.c)
 *     IppJoinPath @ 0x140058430 (IppJoinPath.c)
 *     IppProcessHeaderIncludeHeader @ 0x14008D4B0 (IppProcessHeaderIncludeHeader.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x14008DB20 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppFindLocalAddress @ 0x14008E390 (IppFindLocalAddress.c)
 *     IppFindAddressInScope @ 0x14008E4C0 (IppFindAddressInScope.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1400950C0 (IppValidateSetAllLocalAddressParameters.c)
 * Callees:
 *     IppFindAddressOnInterfaceEx @ 0x140090770 (IppFindAddressOnInterfaceEx.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

__int64 __fastcall IppFindAddressInScopeEx(__int64 a1, unsigned int a2, char *a3)
{
  char *v4; // r15
  __int64 AddressOnInterface; // r14
  _QWORD *v7; // rdi
  unsigned int v8; // r13d
  int v9; // eax
  _QWORD *v10; // rcx
  _RTL_AVL_TABLE *v11; // r15
  _RTL_AVL_TABLE *v12; // r14
  size_t v13; // r12
  TABLE_SEARCH_RESULT v14; // eax
  __int64 v15; // r8
  int v17; // eax
  __int64 v18; // rcx
  _RTL_AVL_TABLE *v19; // r14
  _RTL_AVL_TABLE *Parent; // r15
  unsigned __int16 v21; // ax
  TABLE_SEARCH_RESULT v22; // eax
  __int64 v23; // r8
  _RTL_AVL_TABLE *v24; // r14
  _RTL_AVL_TABLE *v25; // r15
  unsigned __int16 v26; // ax
  TABLE_SEARCH_RESULT v27; // eax
  __int64 v28; // r8
  _RTL_AVL_TABLE *v29; // r14
  _RTL_AVL_TABLE *v30; // r15
  size_t v31; // r12
  TABLE_SEARCH_RESULT v32; // eax
  __int64 v33; // r8
  char *v34; // rax
  char *v35; // rax
  char *v36; // rax
  char *v37; // rax
  TABLE_SEARCH_RESULT SearchResult; // [rsp+20h] [rbp-50h] BYREF
  unsigned __int16 v39; // [rsp+24h] [rbp-4Ch]
  PVOID NodeOrParent; // [rsp+28h] [rbp-48h] BYREF
  TABLE_SEARCH_RESULT v41; // [rsp+30h] [rbp-40h] BYREF
  _QWORD *v42; // [rsp+38h] [rbp-38h]
  int i; // [rsp+40h] [rbp-30h]
  PVOID v44; // [rsp+48h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-20h] BYREF
  PVOID Buffer; // [rsp+68h] [rbp-8h]
  KIRQL v47; // [rsp+B0h] [rbp+40h]
  KIRQL v49; // [rsp+C8h] [rbp+58h]

  v4 = a3;
  AddressOnInterface = 0LL;
  v49 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 160));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 152)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 160));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 152), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 160));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v7 = *(_QWORD **)(a1 + 168);
  if ( v7 != (_QWORD *)(a1 + 168) )
  {
    Buffer = v4 - 120;
    v8 = a2 >> 28;
    v9 = a2 & 0xFFFFFFF;
    v42 = 0LL;
    for ( i = a2 & 0xFFFFFFF; ; v9 = i )
    {
      if ( !v9 )
        goto LABEL_8;
      if ( v8 > 1 )
        break;
      if ( v9 == *((_DWORD *)v7 - 42) )
        goto LABEL_8;
      v10 = v42;
LABEL_10:
      v7 = (_QWORD *)*v7;
      if ( v7 == (_QWORD *)(a1 + 168) )
      {
        if ( v10 )
          AddressOnInterface = IppFindAddressOnInterfaceEx(v10, v4);
        goto LABEL_23;
      }
    }
    if ( v8 < 0xE && a2 != *((_DWORD *)v7 + v8 + 148) )
    {
LABEL_59:
      v10 = v42;
      goto LABEL_10;
    }
LABEL_8:
    if ( *(_DWORD *)(*(v7 - 16) + 12LL) == 24 )
    {
      v10 = v7 - 22;
      v42 = v7 - 22;
      goto LABEL_10;
    }
    v47 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement((volatile signed __int32 *)v7 + 52);
    if ( !KeTestSpinLock(v7 + 25) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v7 + 52);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v7 + 25, &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)v7 + 52);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v17 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)(*(v7 - 22) + 40LL) + 176LL))(v4);
    v18 = *(v7 - 22);
    if ( v17 != 3 )
    {
      v19 = (_RTL_AVL_TABLE *)(v7 + 52);
      Parent = (_RTL_AVL_TABLE *)v7[52];
      NodeOrParent = 0LL;
      SearchResult = TableEmptyTree;
      if ( v7[53] )
      {
        v21 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v18 + 40) + 16LL) + 6LL);
        v39 = v21;
        while ( Parent != v19 )
        {
          if ( !memcmp(&Parent[1].DeleteCount, a3, v21) )
          {
            v22 = TableFoundNode;
            v19 = Parent;
            goto LABEL_32;
          }
          Parent = (_RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
          v21 = v39;
        }
        Parent = 0LL;
        v22 = TableInsertAsLeft;
LABEL_32:
        NodeOrParent = v19;
        SearchResult = v22;
      }
      else
      {
        v34 = (char *)RtlLookupElementGenericTableFullAvl(Parent, a3 - 136, &NodeOrParent, &SearchResult);
        if ( !v34 )
          goto LABEL_37;
        Parent = (_RTL_AVL_TABLE *)(v34 - 32);
      }
      if ( Parent )
      {
        AddressOnInterface = (__int64)&Parent[-1].OrderedPointer;
        v23 = *(_QWORD *)&Parent[-1].DeleteCount;
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v23
                                          + (unsigned int)(*(_DWORD *)(v23 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v23 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedAdd64((volatile signed __int64 *)(v23 + 24), 2uLL);
        if ( Parent != (_RTL_AVL_TABLE *)72 )
        {
LABEL_64:
          _InterlockedDecrement((volatile signed __int32 *)v7 + 52);
          KeLowerIrql(v47);
          goto LABEL_23;
        }
      }
LABEL_37:
      v24 = (_RTL_AVL_TABLE *)(v7 + 58);
      v25 = (_RTL_AVL_TABLE *)v7[58];
      NodeOrParent = 0LL;
      SearchResult = TableEmptyTree;
      if ( v7[59] )
      {
        v26 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(v7 - 22) + 40LL) + 16LL) + 6LL);
        v39 = v26;
        while ( v25 != v24 )
        {
          if ( !memcmp(&v25->OrderedPointer, a3, v26) )
          {
            v27 = TableFoundNode;
            v24 = v25;
            goto LABEL_42;
          }
          v25 = (_RTL_AVL_TABLE *)v25->BalancedRoot.Parent;
          v26 = v39;
        }
        v25 = 0LL;
        v27 = TableInsertAsLeft;
LABEL_42:
        NodeOrParent = v24;
        SearchResult = v27;
      }
      else
      {
        v35 = (char *)RtlLookupElementGenericTableFullAvl(v25, a3, &NodeOrParent, &SearchResult);
        if ( !v35 )
          goto LABEL_47;
        v25 = (_RTL_AVL_TABLE *)(v35 - 32);
      }
      if ( v25 )
      {
        AddressOnInterface = (__int64)&v25[-1].OrderedPointer;
        v28 = *(_QWORD *)&v25[-1].DeleteCount;
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v28
                                          + (unsigned int)(*(_DWORD *)(v28 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v28 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedAdd64((volatile signed __int64 *)(v28 + 24), 2uLL);
        if ( v25 != (_RTL_AVL_TABLE *)72 )
          goto LABEL_64;
      }
LABEL_47:
      v29 = (_RTL_AVL_TABLE *)(v7 + 55);
      v30 = (_RTL_AVL_TABLE *)v7[55];
      NodeOrParent = 0LL;
      SearchResult = TableEmptyTree;
      if ( v7[56] )
      {
        v31 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(v7 - 22) + 40LL) + 16LL) + 6LL);
        while ( v30 != v29 )
        {
          if ( !memcmp(&v30->WhichOrderedElement, a3, v31) )
          {
            v32 = TableFoundNode;
            v29 = v30;
            goto LABEL_52;
          }
          v30 = (_RTL_AVL_TABLE *)v30->BalancedRoot.Parent;
        }
        v30 = 0LL;
        v32 = TableInsertAsLeft;
LABEL_52:
        NodeOrParent = v29;
        SearchResult = v32;
      }
      else
      {
        v36 = (char *)RtlLookupElementGenericTableFullAvl(v30, a3 - 8, &NodeOrParent, &SearchResult);
        if ( !v36 )
        {
LABEL_57:
          _InterlockedDecrement((volatile signed __int32 *)v7 + 52);
          KeLowerIrql(v47);
          AddressOnInterface = 0LL;
LABEL_58:
          v4 = a3;
          goto LABEL_59;
        }
        v30 = (_RTL_AVL_TABLE *)(v36 - 32);
      }
      if ( v30 )
      {
        AddressOnInterface = (__int64)&v30[-1].OrderedPointer;
        v33 = *(_QWORD *)&v30[-1].DeleteCount;
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v33
                                          + (unsigned int)(*(_DWORD *)(v33 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v33 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedAdd64((volatile signed __int64 *)(v33 + 24), 2uLL);
        if ( v30 != (_RTL_AVL_TABLE *)72 )
          goto LABEL_64;
      }
      goto LABEL_57;
    }
    v11 = (_RTL_AVL_TABLE *)(v7 + 61);
    v12 = (_RTL_AVL_TABLE *)v7[61];
    v13 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v18 + 40) + 16LL) + 6LL);
    v44 = 0LL;
    v41 = TableEmptyTree;
    if ( v7[62] )
    {
      while ( v12 != v11 )
      {
        if ( !memcmp(&v12[1].DepthOfTree, a3, v13) )
        {
          v14 = TableFoundNode;
          v11 = v12;
          goto LABEL_17;
        }
        v12 = (_RTL_AVL_TABLE *)v12->BalancedRoot.Parent;
      }
      v12 = 0LL;
      v14 = TableInsertAsLeft;
LABEL_17:
      v44 = v11;
      v41 = v14;
    }
    else
    {
      v37 = (char *)RtlLookupElementGenericTableFullAvl(v12, Buffer, &v44, &v41);
      if ( !v37 )
        goto LABEL_73;
      v12 = (_RTL_AVL_TABLE *)(v37 - 32);
    }
    if ( v12 )
    {
      v15 = *(_QWORD *)&v12[-1].DeleteCount;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v15
                                        + (unsigned int)(*(_DWORD *)(v15 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v15 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedAdd64((volatile signed __int64 *)(v15 + 24), 2uLL);
      AddressOnInterface = (__int64)&v12[-1].OrderedPointer;
LABEL_22:
      _InterlockedDecrement((volatile signed __int32 *)v7 + 52);
      KeLowerIrql(v47);
      if ( AddressOnInterface )
        goto LABEL_23;
      goto LABEL_58;
    }
LABEL_73:
    AddressOnInterface = 0LL;
    goto LABEL_22;
  }
LABEL_23:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 160));
  KeLowerIrql(v49);
  return AddressOnInterface;
}
