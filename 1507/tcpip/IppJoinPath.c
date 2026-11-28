/*
 * XREFs of IppJoinPath @ 0x1C004C2E0
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C000C540 (IppSendDatagramsCommon.c)
 *     IpNlpJoinPath @ 0x1C004C2A0 (IpNlpJoinPath.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0076C18 (Ipv6SetEchoRequestCreate.c)
 *     IppCreateMulticastSessionState @ 0x1C0084328 (IppCreateMulticastSessionState.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00B1E18 (Ipv4SetEchoRequestCreate.c)
 *     IppInspectBuildHeaders @ 0x1C0157F20 (IppInspectBuildHeaders.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C003C2B8 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppFindOrCreatePath @ 0x1C004CC60 (IppFindOrCreatePath.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C004E490 (IppParseAncillaryDataForSourceAndInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00584B0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C005C0AC (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     RtlAcquireReadLock @ 0x1C006F054 (RtlAcquireReadLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C0071748 (CarAcquireCacheAwareReference.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00802F4 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C0083558 (IppFindAddressOnInterfaceEx.c)
 *     IppCleanupLocalAddress @ 0x1C00A2CA4 (IppCleanupLocalAddress.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     IppCleanupCompartment @ 0x1C0163A54 (IppCleanupCompartment.c)
 */

__int64 __fastcall IppJoinPath(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  _QWORD *v5; // rsi
  volatile signed __int32 *v6; // r14
  __int64 v7; // rdx
  __int64 v9; // r13
  __int64 AddressOnInterface; // r15
  volatile signed __int32 *v11; // r12
  unsigned int v12; // ebx
  int v13; // eax
  int v14; // eax
  volatile signed __int32 *v15; // r13
  int v16; // ecx
  __int64 v17; // rax
  int Path; // ebx
  __int64 v19; // rbx
  unsigned int v20; // ebx
  int v21; // eax
  int v22; // eax
  _QWORD *v23; // rdx
  _QWORD *v24; // rax
  int v25; // ecx
  _QWORD *v26; // r13
  unsigned int v27; // eax
  char *v28; // r15
  PRTL_AVL_TABLE *v29; // rax
  PRTL_AVL_TABLE Parent; // r15
  size_t v31; // rdx
  PRTL_AVL_TABLE *v32; // rax
  PRTL_AVL_TABLE v33; // r15
  size_t v34; // rdx
  PRTL_AVL_TABLE *v35; // r15
  size_t v36; // rcx
  PRTL_AVL_TABLE v37; // rax
  _QWORD *v38; // r8
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r8
  int v42; // ebx
  KIRQL v43; // r12
  _QWORD *v44; // rax
  int ThreadObjectCompartmentId; // r12d
  _QWORD **v46; // rcx
  _QWORD *v47; // rax
  __int64 v48; // rdx
  char *v49; // rax
  char *v50; // rax
  __int64 v51; // rcx
  char *v52; // rax
  size_t v53; // rdx
  __int64 v54; // [rsp+50h] [rbp-B0h] BYREF
  int v55; // [rsp+58h] [rbp-A8h]
  void *Buf2; // [rsp+60h] [rbp-A0h]
  PRTL_AVL_TABLE *v57; // [rsp+68h] [rbp-98h]
  _QWORD *v58; // [rsp+70h] [rbp-90h]
  TABLE_SEARCH_RESULT v59; // [rsp+78h] [rbp-88h] BYREF
  TABLE_SEARCH_RESULT v60; // [rsp+7Ch] [rbp-84h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v62; // [rsp+88h] [rbp-78h]
  PVOID NodeOrParent; // [rsp+90h] [rbp-70h] BYREF
  PVOID v64; // [rsp+98h] [rbp-68h] BYREF
  _QWORD *v65; // [rsp+A0h] [rbp-60h]
  PVOID v66; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v67; // [rsp+B0h] [rbp-50h]
  size_t v68; // [rsp+B8h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE v69; // [rsp+C0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v70; // [rsp+D8h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v71; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+108h] [rbp+8h] BYREF
  KIRQL v73; // [rsp+168h] [rbp+68h]
  IN6_ADDR *a; // [rsp+170h] [rbp+70h]
  IN6_ADDR *aa; // [rsp+170h] [rbp+70h]
  IN6_ADDR *ab; // [rsp+170h] [rbp+70h]
  IN6_ADDR *ac; // [rsp+170h] [rbp+70h]
  KIRQL ad; // [rsp+170h] [rbp+70h]
  KIRQL ae; // [rsp+170h] [rbp+70h]
  __int64 v80; // [rsp+178h] [rbp+78h]
  __int64 v81; // [rsp+178h] [rbp+78h]
  KIRQL v82; // [rsp+178h] [rbp+78h]

  v2 = *(_QWORD *)(a2 + 120);
  v67 = 0LL;
  v54 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  if ( v2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 144));
    v7 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    *(_DWORD *)(v2 + 148) = (v7 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v7) >> 1)) >> 8;
    return 0LL;
  }
  v9 = a2 + 72;
  AddressOnInterface = *(_QWORD *)(a2 + 72);
  if ( AddressOnInterface )
  {
    v11 = *(volatile signed __int32 **)(AddressOnInterface + 8);
    v58 = *(_QWORD **)v11;
    goto LABEL_5;
  }
  v5 = *(_QWORD **)a2;
  if ( *(_QWORD *)a2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v5 + 4);
  }
  else
  {
    ThreadObjectCompartmentId = *(_DWORD *)(a2 + 8);
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    ae = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 17936));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 17928)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 17936));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17928), &v71);
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 17936));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v71);
    }
    v46 = (_QWORD **)(*(_QWORD *)(a1 + 17920)
                    + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 17916) - 1)));
    v47 = *v46;
    if ( *v46 == v46 )
    {
LABEL_151:
      v5 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v5 = v47 - 3;
        if ( *((_DWORD *)v47 - 6) == ThreadObjectCompartmentId )
          break;
        v47 = (_QWORD *)*v47;
        if ( v47 == v46 )
          goto LABEL_151;
      }
      _InterlockedIncrement((volatile signed __int32 *)v5 + 4);
    }
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 17936));
    KeLowerIrql(ae);
  }
  v58 = v5;
  if ( !v5 )
    return 3221225485LL;
  v19 = a2 + 40;
  v11 = *(volatile signed __int32 **)(a2 + 40);
  if ( !*(_DWORD *)(a2 + 24) || (*(_DWORD *)(a2 + 48) || v11) && *(_QWORD *)(a2 + 88) )
  {
LABEL_36:
    ab = *(IN6_ADDR **)(a2 + 16);
    if ( !ab )
      goto LABEL_37;
    if ( v11 )
      goto LABEL_39;
    if ( !*(_DWORD *)(a2 + 48) )
    {
      if ( (*(unsigned int (__fastcall **)(_QWORD))(v5[15] + 176LL))(*(_QWORD *)(a2 + 64)) == 3 )
      {
        if ( *(_QWORD *)&ab->u.Word[4] )
        {
          RtlAcquireReadLock((PKSPIN_LOCK)ab[7].u.Byte);
          v48 = *(_QWORD *)&ab->u.Word[4];
          if ( v48 && (*(_BYTE *)(v48 + 394) & 1) == 0 )
          {
            v6 = *(volatile signed __int32 **)&ab->u.Word[4];
            v11 = v6;
            _InterlockedIncrement((volatile signed __int32 *)(v48 + 144));
          }
          goto LABEL_94;
        }
      }
      else if ( *(_QWORD *)ab[1].u.Byte )
      {
        v73 = KfRaiseIrql(2u);
        RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)ab[7].u.Byte);
        v39 = *(_QWORD *)ab[1].u.Byte;
        if ( v39 )
        {
          v6 = *(volatile signed __int32 **)ab[1].u.Byte;
          v11 = v6;
          _InterlockedIncrement((volatile signed __int32 *)(v39 + 144));
        }
LABEL_94:
        _InterlockedDecrement((volatile signed __int32 *)&ab[7].u.Word[4]);
        KeLowerIrql(v73);
LABEL_37:
        if ( v11 )
          goto LABEL_39;
      }
    }
    if ( *(_DWORD *)(a2 + 48) )
    {
      v6 = *(volatile signed __int32 **)v19;
      if ( *(_QWORD *)v19 )
      {
        _InterlockedIncrement(v6 + 36);
      }
      else
      {
        v42 = *(_DWORD *)(v19 + 8);
        if ( v42 )
        {
          v43 = KfRaiseIrql(2u);
          _InterlockedIncrement((volatile signed __int32 *)v5 + 34);
          if ( !KeTestSpinLock(v5 + 16) )
          {
            _InterlockedDecrement((volatile signed __int32 *)v5 + 34);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(v5 + 16, &v69);
            _InterlockedIncrement((volatile signed __int32 *)v5 + 34);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v69);
          }
          v44 = (_QWORD *)v5[18];
          if ( v44 == v5 + 18 )
          {
LABEL_161:
            v6 = 0LL;
          }
          else
          {
            while ( 1 )
            {
              v6 = (volatile signed __int32 *)(v44 - 21);
              if ( *((_DWORD *)v44 - 40) == v42 )
                break;
              v44 = (_QWORD *)*v44;
              if ( v44 == v5 + 18 )
                goto LABEL_161;
            }
            _InterlockedIncrement(v6 + 36);
          }
          _InterlockedDecrement((volatile signed __int32 *)v5 + 34);
          KeLowerIrql(v43);
        }
        else
        {
          v6 = 0LL;
        }
      }
      v11 = v6;
      if ( !v6 )
      {
        Path = -1073741811;
        goto LABEL_26;
      }
    }
LABEL_39:
    if ( AddressOnInterface || !*(_QWORD *)(a2 + 88) )
      goto LABEL_5;
    AddressOnInterface = *(_QWORD *)v9;
    if ( *(_QWORD *)v9 )
    {
      if ( *(_DWORD *)(AddressOnInterface + 24) != 1 || *(int *)(AddressOnInterface + 104) >= 3 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(AddressOnInterface + 32), 1LL);
LABEL_110:
        v54 = AddressOnInterface;
        if ( !AddressOnInterface )
          goto LABEL_111;
LABEL_5:
        v12 = *(_DWORD *)(a2 + 56);
        a = *(IN6_ADDR **)(a2 + 64);
        v80 = v58[15];
        v13 = (*(__int64 (**)(void))(v80 + 168))();
        if ( v12 >> 28 )
        {
          if ( v12 >> 28 != v13 )
            goto LABEL_111;
        }
        else
        {
          v12 = v12 & 0xFFFFFFF | (v13 << 28);
        }
        if ( (v12 & 0xF0000000) == 0xE0000000 )
        {
          if ( (v12 & 0xFFFFFFF) != 0 )
            goto LABEL_111;
          v14 = *(_DWORD *)v58;
        }
        else
        {
          if ( *(_WORD *)(v80 + 28) == 23 )
          {
            if ( a->u.Word[0]
              || a->u.Word[1]
              || a->u.Word[2]
              || a->u.Word[3]
              || a->u.Word[4]
              || a->u.Word[5]
              || a->u.Word[6]
              || a->u.Word[7] != 256 )
            {
              goto LABEL_11;
            }
          }
          else if ( a->u.Byte[0] != 127 )
          {
            goto LABEL_11;
          }
          if ( (v12 & 0xFFFFFFF) != 0 )
            goto LABEL_111;
          v14 = *((_DWORD *)v58 + 3);
        }
        v12 ^= (v12 ^ v14) & 0xFFFFFFF;
LABEL_11:
        v15 = v11;
        aa = *(IN6_ADDR **)(a2 + 64);
        if ( (*(unsigned int (**)(void))(v58[15] + 176LL))() )
        {
          if ( !AddressOnInterface )
            goto LABEL_16;
          if ( *(_DWORD *)(AddressOnInterface + 24) == 1 )
          {
            if ( !v11 )
            {
              v15 = *(volatile signed __int32 **)(AddressOnInterface + 8);
              goto LABEL_16;
            }
            if ( v11 == *(volatile signed __int32 **)(AddressOnInterface + 8) )
            {
LABEL_16:
              if ( !v15 )
                goto LABEL_22;
              if ( v12 >> 28 <= 1 )
              {
                v16 = *((_DWORD *)v15 + 2);
              }
              else if ( v12 >> 28 < 0xE )
              {
                v16 = v15[(v12 >> 28) + 190] & 0xFFFFFFF;
              }
              else
              {
                v16 = **(_DWORD **)v15;
              }
              if ( (v12 & 0xFFFFFFF) == 0 )
              {
                v12 ^= (v12 ^ v16) & 0xFFFFFFF;
LABEL_22:
                if ( AddressOnInterface )
                  v17 = *(_QWORD *)(AddressOnInterface + 8);
                else
                  LODWORD(v17) = (_DWORD)v11;
                Path = IppFindOrCreatePath((_DWORD)v58, (_DWORD)aa, v12, v17, AddressOnInterface);
                if ( Path == -1073741275 )
                  Path = -1073741252;
                goto LABEL_26;
              }
              if ( (v12 & 0xFFFFFFF) == v16 )
                goto LABEL_22;
            }
          }
        }
LABEL_111:
        Path = -1073741305;
LABEL_26:
        if ( v6 && _InterlockedExchangeAdd(v11 + 36, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(*((PIO_WORKITEM *)v11 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v11);
        goto LABEL_27;
      }
    }
    else
    {
      ac = *(IN6_ADDR **)(v9 + 16);
      if ( ac )
      {
        v20 = *(_DWORD *)(v9 + 8);
        v81 = v5[15];
        v21 = (*(__int64 (**)(void))(v81 + 168))();
        if ( v20 >> 28 )
        {
          if ( v20 >> 28 != v21 )
            goto LABEL_167;
        }
        else
        {
          v20 = v20 & 0xFFFFFFF | (v21 << 28);
        }
        if ( (v20 & 0xF0000000) == 0xE0000000 )
        {
          if ( (v20 & 0xFFFFFFF) == 0 )
          {
            v22 = *(_DWORD *)v5;
LABEL_48:
            v20 ^= (v20 ^ v22) & 0xFFFFFFF;
LABEL_49:
            AddressOnInterface = 0LL;
            Buf2 = *(void **)(v9 + 16);
            v62 = 0LL;
            v82 = KfRaiseIrql(2u);
            _InterlockedIncrement((volatile signed __int32 *)v5 + 34);
            if ( !KeTestSpinLock(v5 + 16) )
            {
              _InterlockedDecrement((volatile signed __int32 *)v5 + 34);
              KeAcquireInStackQueuedSpinLockAtDpcLevel(v5 + 16, &v70);
              _InterlockedIncrement((volatile signed __int32 *)v5 + 34);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v70);
            }
            v23 = v5 + 18;
            v24 = (_QWORD *)v5[18];
            v65 = v24;
            if ( v24 != v5 + 18 )
            {
              v25 = v20 & 0xFFFFFFF;
              v55 = v20 & 0xFFFFFFF;
              while ( 1 )
              {
                v26 = v24 - 21;
                if ( !v25 )
                  break;
                v27 = v20 >> 28;
                if ( v20 >> 28 <= 1 )
                {
                  if ( v25 == *((_DWORD *)v26 + 2) )
                    break;
                }
                else
                {
                  if ( v27 >= 0xE )
                    break;
                  v25 = v55;
                  if ( v20 == *((_DWORD *)v26 + v27 + 190) )
                    break;
                }
LABEL_82:
                v38 = v62;
LABEL_83:
                v24 = (_QWORD *)*v65;
                v65 = v24;
                if ( v24 == v23 )
                {
                  if ( v38 )
                    AddressOnInterface = IppFindAddressOnInterfaceEx(v38, Buf2);
                  goto LABEL_106;
                }
              }
              if ( *(_DWORD *)(v26[5] + 20LL) == 24 )
              {
                v38 = v26;
                v62 = v26;
                goto LABEL_83;
              }
              ad = KfRaiseIrql(2u);
              _InterlockedIncrement((volatile signed __int32 *)v26 + 96);
              if ( !KeTestSpinLock(v26 + 47) )
              {
                _InterlockedDecrement((volatile signed __int32 *)v26 + 96);
                KeAcquireInStackQueuedSpinLockAtDpcLevel(v26 + 47, &LockHandle);
                _InterlockedIncrement((volatile signed __int32 *)v26 + 96);
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              }
              v28 = (char *)Buf2;
              if ( (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)(*v26 + 120LL) + 176LL))(Buf2) == 3 )
              {
                AddressOnInterface = IppFindMulticastAddressOnInterfaceUnderLock(v26, v28);
                goto LABEL_80;
              }
              v29 = (PRTL_AVL_TABLE *)(v26 + 74);
              if ( v26[75] )
              {
                Parent = *v29;
                if ( *v29 == (PRTL_AVL_TABLE)v29 )
                {
LABEL_65:
                  NodeOrParent = v29;
                  Parent = 0LL;
                  SearchResult = TableInsertAsLeft;
                }
                else
                {
                  v31 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v26 + 120LL) + 16LL) + 6LL);
                  v57 = (PRTL_AVL_TABLE *)v31;
                  while ( memcmp(&Parent[1].BalancedRoot.Balance, Buf2, v31) )
                  {
                    Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
                    v29 = (PRTL_AVL_TABLE *)(v26 + 74);
                    v31 = (size_t)v57;
                    if ( Parent == (PRTL_AVL_TABLE)(v26 + 74) )
                      goto LABEL_65;
                  }
                  NodeOrParent = Parent;
                  SearchResult = TableFoundNode;
                }
              }
              else
              {
                v49 = (char *)RtlLookupElementGenericTableFullAvl(*v29, v28 - 96, &NodeOrParent, &SearchResult);
                if ( !v49 )
                  goto LABEL_68;
                Parent = (PRTL_AVL_TABLE)(v49 - 32);
              }
              if ( Parent )
              {
                v41 = *(_QWORD *)&Parent[-1].DeleteCount;
                AddressOnInterface = (__int64)&Parent[-1].OrderedPointer;
                if ( (_InterlockedExchangeAdd64(
                        (volatile signed __int64 *)(*(_QWORD *)v41
                                                  + (unsigned int)(*(_DWORD *)(v41 + 16)
                                                                 * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                  % *(_DWORD *)(v41 + 20)))),
                        2uLL) & 1) != 0 )
                  _InterlockedExchangeAdd64((volatile signed __int64 *)(v41 + 24), 2uLL);
                goto LABEL_80;
              }
              v28 = (char *)Buf2;
LABEL_68:
              v32 = (PRTL_AVL_TABLE *)(v26 + 80);
              if ( v26[81] )
              {
                v33 = *v32;
                if ( *v32 == (PRTL_AVL_TABLE)v32 )
                {
LABEL_73:
                  v66 = v32;
                  v33 = 0LL;
                  v59 = TableInsertAsLeft;
                }
                else
                {
                  v34 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v26 + 120LL) + 16LL) + 6LL);
                  v57 = (PRTL_AVL_TABLE *)v34;
                  while ( memcmp(&v33->OrderedPointer, Buf2, v34) )
                  {
                    v33 = (PRTL_AVL_TABLE)v33->BalancedRoot.Parent;
                    v32 = (PRTL_AVL_TABLE *)(v26 + 80);
                    v34 = (size_t)v57;
                    if ( v33 == (PRTL_AVL_TABLE)(v26 + 80) )
                      goto LABEL_73;
                  }
                  v66 = v33;
                  v59 = TableFoundNode;
                }
              }
              else
              {
                v50 = (char *)RtlLookupElementGenericTableFullAvl(*v32, v28, &v66, &v59);
                if ( !v50 )
                {
LABEL_75:
                  v35 = (PRTL_AVL_TABLE *)(v26 + 77);
                  v36 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v26 + 120LL) + 16LL) + 6LL);
                  if ( v26[78] )
                  {
                    v37 = *v35;
                    v57 = (PRTL_AVL_TABLE *)v37;
                    if ( v37 == (PRTL_AVL_TABLE)v35 )
                    {
LABEL_77:
                      v64 = v26 + 77;
                      v33 = 0LL;
                      v60 = TableInsertAsLeft;
                    }
                    else
                    {
                      v53 = v36;
                      v68 = v36;
                      while ( memcmp(&v37->OrderedPointer, Buf2, v53) )
                      {
                        v53 = v68;
                        v37 = *v57;
                        v57 = (PRTL_AVL_TABLE *)v37;
                        if ( v37 == (PRTL_AVL_TABLE)v35 )
                          goto LABEL_77;
                      }
                      v33 = (PRTL_AVL_TABLE)v57;
                      v64 = v57;
                      v60 = TableFoundNode;
                    }
                  }
                  else
                  {
                    v52 = (char *)RtlLookupElementGenericTableFullAvl(*v35, Buf2, &v64, &v60);
                    if ( !v52 )
                      goto LABEL_79;
                    v33 = (PRTL_AVL_TABLE)(v52 - 32);
                  }
                  if ( !v33 )
                  {
LABEL_79:
                    AddressOnInterface = 0LL;
LABEL_80:
                    _InterlockedDecrement((volatile signed __int32 *)v26 + 96);
                    KeLowerIrql(ad);
                    if ( AddressOnInterface )
                      goto LABEL_106;
                    v25 = v55;
                    v23 = v5 + 18;
                    goto LABEL_82;
                  }
LABEL_184:
                  v51 = *(_QWORD *)&v33[-1].DeleteCount;
                  AddressOnInterface = (__int64)&v33[-1].OrderedPointer;
                  CarAcquireCacheAwareReference(v51, 1LL);
                  goto LABEL_80;
                }
                v33 = (PRTL_AVL_TABLE)(v50 - 32);
              }
              if ( v33 )
                goto LABEL_184;
              goto LABEL_75;
            }
LABEL_106:
            _InterlockedDecrement((volatile signed __int32 *)v5 + 34);
            KeLowerIrql(v82);
            if ( AddressOnInterface
              && *(_DWORD *)(AddressOnInterface + 24) == 1
              && *(int *)(AddressOnInterface + 104) < 3 )
            {
              IppDereferenceLocalAddress(AddressOnInterface);
              AddressOnInterface = 0LL;
            }
            goto LABEL_110;
          }
        }
        else
        {
          if ( *(_WORD *)(v81 + 28) == 23 )
          {
            if ( !IN6_IS_ADDR_LOOPBACK(ac) )
              goto LABEL_49;
          }
          else if ( ac->u.Byte[0] != 127 )
          {
            goto LABEL_49;
          }
          if ( (v20 & 0xFFFFFFF) == 0 )
          {
            v22 = *((_DWORD *)v5 + 3);
            goto LABEL_48;
          }
        }
      }
    }
LABEL_167:
    v54 = 0LL;
    goto LABEL_111;
  }
  Path = IppParseAncillaryDataForSourceAndInterface(
           (_DWORD)v5,
           *(_DWORD *)(a2 + 24),
           *(_QWORD *)(a2 + 32),
           (int)a2 + 40,
           v9,
           (__int64)&v54);
  if ( Path >= 0 )
  {
    AddressOnInterface = v54;
    v19 = a2 + 40;
    goto LABEL_36;
  }
LABEL_27:
  if ( v54 )
  {
    if ( *(_DWORD *)(v54 + 24) == 3 )
    {
      IppDereferenceLocalMulticastAddress(v54);
    }
    else
    {
      v40 = *(_QWORD *)(v54 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v40
                                        + (unsigned int)(*(_DWORD *)(v40 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v40 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v40 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        IppCleanupLocalAddress(v54, 2LL, v40, 0xFFFFFFFFLL);
      }
    }
  }
  if ( v5 && _InterlockedExchangeAdd((volatile signed __int32 *)v5 + 4, 0xFFFFFFFF) == 1 )
    IppCleanupCompartment(v5);
  if ( Path >= 0 )
  {
    *(_QWORD *)(a2 + 120) = v67;
    *(_QWORD *)(a2 + 112) = 0LL;
  }
  return (unsigned int)Path;
}
