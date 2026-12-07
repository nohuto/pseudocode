/*
 * XREFs of SmKmAllocateMdlForLock
 * Callers:
 *     SmFpAllocate
 *     SmFpPreAllocate
 *     SmKmStoreHelperCommandProcess
 * Callees:
 *     ExAllocatePool3
 *     MmChargeResources
 *     SmAcquireReleaseCharges
 */

_WORD *__fastcall SmKmAllocateMdlForLock(__int64 a1, unsigned __int64 a2)
{
  _WORD *v2; // rsi
  unsigned __int64 v5; // rbx
  _WORD *Pool3; // rax

  v2 = 0LL;
  if ( (unsigned int)MmChargeResources(*(ULONG_PTR ***)(a1 + 2208), a2 >> 12, 3) )
  {
    v5 = (a2 + 4095) >> 12;
    Pool3 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 8 * v5 + 48, 'LPms', &ExtendedParameters, 1u);
    if ( Pool3 )
    {
      *(_QWORD *)Pool3 = 0LL;
      Pool3[4] = 8 * v5 + 48;
      v2 = Pool3;
      *((_DWORD *)Pool3 + 10) = a2;
      Pool3[5] = 0;
      *((_QWORD *)Pool3 + 4) = 0LL;
      *((_DWORD *)Pool3 + 11) = 0;
    }
    else
    {
      SmAcquireReleaseCharges(a1, a2, 3, 1LL);
    }
  }
  return v2;
}
