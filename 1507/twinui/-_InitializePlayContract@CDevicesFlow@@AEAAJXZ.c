/*
 * XREFs of ?_InitializePlayContract@CDevicesFlow@@AEAAJXZ @ 0x180474760
 * Callers:
 *     <none>
 * Callees:
 *     ??$_InitializeContract@UPlaytoFlow@@@CDevicesFlow@@AEAAJAEAV?$CTSmartPtr@UPlaytoFlow@@VCTContainer_PolicyNewMem@@@@P6AKPEAX@Z_NPEAPEAX@Z @ 0x180471E28 (--$_InitializeContract@UPlaytoFlow@@@CDevicesFlow@@AEAAJAEAV-$CTSmartPtr@UPlaytoFlow@@VCTContain.c)
 */

__int64 __fastcall CDevicesFlow::_InitializePlayContract(HANDLE *this, __int64 a2, __int64 a3, __int64 a4)
{
  return CDevicesFlow::_InitializeContract<PlaytoFlow>(this, (__int64)(this + 23), a3, a4, this + 21);
}
