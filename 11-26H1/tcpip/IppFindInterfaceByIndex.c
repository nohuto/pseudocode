/*
 * XREFs of IppFindInterfaceByIndex @ 0x140020900
 * Callers:
 *     IppFindInterfaceByRequest @ 0x140006310 (IppFindInterfaceByRequest.c)
 *     IppCreateMulticastSessionState @ 0x14002058C (IppCreateMulticastSessionState.c)
 *     IppGetInterface @ 0x1400208A8 (IppGetInterface.c)
 *     IppEvaluateSortInformation @ 0x14005ADF0 (IppEvaluateSortInformation.c)
 *     IppIpsL2ForwardPackets @ 0x14006F144 (IppIpsL2ForwardPackets.c)
 *     IpNlpReferenceLocalAddress @ 0x1400B5C90 (IpNlpReferenceLocalAddress.c)
 *     IppIpsInjectPackets @ 0x1400D7588 (IppIpsInjectPackets.c)
 *     IppGetForwardInjectionParameters @ 0x1400D9788 (IppGetForwardInjectionParameters.c)
 *     IpNlpSetSessionInfo @ 0x1400E45A0 (IpNlpSetSessionInfo.c)
 *     IpIpsProviderSetInterfaceContext @ 0x140119E80 (IpIpsProviderSetInterfaceContext.c)
 *     IpIpsProviderQueryAddressInformation @ 0x14011E530 (IpIpsProviderQueryAddressInformation.c)
 *     IppAddOrDeletePersistentRoutes @ 0x14011EB04 (IppAddOrDeletePersistentRoutes.c)
 *     IppRefreshForwardPathUnderLock @ 0x14012139C (IppRefreshForwardPathUnderLock.c)
 *     IpIpsProviderFindNextHop @ 0x140126DC0 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x140192EC0 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1401930B0 (IpIpsProviderSendIcmpError.c)
 *     IppDispatchMfeQueuedPackets @ 0x140195D14 (IppDispatchMfeQueuedPackets.c)
 *     IppValidateSetAllMfeParameters @ 0x14019660C (IppValidateSetAllMfeParameters.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IppFindInterfaceByIndex(__int64 a1, int a2)
{
  KIRQL v4; // bp
  _QWORD *i; // rax
  _QWORD *v6; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v4 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 160));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 152)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 160));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 152), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 160));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  for ( i = *(_QWORD **)(a1 + 168); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)(a1 + 168) )
    {
      v6 = 0LL;
      goto LABEL_8;
    }
    v6 = i - 22;
    if ( *((_DWORD *)i - 42) == a2 )
      break;
  }
  if ( _InterlockedIncrement64(i - 3) <= 1 )
    __fastfail(0xEu);
LABEL_8:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 160));
  KeLowerIrql(v4);
  return v6;
}
