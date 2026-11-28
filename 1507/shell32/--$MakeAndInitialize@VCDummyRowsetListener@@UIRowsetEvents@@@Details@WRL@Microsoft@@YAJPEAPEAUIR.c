/*
 * XREFs of ??$MakeAndInitialize@VCDummyRowsetListener@@UIRowsetEvents@@@Details@WRL@Microsoft@@YAJPEAPEAUIRowsetEvents@@@Z @ 0x180245AE8
 * Callers:
 *     ?_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x1802491B4 (-_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800A2034 (InlineIsEqualGUID.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDummyRowsetListener@@QEAA@XZ @ 0x180245EF0 (--0CDummyRowsetListener@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITaskHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18059DE50 (-Release@-$RuntimeClass@U-$InterfaceList@UITaskHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDummyRowsetListener,IRowsetEvents>(
        CDummyRowsetListener **a1)
{
  CDummyRowsetListener *v2; // rax
  CDummyRowsetListener *v3; // rax
  CDummyRowsetListener *v4; // rdi
  const GUID *v5; // rcx
  unsigned int v6; // esi

  *a1 = 0LL;
  v2 = (CDummyRowsetListener *)operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CDummyRowsetListener::CDummyRowsetListener(v2);
    *a1 = 0LL;
    v4 = v3;
    if ( InlineIsEqualGUID(&GUID_1551aea5_5d66_4b11_86f5_d5634cb211b9, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = v4;
      (*(void (__fastcall **)(CDummyRowsetListener *))(*(_QWORD *)v4 + 8LL))(v4);
      v6 = 0;
    }
    else if ( InlineIsEqualGUID(v5, v5) )
    {
      *a1 = v4;
      v6 = 0;
      (*(void (__fastcall **)(CDummyRowsetListener *))(*(_QWORD *)v4 + 8LL))(v4);
    }
    else
    {
      v6 = -2147467262;
    }
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITaskHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
