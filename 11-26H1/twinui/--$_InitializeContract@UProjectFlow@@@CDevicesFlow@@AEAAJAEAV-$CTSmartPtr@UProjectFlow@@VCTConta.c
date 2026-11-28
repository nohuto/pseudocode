/*
 * XREFs of ??$_InitializeContract@UProjectFlow@@@CDevicesFlow@@AEAAJAEAV?$CTSmartPtr@UProjectFlow@@VCTContainer_PolicyNewMem@@@@P6AKPEAX@Z_NPEAPEAX@Z @ 0x1802F8E8C
 * Callers:
 *     ?_InitializeProjectContract@CDevicesFlow@@AEAAJXZ @ 0x1802FB3B8 (-_InitializeProjectContract@CDevicesFlow@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$CTSmartObj@PEAUProjectFlow@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1802FA6B4 (-Release@-$CTSmartObj@PEAUProjectFlow@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@.c)
 *     ?_InitProjectProc@CDevicesFlow@@CAKPEAX@Z @ 0x1802FB328 (-_InitProjectProc@CDevicesFlow@@CAKPEAX@Z.c)
 */

__int64 __fastcall CDevicesFlow::_InitializeContract<ProjectFlow>(void *a1, __int64 a2)
{
  unsigned int v2; // ebx
  _OWORD *v5; // rax
  _OWORD *v6; // rdi

  v2 = 0;
  if ( *(_QWORD *)a2 )
  {
    *(_BYTE *)(*(_QWORD *)a2 + 12LL) = 0;
  }
  else
  {
    v5 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v6 = v5;
    if ( v5 )
    {
      *v5 = 0LL;
      v5[1] = 0LL;
    }
    else
    {
      v6 = 0LL;
    }
    CTSmartObj<ProjectFlow *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a2);
    *(_QWORD *)a2 = v6;
    if ( v6 )
      CDevicesFlow::_InitProjectProc(a1);
    else
      return (unsigned int)-2147024882;
  }
  return v2;
}
