/*
 * XREFs of MiGetSystemCacheReverseMap
 * Callers:
 *     MiComputePxeWalkAction
 *     MiReleaseSystemCacheView
 *     MiSynchronizeSystemVa
 *     MiTrimViewVaIsCandidate
 *     MmCopyToCachedPage
 *     MmFreeSystemCacheReserveView
 *     MmHardFaultBytesRequired
 *     MmMapViewInSystemCache
 *     MmUnmapViewInSystemCache
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetSystemCacheReverseMap(unsigned __int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rax

  v2 = 6 * ((*(_QWORD *)(((a1 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL) >> 12) & 0xFFFFFFFFFFLL);
  v3 = *(_QWORD *)(48 * ((*(_QWORD *)(((a1 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL) >> 12) & 0xFFFFFFFFFFLL)
                 - 0x220000000000LL) >> 1;
  LODWORD(v3) = v3 & 0x7FFFFFFF;
  v4 = v3 | ((unsigned __int64)(*(_DWORD *)(8 * v2 - 0x220000000000LL + 36) & 0x3FF0000) << 15);
  if ( v4 )
  {
    if ( (unsigned __int64)(v4 - 0x10000000000LL) <= 1 )
    {
      if ( v4 != 0x10000000001LL || !PsInitialSystemProcess )
      {
        return v4 + 40 * ((a1 >> 18) & 7);
      }
      v4 = (__int64)PsInitialSystemProcess;
    }
    else
    {
      v4 = qword_140E37F50 + 16 * (v4 - 1);
    }
    if ( v4 )
    {
      return v4 + 40 * ((a1 >> 18) & 7);
    }
  }
  return 0LL;
}
