/*
 * XREFs of PciBus_HandleDirectedDripsTransitions @ 0x140012E48
 * Callers:
 *     PciBus_SendDx @ 0x1400123C4 (PciBus_SendDx.c)
 *     PciBusSystemPowerCompletion @ 0x140012550 (PciBusSystemPowerCompletion.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciBus_HandleDirectedDripsTransitions(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax

  result = *(unsigned int *)(a2 + 8);
  if ( *(_DWORD *)(a2 + 24) == 1 )
  {
    if ( (result & 0x800000) != 0 && _bittest64((const signed __int64 *)(a1 + 1112), 0x20u) && a3 == 1 )
    {
      result = *(_QWORD *)(a1 + 1296);
      if ( result )
        result = ((__int64 (__fastcall *)(_QWORD, _QWORD))result)(*(_QWORD *)(a1 + 1272), 0LL);
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 1112), 0xFFFFFFFEFFFFFFFFuLL);
    }
  }
  else if ( *(_DWORD *)(a2 + 24) == 5 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 1112), 0xFFFFFFFEFFFFFFFFuLL);
    if ( (result & 0x800000) != 0 )
    {
      result = *(_DWORD *)(a1 + 1112) & 0xC0000000;
      if ( result == 3221225472LL && a3 == 4 )
      {
        result = *(_QWORD *)(a1 + 1296);
        if ( result )
        {
          LOBYTE(a2) = 1;
          result = ((__int64 (__fastcall *)(_QWORD, __int64))result)(*(_QWORD *)(a1 + 1272), a2);
          _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x100000000uLL);
        }
      }
    }
  }
  return result;
}
