/*
 * XREFs of ?_InitProjectProc@CDevicesFlow@@CAKPEAX@Z @ 0x1802FB328
 * Callers:
 *     ??$_InitializeContract@UProjectFlow@@@CDevicesFlow@@AEAAJAEAV?$CTSmartPtr@UProjectFlow@@VCTContainer_PolicyNewMem@@@@P6AKPEAX@Z_NPEAPEAX@Z @ 0x1802F8E8C (--$_InitializeContract@UProjectFlow@@@CDevicesFlow@@AEAAJAEAV-$CTSmartPtr@UProjectFlow@@VCTConta.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDevicesFlow::_InitProjectProc(_QWORD *a1)
{
  __int64 i; // rdx

  for ( i = 0LL; i < 2; ++i )
    *(_BYTE *)(i + a1[18]) = 1;
  *((_BYTE *)a1 + 128) = 1;
  return 0LL;
}
