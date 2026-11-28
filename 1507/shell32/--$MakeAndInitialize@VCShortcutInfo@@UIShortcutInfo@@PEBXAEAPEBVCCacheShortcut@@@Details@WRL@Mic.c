/*
 * XREFs of ??$MakeAndInitialize@VCShortcutInfo@@UIShortcutInfo@@PEBXAEAPEBVCCacheShortcut@@@Details@WRL@Microsoft@@YAJPEAPEAUIShortcutInfo@@$$QEAPEBXAEAPEBVCCacheShortcut@@@Z @ 0x180144890
 * Callers:
 *     ?FindLauncherShortcutForAppID@CAppResolverDataLayer@@UEAAJPEBGPEAPEAUIShortcutInfo@@@Z @ 0x1800C8210 (-FindLauncherShortcutForAppID@CAppResolverDataLayer@@UEAAJPEBGPEAPEAUIShortcutInfo@@@Z.c)
 *     ?EnumItems@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F8E80 (-EnumItems@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??$MakeAndInitialize@VCShortcutInfo@@UIShortcutInfo@@PEBXAEAPEBVCCacheShortcut@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@@012@$$QEAPEBXAEAPEBVCCacheShortcut@@@Z @ 0x180596E0C (--$MakeAndInitialize@VCShortcutInfo@@UIShortcutInfo@@PEBXAEAPEBVCCacheShortcut@@@De_ea_180596E0C.c)
 *     ?Next@CShortcutInfoEnumerator@@UEAAJPEAPEAUIShortcutInfo@@@Z @ 0x1805A41B0 (-Next@CShortcutInfoEnumerator@@UEAAJPEAPEAUIShortcutInfo@@@Z.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIShortcutInfo@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C55C0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIShortcutInfo@@VNil@Details@WRL@Microsoft@@@Det.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShortcutInfo@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C5630 (-Release@-$RuntimeClass@U-$InterfaceList@UIShortcutInfo@@VNil@Details@WRL@Microsoft@@@Details@WR.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CShortcutInfo@@QEAA@XZ @ 0x18014499C (--0CShortcutInfo@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CShortcutInfo,IShortcutInfo,void const *,CCacheShortcut const * &>(
        __int64 **a1,
        __int64 *a2,
        __int64 *a3)
{
  CShortcutInfo *v6; // rax
  __int64 *v7; // rax
  __int64 v8; // rdx
  char *v9; // rbx
  unsigned int Interface; // eax
  volatile int *v11; // rdx
  unsigned int v12; // edi
  __int64 (__fastcall *v13)(char *, volatile int *); // rsi

  *a1 = 0LL;
  v6 = (CShortcutInfo *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = (__int64 *)CShortcutInfo::CShortcutInfo(v6);
    v8 = *a3;
    v9 = (char *)v7;
    v7[3] = *a2;
    v7[2] = v8;
    if ( *(__int64 (__fastcall **)(__int64 *, __int64, __int64 **))*v7 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShortcutInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShortcutInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v7,
                    (__int64)&GUID_196a4b4f_4540_47fb_b4fb_c8ed348552a0,
                    a1);
    else
      Interface = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64 **))*v7)(
                    v7,
                    &GUID_196a4b4f_4540_47fb_b4fb_c8ed348552a0,
                    a1);
    v12 = Interface;
    v13 = *(__int64 (__fastcall **)(char *, volatile int *))(*(_QWORD *)v9 + 16LL);
    if ( v13 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShortcutInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShortcutInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v9,
        v11);
    else
      ((void (__fastcall *)(char *))v13)(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v12;
}
