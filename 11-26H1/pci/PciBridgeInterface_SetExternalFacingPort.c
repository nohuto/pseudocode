/*
 * XREFs of PciBridgeInterface_SetExternalFacingPort @ 0x140027830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciBridgeInterface_SetExternalFacingPort(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 216) || *(_QWORD *)(a1 + 208) )
  {
    result = 0x10000000000LL;
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1712), 0x10000000000uLL);
  }
  return result;
}
