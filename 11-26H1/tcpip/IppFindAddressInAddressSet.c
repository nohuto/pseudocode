/*
 * XREFs of IppFindAddressInAddressSet @ 0x140059200
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x14005DD00 (IppDispatchReceivePacketHelper.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1400D5AA0 (IpFlcReceivePreValidatedPackets.c)
 *     IppPreProcessSetInterfaceProperty @ 0x140126C64 (IppPreProcessSetInterfaceProperty.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

int *__fastcall IppFindAddressInAddressSet(__int64 a1, char *a2, int a3)
{
  KIRQL v6; // r12
  __int64 v7; // rcx
  _QWORD *p_Parent; // rsi
  __int64 v9; // rax
  __int64 v10; // r15
  PRTL_AVL_TABLE Parent; // rbx
  size_t v12; // r12
  TABLE_SEARCH_RESULT v13; // eax
  int *p_OrderedPointer; // rsi
  __int64 v15; // rcx
  char *v17; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+80h] [rbp+8h] BYREF
  KIRQL v20; // [rsp+90h] [rbp+18h]
  PVOID NodeOrParent; // [rsp+98h] [rbp+20h] BYREF

  v6 = KfRaiseIrql(2u);
  v20 = v6;
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 384));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 376)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 384));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 376), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 384));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  NodeOrParent = 0LL;
  SearchResult = TableEmptyTree;
  switch ( a3 )
  {
    case 1:
      v7 = 600LL;
      p_Parent = (_QWORD *)(a1 + 592);
      v9 = 240LL;
      v10 = 168LL;
      break;
    case 2:
      v7 = 624LL;
      p_Parent = (_QWORD *)(a1 + 616);
      v9 = 112LL;
      v10 = 40LL;
      break;
    case 4:
      v9 = 104LL;
      p_Parent = (_QWORD *)(a1 + 640);
      v10 = 32LL;
      v7 = 648LL;
      break;
    default:
      p_Parent = (_QWORD *)(a1 + 664);
      v7 = 672LL;
      if ( a3 == 3 )
      {
        v9 = 224LL;
        v10 = 152LL;
      }
      else
      {
        v9 = 0LL;
        v10 = -72LL;
      }
      break;
  }
  Parent = (PRTL_AVL_TABLE)*p_Parent;
  if ( *(_QWORD *)(v7 + a1) )
  {
    v12 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL);
    while ( Parent != (PRTL_AVL_TABLE)p_Parent )
    {
      if ( !memcmp((char *)Parent + v10, a2, v12) )
      {
        v13 = TableFoundNode;
        p_Parent = &Parent->BalancedRoot.Parent;
        goto LABEL_10;
      }
      Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
    }
    Parent = 0LL;
    v13 = TableInsertAsLeft;
LABEL_10:
    v6 = v20;
    NodeOrParent = p_Parent;
    SearchResult = v13;
  }
  else
  {
    v17 = (char *)RtlLookupElementGenericTableFullAvl(
                    (PRTL_AVL_TABLE)*p_Parent,
                    &a2[-v9 + 104],
                    &NodeOrParent,
                    &SearchResult);
    if ( !v17 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 384));
      KeLowerIrql(v6);
      return 0LL;
    }
    Parent = (PRTL_AVL_TABLE)(v17 - 32);
  }
  p_OrderedPointer = 0LL;
  if ( Parent )
  {
    p_OrderedPointer = (int *)&Parent[-1].OrderedPointer;
    v15 = *(_QWORD *)&Parent[-1].DeleteCount;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v15
                                      + (unsigned int)(*(_DWORD *)(v15 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v15 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedAdd64((volatile signed __int64 *)(v15 + 24), 2uLL);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 384));
  KeLowerIrql(v6);
  if ( !p_OrderedPointer || a3 != 1 || p_OrderedPointer[26] >= 3 )
    return p_OrderedPointer;
  IppDereferenceLocalAddress(p_OrderedPointer);
  return 0LL;
}
