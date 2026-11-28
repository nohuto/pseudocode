/*
 * XREFs of ??_GCPinnedListEnum@@AEAAPEAXI@Z @ 0x1800EFB2C
 * Callers:
 *     ?Release@CPinnedListEnum@@UEAAKXZ @ 0x1800EF9B0 (-Release@CPinnedListEnum@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@?$CComObject@VCStartMenuPin@@@ATL@@UEAAKXZ @ 0x1800EF2F0 (-Release@-$CComObject@VCStartMenuPin@@@ATL@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CPinnedListEnum *__fastcall CPinnedListEnum::`scalar deleting destructor'(CPinnedListEnum *this)
{
  __int64 v1; // rdi
  __int64 (__fastcall *v3)(__int64); // rsi

  v1 = *((_QWORD *)this + 2);
  *(_QWORD *)this = &CPinnedListEnum::`vftable';
  v3 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL);
  if ( v3 == ATL::CComObject<CStartMenuPin>::Release )
    ATL::CComObject<CStartMenuPin>::Release(v1);
  else
    v3(v1);
  SafeRelease<IShellItemArray>((__int64 *)this + 4);
  CZeroInitNew::operator delete(this);
  return this;
}
