/*
 * XREFs of IppFindInterfaceByIndex
 * Callers:
 *     IpIpsProviderFindNextHop
 *     IpIpsProviderQueryAddressInformation
 *     IpIpsProviderQueryInterfaceInformation
 *     IpIpsProviderSendIcmpError
 *     IpIpsProviderSetInterfaceContext
 *     IpNlpReferenceLocalAddress
 *     IpNlpSetSessionInfo
 *     IppAddOrDeletePersistentRoutes
 *     IppCreateMulticastSessionState
 *     IppDispatchMfeQueuedPackets
 *     IppEvaluateSortInformation
 *     IppFindInterfaceByRequest
 *     IppGetForwardInjectionParameters
 *     IppGetInterface
 *     IppIpsInjectPackets
 *     IppIpsL2ForwardPackets
 *     IppRefreshForwardPathUnderLock
 *     IppValidateSetAllMfeParameters
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IppFindInterfaceByIndex(__int64 a1, int a2)
{
  KIRQL v4; // bp
  _QWORD *i; // rax
  _QWORD *v6; // rdi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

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
    {
      break;
    }
  }
  if ( _InterlockedIncrement64(i - 3) <= 1 )
  {
    __fastfail(0xEu);
  }
LABEL_8:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 160));
  KeLowerIrql(v4);
  return v6;
}
