/*
 * XREFs of IppStartRouteManager @ 0x1C00A5600
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 *     IppCleanupRouteManager @ 0x1C015BB00 (IppCleanupRouteManager.c)
 */

__int64 __fastcall IppStartRouteManager(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 Pool; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  PVOID PoolWithTag; // rax

  v2 = 0;
  Pool = FsbCreatePool(*(unsigned __int16 *)(a1 + 52), 0LL, 1634750537LL, 0LL);
  *(_QWORD *)(a1 + 18064) = Pool;
  if ( !Pool )
    goto LABEL_6;
  v4 = FsbCreatePool(*(unsigned __int16 *)(a1 + 54), 0LL, 1885761609LL, 0LL);
  *(_QWORD *)(a1 + 18072) = v4;
  if ( !v4 )
    goto LABEL_6;
  v5 = FsbCreatePool(152LL, 0LL, 1886015561LL, 0LL);
  *(_QWORD *)(a1 + 18088) = v5;
  if ( v5
    && (v6 = FsbCreatePool(*(unsigned __int16 *)(a1 + 50), 0LL, 1920299081LL, 0LL), (*(_QWORD *)(a1 + 18056) = v6) != 0LL)
    && (KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 21040)),
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1000uLL, 0x676E7049u),
        (*(_QWORD *)(a1 + 21024) = PoolWithTag) != 0LL) )
  {
    SystemPrng(PoolWithTag, 4096LL);
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17508), 0x800u);
  }
  else
  {
LABEL_6:
    v2 = -1073741670;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 15LL, &WPP_ffd762bc87b002af210616701fc146aa_Traceguids);
    }
    IppCleanupRouteManager(a1);
  }
  return v2;
}
