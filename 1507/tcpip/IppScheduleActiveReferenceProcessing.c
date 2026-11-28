/*
 * XREFs of IppScheduleActiveReferenceProcessing @ 0x1C0085DFC
 * Callers:
 *     IppStopRouterDiscovery @ 0x1C007FB0C (IppStopRouterDiscovery.c)
 *     IppStartRouterDiscovery @ 0x1C00826CC (IppStartRouterDiscovery.c)
 *     IppDadComplete @ 0x1C0083ABC (IppDadComplete.c)
 *     IppRestartDad @ 0x1C00879E8 (IppRestartDad.c)
 *     Ipv6pRouterDiscoveryTimeout @ 0x1C008AFEC (Ipv6pRouterDiscoveryTimeout.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C008CB74 (IppRemoveLocalAddressUnderLock.c)
 *     IppDadFailed @ 0x1C015FF04 (IppDadFailed.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0071748 (CarAcquireCacheAwareReference.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

_DWORD *__fastcall IppScheduleActiveReferenceProcessing(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  char v5; // r14
  _DWORD *result; // rax
  _DWORD *v9; // rbx

  v5 = a3;
  result = (_DWORD *)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3);
  if ( (_BYTE)result )
  {
    result = *(_DWORD **)(a1 + 40);
    if ( result[5] != 131 )
    {
      result = ExAllocatePoolWithTag((POOL_TYPE)512, 0x25uLL, 0x676E7049u);
      v9 = result;
      if ( result )
      {
        memset(result, 0, 0x25uLL);
        _InterlockedAdd((volatile signed __int32 *)(a1 + 144), 1u);
        if ( a2 )
          CarAcquireCacheAwareReference(*(_QWORD *)(a2 + 32), 1);
        *((_QWORD *)v9 + 2) = a1;
        *((_QWORD *)v9 + 1) = IppActiveReferenceWorker;
        *((_BYTE *)v9 + 24) = v5;
        *(_DWORD *)((char *)v9 + 25) = a4;
        *(_QWORD *)((char *)v9 + 29) = a2;
        return (_DWORD *)NetioInsertWorkQueue(a1 + 240, v9);
      }
    }
  }
  return result;
}
