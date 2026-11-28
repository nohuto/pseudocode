/*
 * XREFs of IppParseAncillaryDataForSourceAndInterface @ 0x1C004E490
 * Callers:
 *     IppJoinPath @ 0x1C004C2E0 (IppJoinPath.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C003C2B8 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C005C0AC (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C0071748 (CarAcquireCacheAwareReference.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C007219C (IppGetInterfaceScopeZoneInline.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00802F4 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppCreateLocalAddress @ 0x1C0084EB8 (IppCreateLocalAddress.c)
 *     IppCleanupLocalAddress @ 0x1C00A2CA4 (IppCleanupLocalAddress.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppParseAncillaryDataForSourceAndInterface(
        __int64 a1,
        unsigned __int64 a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6)
{
  __int64 v8; // r10
  __int64 v9; // rax
  _QWORD *v10; // rcx
  unsigned __int64 v11; // r9
  _QWORD *v12; // r13
  unsigned __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rdx
  unsigned int v16; // r14d
  int v17; // edi
  __int64 v18; // r15
  int v19; // ebx
  _QWORD *v20; // rsi
  _QWORD *v21; // r14
  _QWORD *v22; // r12
  PRTL_AVL_TABLE *v23; // r14
  PRTL_AVL_TABLE Parent; // rbx
  size_t v25; // r15
  PRTL_AVL_TABLE *v26; // r14
  PRTL_AVL_TABLE v27; // rbx
  size_t v28; // r15
  PRTL_AVL_TABLE *v29; // rbx
  PRTL_AVL_TABLE v30; // r14
  __int64 p_OrderedPointer; // rbx
  __int64 v32; // r9
  __int64 v33; // r8
  __int64 v34; // rbx
  __int64 v35; // r14
  unsigned int v36; // eax
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // rax
  __int64 v41; // r8
  KIRQL v42; // r14
  _QWORD *v43; // rax
  __int64 v44; // rax
  __int64 v45; // r8
  __int64 v46; // rax
  __int64 LocalAddress; // rax
  char *v48; // rax
  char *v49; // rax
  __int64 v50; // rcx
  char *v51; // rax
  size_t v52; // r15
  KIRQL v53; // [rsp+58h] [rbp-B0h]
  KIRQL v54; // [rsp+59h] [rbp-AFh]
  TABLE_SEARCH_RESULT v55; // [rsp+5Ch] [rbp-ACh] BYREF
  TABLE_SEARCH_RESULT SearchResult[2]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD *v57; // [rsp+68h] [rbp-A0h]
  __int64 v58; // [rsp+70h] [rbp-98h]
  PVOID NodeOrParent; // [rsp+78h] [rbp-90h] BYREF
  PVOID v60; // [rsp+80h] [rbp-88h] BYREF
  PVOID v61; // [rsp+88h] [rbp-80h] BYREF
  __int64 v62; // [rsp+90h] [rbp-78h]
  struct _KLOCK_QUEUE_HANDLE v63; // [rsp+98h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v64; // [rsp+B0h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v65; // [rsp+C8h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E0h] [rbp-28h] BYREF
  char v68; // [rsp+140h] [rbp+38h]

  v8 = *(_QWORD *)(a1 + 120);
  v62 = v8;
  v58 = 0LL;
  *a6 = 0LL;
  do
  {
    if ( a2 < 0x10 )
      return 0;
    v9 = *a3;
    v10 = a3;
    v68 = 1;
    if ( *a3 < 0x10uLL )
      return (unsigned int)-1073741811;
    v11 = v9 - 16;
    v12 = a3 + 2;
    v13 = (((v9 - 16 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 16) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v13 < 0x10 || a2 < v13 )
      return (unsigned int)-1073741811;
    a3 = (_QWORD *)((char *)a3 + v13);
    a2 -= v13;
  }
  while ( ((*((_DWORD *)v10 + 3) - 19) & 0xFFFFFFDF) != 0 );
  v14 = *(_DWORD *)(v8 + 24);
  if ( *((_DWORD *)v10 + 2) != v14 )
    return (unsigned int)-1073741811;
  if ( v14 != 41 || v11 < 0x14 )
  {
    if ( v14 || v11 < 8 )
      return (unsigned int)-1073741811;
    v15 = *((unsigned int *)v12 + 1);
    if ( *((_DWORD *)v10 + 3) == 51 )
    {
      if ( v11 < 0xC )
        return (unsigned int)-1073741811;
      v17 = *((_DWORD *)v12 + 2);
      v16 = 0;
      v68 = 0;
      goto LABEL_13;
    }
LABEL_12:
    v16 = 0;
    v17 = 0;
    goto LABEL_13;
  }
  v15 = *((unsigned int *)v12 + 4);
  if ( *((_DWORD *)v10 + 3) != 51 )
    goto LABEL_12;
  if ( v11 < 0x18 )
    return (unsigned int)-1073741811;
  v17 = *((_DWORD *)v12 + 5);
  v16 = 0;
  v68 = 0;
LABEL_13:
  if ( !*(_DWORD *)(a4 + 8) && !*(_QWORD *)a4 )
    *(_DWORD *)(a4 + 8) = v15;
  v18 = a5;
  if ( *(_QWORD *)(a5 + 16) || *(_QWORD *)a5 )
    return v16;
  if ( v17 && !(*(unsigned int (__fastcall **)(_QWORD *, __int64, _QWORD *))(v8 + 176))(v12, v15, a3) )
    return (unsigned int)-1073741811;
  v19 = *(_DWORD *)(a4 + 8);
  v20 = *(_QWORD **)a4;
  if ( v19 )
  {
    if ( !v20 )
    {
      v42 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 136));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 128)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 136));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 128), &v64);
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 136));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v64);
      }
      v43 = *(_QWORD **)(a1 + 144);
      if ( v43 == (_QWORD *)(a1 + 144) )
      {
LABEL_120:
        v20 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v20 = v43 - 21;
          if ( *((_DWORD *)v43 - 40) == v19 )
            break;
          v43 = (_QWORD *)*v43;
          if ( v43 == (_QWORD *)(a1 + 144) )
            goto LABEL_120;
        }
        _InterlockedIncrement((volatile signed __int32 *)v20 + 36);
      }
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 136));
      KeLowerIrql(v42);
      goto LABEL_56;
    }
LABEL_119:
    _InterlockedIncrement((volatile signed __int32 *)v20 + 36);
    goto LABEL_56;
  }
  if ( v20 )
    goto LABEL_119;
  if ( v17 )
  {
    *(_QWORD *)(a5 + 16) = v12;
    *(_DWORD *)(a5 + 8) = v17;
    return v16;
  }
  v53 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 136));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 128)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 136));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 128), &v63);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 136));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v63);
  }
  v21 = (_QWORD *)(a1 + 144);
  v22 = *(_QWORD **)(a1 + 144);
  v57 = v21;
  if ( v22 == v21 )
  {
LABEL_118:
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 136));
    KeLowerIrql(v53);
    return (unsigned int)-1073741811;
  }
  while ( 1 )
  {
    v20 = v22 - 21;
    v54 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)v22 + 54);
    if ( !KeTestSpinLock(v22 + 26) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v22 + 54);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v22 + 26, &v65);
      _InterlockedIncrement((volatile signed __int32 *)v22 + 54);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v65);
    }
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(*(_QWORD *)(*v20 + 120LL) + 176LL))(v12) != 3 )
    {
      v23 = (PRTL_AVL_TABLE *)(v20 + 74);
      if ( v20[75] )
      {
        Parent = *v23;
        if ( *v23 == (PRTL_AVL_TABLE)v23 )
        {
LABEL_33:
          NodeOrParent = v20 + 74;
          Parent = 0LL;
          SearchResult[1] = TableInsertAsLeft;
        }
        else
        {
          v25 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v20 + 120LL) + 16LL) + 6LL);
          while ( memcmp(&Parent[1].BalancedRoot.Balance, v12, v25) )
          {
            Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
            if ( Parent == (PRTL_AVL_TABLE)v23 )
              goto LABEL_33;
          }
          NodeOrParent = Parent;
          SearchResult[1] = TableFoundNode;
        }
      }
      else
      {
        v48 = (char *)RtlLookupElementGenericTableFullAvl(*v23, v12 - 12, &NodeOrParent, &SearchResult[1]);
        if ( !v48 )
          goto LABEL_35;
        Parent = (PRTL_AVL_TABLE)(v48 - 32);
      }
      if ( Parent )
      {
        v41 = *(_QWORD *)&Parent[-1].DeleteCount;
        p_OrderedPointer = (__int64)&Parent[-1].OrderedPointer;
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v41
                                          + (unsigned int)(*(_DWORD *)(v41 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v41 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v41 + 24), 2uLL);
        goto LABEL_47;
      }
LABEL_35:
      v26 = (PRTL_AVL_TABLE *)(v20 + 80);
      if ( v20[81] )
      {
        v27 = *v26;
        if ( *v26 == (PRTL_AVL_TABLE)v26 )
        {
LABEL_40:
          v61 = v20 + 80;
          v27 = 0LL;
          v55 = TableInsertAsLeft;
        }
        else
        {
          v28 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v20 + 120LL) + 16LL) + 6LL);
          while ( memcmp(&v27->OrderedPointer, v12, v28) )
          {
            v27 = (PRTL_AVL_TABLE)v27->BalancedRoot.Parent;
            if ( v27 == (PRTL_AVL_TABLE)v26 )
              goto LABEL_40;
          }
          v61 = v27;
          v55 = TableFoundNode;
        }
      }
      else
      {
        v49 = (char *)RtlLookupElementGenericTableFullAvl(*v26, v12, &v61, &v55);
        if ( !v49 )
          goto LABEL_42;
        v27 = (PRTL_AVL_TABLE)(v49 - 32);
      }
      if ( v27 )
      {
        v50 = *(_QWORD *)&v27[-1].DeleteCount;
        p_OrderedPointer = (__int64)&v27[-1].OrderedPointer;
        CarAcquireCacheAwareReference(v50, 1LL);
        goto LABEL_47;
      }
LABEL_42:
      v29 = (PRTL_AVL_TABLE *)(v20 + 77);
      if ( v20[78] )
      {
        v30 = *v29;
        if ( *v29 == (PRTL_AVL_TABLE)v29 )
        {
LABEL_44:
          v60 = v20 + 77;
          v30 = 0LL;
          SearchResult[0] = TableInsertAsLeft;
        }
        else
        {
          v52 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v20 + 120LL) + 16LL) + 6LL);
          while ( memcmp(&v30->OrderedPointer, v12, v52) )
          {
            v30 = (PRTL_AVL_TABLE)v30->BalancedRoot.Parent;
            if ( v30 == (PRTL_AVL_TABLE)v29 )
              goto LABEL_44;
          }
          v60 = v30;
          SearchResult[0] = TableFoundNode;
        }
      }
      else
      {
        v51 = (char *)RtlLookupElementGenericTableFullAvl(*v29, v12, &v60, SearchResult);
        if ( !v51 )
        {
LABEL_46:
          p_OrderedPointer = 0LL;
LABEL_47:
          v21 = v57;
          goto LABEL_48;
        }
        v30 = (PRTL_AVL_TABLE)(v51 - 32);
      }
      if ( v30 )
      {
        p_OrderedPointer = (__int64)&v30[-1].OrderedPointer;
        CarAcquireCacheAwareReference(*(_QWORD *)&v30[-1].DeleteCount, 1LL);
        goto LABEL_47;
      }
      goto LABEL_46;
    }
    p_OrderedPointer = IppFindMulticastAddressOnInterfaceUnderLock(v22 - 21, v12);
LABEL_48:
    _InterlockedDecrement((volatile signed __int32 *)v20 + 96);
    KeLowerIrql(v54);
    if ( p_OrderedPointer )
      break;
LABEL_49:
    v22 = (_QWORD *)*v22;
    if ( v22 == v21 )
      goto LABEL_118;
  }
  if ( *(_DWORD *)(p_OrderedPointer + 24) == 1 && *(int *)(p_OrderedPointer + 104) < 3 )
  {
    IppDereferenceLocalAddress(p_OrderedPointer);
    goto LABEL_49;
  }
  _InterlockedIncrement((volatile signed __int32 *)v20 + 36);
  if ( *(_DWORD *)(p_OrderedPointer + 24) == 3 )
  {
    IppDereferenceLocalMulticastAddress(p_OrderedPointer);
  }
  else
  {
    v33 = *(_QWORD *)(p_OrderedPointer + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v33
                                      + (unsigned int)(*(_DWORD *)(v33 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v33 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && _InterlockedExchangeAdd64((volatile signed __int64 *)(v33 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
    {
      IppCleanupLocalAddress(p_OrderedPointer, 2LL, v33, v32);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 136));
  KeLowerIrql(v53);
  v18 = a5;
LABEL_56:
  if ( !v20 )
    return (unsigned int)-1073741811;
  LODWORD(v34) = 0;
  v35 = *(_QWORD *)(*v20 + 120LL);
  v36 = (*(__int64 (__fastcall **)(_QWORD *))(v35 + 168))(v12);
  v38 = v36;
  if ( v36 != 14 )
  {
    if ( *(_WORD *)(v35 + 28) == 23 )
    {
      if ( IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)v12) )
        goto LABEL_58;
    }
    else if ( *(_BYTE *)v12 == 127 )
    {
      goto LABEL_58;
    }
    v34 = IppGetInterfaceScopeZoneInline(v20, (unsigned int)v38) & 0xFFFFFFF;
  }
LABEL_58:
  if ( v17 && v17 != (_DWORD)v34 )
  {
    IppDereferenceInterface(v20);
    return (unsigned int)-1073741811;
  }
  v39 = v62;
  *(_QWORD *)(v18 + 16) = v12;
  *(_DWORD *)(v18 + 8) = v34;
  if ( !(*(unsigned int (__fastcall **)(_QWORD *, __int64, __int64))(v39 + 176))(v12, v37, v38) )
  {
    if ( v68 )
    {
      KeAcquireInStackQueuedSpinLock(v20 + 47, &LockHandle);
      while ( *((_DWORD *)v20 + 96) )
        ;
      if ( !v20[86] )
      {
        LocalAddress = IppCreateLocalAddress(
                         *(_QWORD *)(*v20 + 120LL),
                         (unsigned int)&in6addr_any,
                         1,
                         (_DWORD)v20,
                         17,
                         -1,
                         -1,
                         8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v20 + 120LL) + 16LL) + 6LL),
                         0LL,
                         1);
        v20[86] = LocalAddress;
        if ( LocalAddress )
          *(_DWORD *)(LocalAddress + 104) = 4;
      }
      v44 = v20[86];
      if ( v44 )
      {
        v45 = *(_QWORD *)(v44 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v45
                                          + (unsigned int)(*(_DWORD *)(v45 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v45 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v45 + 24), 2uLL);
        *a6 = v20[86];
        v46 = 0LL;
      }
      else
      {
        v46 = 3221225626LL;
      }
      v58 = v46;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    else
    {
      *(_QWORD *)(v18 + 16) = 0LL;
    }
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v20 + 36, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem((PIO_WORKITEM)v20[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v20);
  return (unsigned int)v58;
}
