/*
 * XREFs of ?CreateStatusBarPropertyStore@@YAJPEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18001F25C
 * Callers:
 *     ?_InitializeWork@CGetPropertiesWorkItem@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x180021370 (-_InitializeWork@CGetPropertiesWorkItem@@AEAAJPEAPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?Release@?$CTRefBase@VCStatusBarPropertyStore@@UIPropertyStore@@VCTRefBase_NoModuleLifetimePolicy@@@@UEAAKXZ @ 0x18001FCF0 (-Release@-$CTRefBase@VCStatusBarPropertyStore@@UIPropertyStore@@VCTRefBase_NoModuleLifetimePolic.c)
 *     ?QueryInterface@?$CTRefBase@VCStatusBarPropertyStore@@UIPropertyStore@@VCTRefBase_NoModuleLifetimePolicy@@@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001FD50 (-QueryInterface@-$CTRefBase@VCStatusBarPropertyStore@@UIPropertyStore@@VCTRefBase_NoModuleLifeti.c)
 *     ??0CStatusBarPropertyStore@@AEAA@PEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@@Z @ 0x1800218AC (--0CStatusBarPropertyStore@@AEAA@PEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@@.c)
 *     ?_Initialize@CStatusBarPropertyStore@@AEAAJXZ @ 0x180021AD0 (-_Initialize@CStatusBarPropertyStore@@AEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CreateStatusBarPropertyStore(
        struct IShellItem2 *a1,
        struct IShellItemArray *a2,
        unsigned int a3,
        struct IShellItemArray *a4,
        unsigned int a5,
        const struct _tagpropertykey *a6,
        const struct _GUID *a7,
        void **a8)
{
  CStatusBarPropertyStore *v12; // rax
  CStatusBarPropertyStore *v13; // rdi
  int v14; // ebx
  __int64 (__fastcall *v15)(CStatusBarPropertyStore *, GUID *, void **); // rbx
  int Interface; // eax
  void (__fastcall *v17)(CStatusBarPropertyStore *); // rsi

  v12 = (CStatusBarPropertyStore *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v12 )
    v13 = CStatusBarPropertyStore::CStatusBarPropertyStore(v12, a1, a2, a3, a4, a5, a6);
  else
    v13 = 0LL;
  if ( v13 )
  {
    (*(void (__fastcall **)(CStatusBarPropertyStore *))(*(_QWORD *)v13 + 8LL))(v13);
    v14 = CStatusBarPropertyStore::_Initialize(v13);
    if ( v14 >= 0 )
    {
      v15 = **(__int64 (__fastcall ***)(CStatusBarPropertyStore *, GUID *, void **))v13;
      if ( (char *)v15 == (char *)CTRefBase<CStatusBarPropertyStore,IPropertyStore,CTRefBase_NoModuleLifetimePolicy>::QueryInterface )
        Interface = CTRefBase<CStatusBarPropertyStore,IPropertyStore,CTRefBase_NoModuleLifetimePolicy>::QueryInterface(
                      v13,
                      &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                      a8);
      else
        Interface = v15(v13, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, a8);
      v14 = Interface;
    }
    v17 = *(void (__fastcall **)(CStatusBarPropertyStore *))(*(_QWORD *)v13 + 16LL);
    if ( (char *)v17 == (char *)CTRefBase<CStatusBarPropertyStore,IPropertyStore,CTRefBase_NoModuleLifetimePolicy>::Release )
      CTRefBase<CStatusBarPropertyStore,IPropertyStore,CTRefBase_NoModuleLifetimePolicy>::Release(v13);
    else
      v17(v13);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v14;
}
