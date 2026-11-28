/*
 * XREFs of IppValidateSetAllRouteParameters @ 0x1C0038008
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0036C38 (Ipv6pHandleRouterAdvertisement.c)
 *     IppUpdateUnicastRouteUnderLock @ 0x1C00859AC (IppUpdateUnicastRouteUnderLock.c)
 *     Ipv4SetAllRouteParameters @ 0x1C00A35B0 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C017BD80 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C003C2B8 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C005D514 (IppCreateAndInitializeNeighbor.c)
 *     CarAcquireCacheAwareReference @ 0x1C0071748 (CarAcquireCacheAwareReference.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00802F4 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C008B4D0 (IppFindAddressOnInterfaceUnderLock.c)
 *     IppCreateBroadcastAddressForRoute @ 0x1C008B790 (IppCreateBroadcastAddressForRoute.c)
 *     IppRouteTrace @ 0x1C008BEEC (IppRouteTrace.c)
 *     IppCreateUnicastRoute @ 0x1C009F16C (IppCreateUnicastRoute.c)
 *     IppCleanupNeighbor @ 0x1C00A5864 (IppCleanupNeighbor.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IppLogRouteChangeEvents @ 0x1C015CBB0 (IppLogRouteChangeEvents.c)
 */

__int64 __fastcall IppValidateSetAllRouteParameters(
        int a1,
        __int64 a2,
        _LIST_ENTRY *a3,
        __int64 a4,
        unsigned __int8 a5,
        __int64 a6,
        char a7,
        int a8,
        __int64 a9,
        IN6_ADDR *a,
        __int64 a11,
        __int64 *a12)
{
  __int64 v12; // r13
  int v13; // ebx
  __int64 v15; // r15
  IN6_ADDR *Src; // r14
  __int64 v17; // rdi
  __int64 (__fastcall *v18)(__int64); // rax
  int v19; // eax
  __int64 v20; // rdx
  __int64 v22; // r9
  unsigned __int8 v23; // r8
  unsigned int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 AddressOnInterfaceUnderLock; // rax
  BOOLEAN v29; // al
  __int64 MulticastAddressOnInterfaceUnderLock; // r10
  PRTL_AVL_TABLE *v31; // r12
  char *v32; // rax
  PRTL_AVL_TABLE Parent; // rdi
  size_t v34; // r13
  PRTL_AVL_TABLE *v35; // r12
  char *v36; // rax
  size_t v37; // r13
  PRTL_AVL_TABLE *v38; // r12
  char *v39; // rax
  size_t v40; // r13
  char v41; // r12
  int v42; // r12d
  __int64 v43; // r13
  __int64 v44; // rax
  _RTL_DYNAMIC_HASH_TABLE *v45; // r12
  unsigned int v46; // eax
  unsigned int v47; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  unsigned __int16 v49; // bx
  _LIST_ENTRY *v50; // r13
  _LIST_ENTRY **p_Blink; // rdi
  char v52; // al
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // r13
  _QWORD *v56; // rax
  __int64 v57; // rdi
  int v58; // eax
  __int64 v59; // rax
  __int64 UnicastRoute; // rdi
  __int64 v61; // rax
  _DWORD *ErrorLogEntry; // rax
  _DWORD *v63; // rsi
  unsigned __int64 v64; // kr00_8
  __int64 v65; // rdx
  char v66; // al
  char v67; // al
  __int64 v68; // rdx
  unsigned __int16 v69[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v70; // [rsp+44h] [rbp-BCh]
  TABLE_SEARCH_RESULT v71; // [rsp+48h] [rbp-B8h] BYREF
  int v72; // [rsp+4Ch] [rbp-B4h]
  TABLE_SEARCH_RESULT v73; // [rsp+50h] [rbp-B0h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+54h] [rbp-ACh] BYREF
  int v75; // [rsp+58h] [rbp-A8h]
  __int64 v76; // [rsp+60h] [rbp-A0h]
  int v77[2]; // [rsp+68h] [rbp-98h]
  unsigned int v78; // [rsp+70h] [rbp-90h]
  PVOID v79; // [rsp+78h] [rbp-88h] BYREF
  _LIST_ENTRY *v80; // [rsp+80h] [rbp-80h]
  int v81[2]; // [rsp+88h] [rbp-78h]
  PVOID NodeOrParent; // [rsp+90h] [rbp-70h] BYREF
  __int64 v83; // [rsp+98h] [rbp-68h]
  PVOID v84; // [rsp+A0h] [rbp-60h] BYREF
  __int64 *v85; // [rsp+A8h] [rbp-58h]
  __int64 v86; // [rsp+B0h] [rbp-50h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v88; // [rsp+D0h] [rbp-30h]
  __int64 v89; // [rsp+D8h] [rbp-28h]
  __int64 v90; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v91; // [rsp+E8h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+100h] [rbp+0h] BYREF
  int v93[8]; // [rsp+118h] [rbp+18h] BYREF

  v12 = *(_QWORD *)a2;
  v13 = 0;
  v15 = 0LL;
  Src = a;
  v17 = *(_QWORD *)(*(_QWORD *)a2 + 120LL);
  *(_QWORD *)v81 = 0LL;
  v88 = a6;
  v72 = a1;
  v85 = a12;
  v18 = *(__int64 (__fastcall **)(__int64))(v17 + 176);
  v83 = a4;
  v80 = a3;
  v89 = a11;
  *(_QWORD *)v77 = v12;
  v76 = v17;
  v75 = 0;
  v19 = v18(a4);
  if ( v19 == 1 && (*(_BYTE *)(a2 + 394) & 2) != 0 || v19 == 3 && (*(_BYTE *)(a2 + 394) & 1) != 0 )
    return 3221225659LL;
  v22 = a9;
  if ( a9 )
  {
    if ( *(_DWORD *)(a9 + 8) > *(_DWORD *)(a9 + 4) )
      return 3221225485LL;
    v23 = *(_BYTE *)a9;
    if ( *(_BYTE *)a9 != 0xFF )
    {
      if ( v23 > a5 )
        return 3221225485LL;
      v20 = 8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v12 + 120) + 16LL) + 6LL);
      if ( v23 > (int)v20 )
        return 3221225485LL;
    }
    if ( *(_DWORD *)(a9 + 12) + 0x80000000 <= 0x7FFFFFFE )
      return 3221225485LL;
  }
  if ( a )
  {
    v24 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v17 + 176))(a);
    v27 = v24;
    v70 = v24;
    if ( *(int **)(*(_QWORD *)a2 + 120LL) == &Ipv4Global && v24 == 1 )
    {
      AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(a2, a);
      if ( AddressOnInterfaceUnderLock )
      {
        v70 = *(_DWORD *)(AddressOnInterfaceUnderLock + 24);
        IppDereferenceLocalAddress(AddressOnInterfaceUnderLock);
      }
    }
    if ( (*(int (__fastcall **)(IN6_ADDR *, __int64, __int64, __int64))(v17 + 176))(a, v25, v26, v27) > 2 )
      return 3221225485LL;
    if ( *(_DWORD *)(*(_QWORD *)(a2 + 40) + 20LL) != 24 )
      goto LABEL_25;
    if ( *(_WORD *)(v17 + 28) == 23 )
    {
      v29 = IN6_IS_ADDR_LOOPBACK(a);
    }
    else
    {
      if ( a->u.Byte[0] == 127 )
        return 3221225485LL;
      v29 = 0;
    }
    if ( !v29 )
    {
LABEL_25:
      if ( (*(unsigned int (__fastcall **)(IN6_ADDR *))(*(_QWORD *)(*(_QWORD *)a2 + 120LL) + 176LL))(a) == 3 )
      {
        MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a2, a);
        goto LABEL_61;
      }
      v31 = (PRTL_AVL_TABLE *)(a2 + 592);
      if ( *(_QWORD *)(a2 + 600) )
      {
        Parent = *v31;
        if ( *v31 != (PRTL_AVL_TABLE)v31 )
        {
          v34 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 120LL) + 16LL) + 6LL);
          while ( memcmp(&Parent[1].BalancedRoot.Balance, a, v34) )
          {
            Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
            if ( Parent == (PRTL_AVL_TABLE)v31 )
              goto LABEL_34;
          }
          NodeOrParent = Parent;
          SearchResult = TableFoundNode;
LABEL_36:
          if ( Parent )
            goto LABEL_37;
          v35 = (PRTL_AVL_TABLE *)(a2 + 640);
          if ( *(_QWORD *)(a2 + 648) )
          {
            Parent = *v35;
            if ( *v35 != (PRTL_AVL_TABLE)v35 )
            {
              v37 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 120LL) + 16LL) + 6LL);
              while ( memcmp(&Parent->OrderedPointer, a, v37) )
              {
                Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
                if ( Parent == (PRTL_AVL_TABLE)v35 )
                  goto LABEL_46;
              }
              v84 = Parent;
              v73 = TableFoundNode;
LABEL_48:
              if ( Parent )
                goto LABEL_37;
              v38 = (PRTL_AVL_TABLE *)(a2 + 616);
              if ( *(_QWORD *)(a2 + 624) )
              {
                Parent = *v38;
                if ( *v38 != (PRTL_AVL_TABLE)v38 )
                {
                  v40 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 120LL) + 16LL) + 6LL);
                  while ( memcmp(&Parent->OrderedPointer, a, v40) )
                  {
                    Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
                    if ( Parent == (PRTL_AVL_TABLE)v38 )
                      goto LABEL_57;
                  }
                  v79 = Parent;
                  v71 = TableFoundNode;
LABEL_59:
                  if ( !Parent )
                  {
                    MulticastAddressOnInterfaceUnderLock = 0LL;
LABEL_61:
                    if ( !MulticastAddressOnInterfaceUnderLock )
                      goto LABEL_73;
                    if ( *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 24) == 1
                      && *(int *)(MulticastAddressOnInterfaceUnderLock + 104) < 3 )
                    {
                      IppDereferenceLocalAddress(MulticastAddressOnInterfaceUnderLock);
                      MulticastAddressOnInterfaceUnderLock = 0LL;
                    }
                    if ( MulticastAddressOnInterfaceUnderLock )
                    {
                      Src = 0LL;
                      IppDereferenceLocalAddress(MulticastAddressOnInterfaceUnderLock);
                    }
                    else
                    {
LABEL_73:
                      v42 = v70;
                      Src = (IN6_ADDR *)(-(__int64)(v70 != 0) & (unsigned __int64)a);
                      if ( Src )
                      {
                        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 288), &LockHandle);
                        while ( *(_DWORD *)(a2 + 296) )
                          ;
                        if ( v70 == 2 )
                          v42 = 1;
                        memset(&Context, 0, sizeof(Context));
                        v43 = *(_QWORD *)(a2 + 328);
                        v44 = *(_QWORD *)a2;
                        v70 = v42;
                        v45 = (_RTL_DYNAMIC_HASH_TABLE *)(v43 + 16);
                        v86 = v43;
                        v78 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v44 + 120) + 16LL) + 6LL);
                        v46 = RtlCompute37Hash((unsigned int)g_37HashSeed, Src, v78);
                        v47 = RtlCompute37Hash(v46, a2 + 8, 4LL) | 0x80000000;
                        *(_OWORD *)&Context.ChainHead = 0LL;
                        _InterlockedAdd((volatile signed __int32 *)(v43 + 8), 1u);
                        if ( !KeTestSpinLock((PKSPIN_LOCK)v43) )
                        {
                          _InterlockedDecrement((volatile signed __int32 *)(v43 + 8));
                          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v43, &v91);
                          _InterlockedAdd((volatile signed __int32 *)(v43 + 8), 1u);
                          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v91);
                        }
                        NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v43 + 16), v47, &Context);
                        if ( NextEntryHashTable )
                        {
                          v49 = v78;
                          v50 = v80;
                          do
                          {
                            p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
                            if ( NextEntryHashTable[-2].Signature == a2
                              && (!v50 || p_Blink[2] == v50)
                              && !memcmp(p_Blink + 26, Src, v49)
                              && (!v15 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v15 + 64)) )
                            {
                              v15 = (__int64)p_Blink;
                            }
                            NextEntryHashTable = RtlGetNextEntryHashTable(v45, &Context);
                          }
                          while ( NextEntryHashTable );
                          v13 = v75;
                          v43 = v86;
                          if ( v15 )
                          {
                            if ( *(_DWORD *)(v15 + 4) == 1 )
                            {
                              v52 = *(_BYTE *)(v15 + 69);
                              if ( (v52 & 1) == 0 && (v52 & 8) != 0 )
                              {
                                _InterlockedDecrement((volatile signed __int32 *)(a2 + 308));
                                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 328) + 56LL));
                                if ( *(_DWORD *)(a2 + 308) < v13 )
                                  *(_DWORD *)(a2 + 308) &= v13;
                                v53 = *(_QWORD *)(a2 + 328);
                                if ( *(_DWORD *)(v53 + 56) < v13 )
                                  *(_DWORD *)(v53 + 56) &= v13;
                              }
                            }
                            _InterlockedAdd((volatile signed __int32 *)(v15 + 4), 1u);
                          }
                        }
                        _InterlockedDecrement((volatile signed __int32 *)(v43 + 8));
                        if ( !v15 )
                          v15 = IppCreateAndInitializeNeighbor(a2, v80, Src, v70);
                        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                        if ( !v15 )
                        {
                          LODWORD(v54) = HIDWORD(KeGetPcr()[1].LockArray);
                          ++*(_DWORD *)(192 * v54 + *(_QWORD *)(v76 + 20232) + 168);
                          return 3221225626LL;
                        }
                      }
                    }
                    v22 = a9;
                    v17 = v76;
                    v12 = *(_QWORD *)v77;
                    goto LABEL_68;
                  }
LABEL_37:
                  CarAcquireCacheAwareReference(*(_QWORD *)&Parent[-1].DeleteCount, 1LL);
                  goto LABEL_61;
                }
LABEL_57:
                v79 = (PVOID)(a2 + 616);
                v71 = TableInsertAsLeft;
              }
              else
              {
                v39 = (char *)RtlLookupElementGenericTableFullAvl(*v38, a, &v79, &v71);
                if ( v39 )
                {
                  Parent = (PRTL_AVL_TABLE)(v39 - 32);
                  goto LABEL_59;
                }
              }
              Parent = 0LL;
              goto LABEL_59;
            }
LABEL_46:
            v84 = (PVOID)(a2 + 640);
            v73 = TableInsertAsLeft;
          }
          else
          {
            v36 = (char *)RtlLookupElementGenericTableFullAvl(*v35, a, &v84, &v73);
            if ( v36 )
            {
              Parent = (PRTL_AVL_TABLE)(v36 - 32);
              goto LABEL_48;
            }
          }
          Parent = 0LL;
          goto LABEL_48;
        }
LABEL_34:
        NodeOrParent = (PVOID)(a2 + 592);
        SearchResult = TableInsertAsLeft;
      }
      else
      {
        v32 = (char *)RtlLookupElementGenericTableFullAvl(*v31, &a[-6], &NodeOrParent, &SearchResult);
        if ( v32 )
        {
          Parent = (PRTL_AVL_TABLE)(v32 - 32);
          goto LABEL_36;
        }
      }
      Parent = 0LL;
      goto LABEL_36;
    }
    return 3221225485LL;
  }
  if ( a11 )
  {
    v41 = 1;
    goto LABEL_105;
  }
LABEL_68:
  v41 = 0;
  if ( Src && v22 && (unsigned __int8)(*(_BYTE *)(v22 + 26) - 1) <= 0xFDu )
    goto LABEL_71;
LABEL_105:
  LOBYTE(v22) = a7;
  LOBYTE(v20) = a5;
  (*(void (__fastcall **)(__int64, __int64, __int64, __int64, int *, unsigned __int16 *))(v17 + 184))(
    v83,
    v20,
    v88,
    v22,
    v93,
    v69);
  PtGetExactMatch(*(_QWORD *)(v12 + 512), v93, v69[0], 0LL, &v90);
  v55 = v90;
  if ( !v90 )
    goto LABEL_130;
  *(_QWORD *)v81 = v90;
  v56 = (_QWORD *)(a2 + 16);
  v57 = v90;
  while ( v56 && *v56 != *(_QWORD *)(*(_QWORD *)(v57 + 48) + 16LL)
       || Src && memcmp(Src, (const void *)(v57 + 152), *(unsigned __int16 *)(*(_QWORD *)(v76 + 16) + 6LL)) )
  {
    v56 = (_QWORD *)(a2 + 16);
    v57 = *(_QWORD *)(v57 + 8) - 8LL;
    if ( v57 == v55 )
    {
      v57 = 0LL;
      break;
    }
  }
  if ( !v57 )
  {
LABEL_130:
    if ( v72 )
    {
      if ( v72 <= 0 )
        goto LABEL_149;
      if ( v72 <= 2 )
      {
LABEL_135:
        if ( a8 == 3 && *(_DWORD *)(a2 + 508) >= 0x64u )
        {
          v13 = -1073741670;
        }
        else
        {
          v59 = v15;
          if ( v41 )
            v59 = v89;
          UnicastRoute = IppCreateUnicastRoute(v77[0], (int)v93, v69[0], v81[0], a2, v41, v59, Src);
          if ( UnicastRoute )
          {
            if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a2 + 120LL) + 17486LL) )
            {
              if ( a8 == 3 && ++*(_DWORD *)(a2 + 508) == 100 )
              {
                ErrorLogEntry = IoAllocateErrorLogEntry(IppDeviceObject, 0x30u);
                v63 = ErrorLogEntry;
                if ( ErrorLogEntry )
                {
                  memset(ErrorLogEntry, 0, 0x30uLL);
                  v63[3] = -2147479443;
                  IoWriteErrorLogEntry(v63);
                }
              }
            }
            *(_DWORD *)(UnicastRoute + 40) = a8;
            *(_BYTE *)(UnicastRoute + 64) = 0;
            v64 = MEMORY[0xFFFFF78000000008];
            *(_DWORD *)(UnicastRoute + 108) = 256;
            *(_DWORD *)(UnicastRoute + 112) = 3;
            v65 = (v64 / 0x2710 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
            *(_DWORD *)(UnicastRoute + 100) = -1;
            *(_DWORD *)(UnicastRoute + 104) = -1;
            v66 = *(_BYTE *)(UnicastRoute + 28) & 0xFE;
            *(_DWORD *)(UnicastRoute + 96) = (v65 + ((v64 / 0x2710 - v65) >> 1)) >> 8;
            *(_BYTE *)(UnicastRoute + 29) |= 3u;
            *(_BYTE *)(UnicastRoute + 28) = v66 & 0xEF | v41 & 1 | 8 | (16 * ((Src == 0LL) | 2));
            IppCreateBroadcastAddressForRoute(v93, v69[0], UnicastRoute);
            ++*(_DWORD *)(UnicastRoute + 36);
            _InterlockedAdd((volatile signed __int32 *)(UnicastRoute + 32), 1u);
            *v85 = UnicastRoute;
            if ( (dword_1C01C6D34 & 0x40) != 0 )
              IppLogRouteChangeEvents(0LL, *(_QWORD *)v77, UnicastRoute);
          }
          else
          {
            v61 = IppRouteTrace(
                    3,
                    (unsigned int)"Failed to allocate route",
                    *(_QWORD *)(*(_QWORD *)v77 + 120LL),
                    v83,
                    a5,
                    a2,
                    (__int64)Src);
            LODWORD(v61) = HIDWORD(KeGetPcr()[1].LockArray);
            v13 = -1073741670;
            ++*(_DWORD *)(192 * v61 + *(_QWORD *)(v76 + 20232) + 168);
          }
        }
        goto LABEL_151;
      }
      if ( v72 != 3 )
      {
        if ( v72 == 6 )
          goto LABEL_135;
LABEL_149:
        v13 = -1073741811;
        goto LABEL_151;
      }
    }
    v13 = -1073741275;
    goto LABEL_151;
  }
  if ( v72 )
  {
    if ( v72 == 1 )
    {
      v13 = -1073741270;
      goto LABEL_151;
    }
    if ( v72 <= 1 )
      goto LABEL_71;
    if ( v72 > 3 )
    {
      if ( v72 != 6 )
        goto LABEL_71;
      v58 = *(_DWORD *)(v57 + 36);
      if ( !v58 )
        goto LABEL_71;
      *(_DWORD *)(v57 + 36) = v58 + 1;
    }
  }
  if ( *(_BYTE *)(v57 + 128) )
  {
    v13 = -1073741790;
    goto LABEL_151;
  }
  if ( a8 != 3 || *(_DWORD *)(v57 + 40) == 3 || (int *)v76 != &Ipv4Global && (!a9 || !*(_DWORD *)(a9 + 4)) )
  {
    _InterlockedAdd((volatile signed __int32 *)(v57 + 32), 1u);
    *v85 = v57;
    goto LABEL_151;
  }
LABEL_71:
  v13 = -1073741811;
LABEL_151:
  if ( v15 )
  {
    if ( *(_DWORD *)(v15 + 4) == 2 )
    {
      v67 = *(_BYTE *)(v15 + 69);
      if ( (v67 & 1) == 0 && (v67 & 8) != 0 )
      {
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v15 + 8) + 308LL), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v15 + 8) + 328LL) + 56LL), 1u);
      }
    }
    v68 = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 4), 0xFFFFFFFF);
    if ( (_DWORD)v68 == 1 )
      IppCleanupNeighbor(v15, v68);
  }
  return (unsigned int)v13;
}
