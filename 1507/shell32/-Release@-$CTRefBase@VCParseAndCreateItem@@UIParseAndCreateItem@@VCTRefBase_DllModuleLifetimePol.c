/*
 * XREFs of ?Release@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UEAAKXZ @ 0x180048710
 * Callers:
 *     SHCreateItemFromParsingName @ 0x180047620 (SHCreateItemFromParsingName.c)
 *     ?IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z @ 0x180047BC0 (-IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z.c)
 *     GetUnaliasedItem @ 0x180047F50 (GetUnaliasedItem.c)
 * Callees:
 *     ??_ECParseAndCreateItem@@MEAAPEAXI@Z @ 0x180048790 (--_ECParseAndCreateItem@@MEAAPEAXI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release(
        volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void *(__fastcall *v3)(CParseAndCreateItem *__hidden, unsigned int); // rsi

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    v3 = *(void *(__fastcall **)(CParseAndCreateItem *__hidden, unsigned int))(*(_QWORD *)a1 + 40LL);
    if ( v3 == CParseAndCreateItem::`vector deleting destructor' )
      CParseAndCreateItem::`vector deleting destructor'((CParseAndCreateItem *)a1, 1u);
    else
      v3((CParseAndCreateItem *)a1, 1u);
  }
  return v1;
}
