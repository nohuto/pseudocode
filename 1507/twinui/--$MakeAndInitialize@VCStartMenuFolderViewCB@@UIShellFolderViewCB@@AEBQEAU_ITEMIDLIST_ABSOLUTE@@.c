/*
 * XREFs of ??$MakeAndInitialize@VCStartMenuFolderViewCB@@UIShellFolderViewCB@@AEBQEAU_ITEMIDLIST_ABSOLUTE@@@Details@WRL@Microsoft@@YAJPEAPEAUIShellFolderViewCB@@AEBQEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18012C51C
 * Callers:
 *     ?_CreateViewObject@?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEAUIShellFolder@@PEAPEAX@Z @ 0x18012C494 (-_CreateViewObject@-$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEAUIShellFolder@@.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIShellFolderViewCB@@U?$InterfaceList@UIFolderViewSettings@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012C620 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIShellFolderViewCB@@U-$InterfaceList@UIFolderVi.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShellFolderViewCB@@U?$InterfaceList@UIFolderViewSettings@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012C630 (-Release@-$RuntimeClass@U-$InterfaceList@UIShellFolderViewCB@@U-$InterfaceList@UIFolderViewSetti.c)
 *     ??0CStartMenuFolderViewCB@@QEAA@XZ @ 0x18012C7B4 (--0CStartMenuFolderViewCB@@QEAA@XZ.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180138064 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CStartMenuFolderViewCB,IShellFolderViewCB,_ITEMIDLIST_ABSOLUTE * const &>(
        _QWORD *a1,
        const struct _ITEMIDLIST_RELATIVE **a2)
{
  CStartMenuFolderViewCB *v4; // rbx
  CStartMenuFolderViewCB *v5; // rax
  int v6; // edi
  __int64 (__fastcall *v7)(CStartMenuFolderViewCB *, GUID *, _QWORD *); // rdi
  int Interface; // eax
  __int64 (__fastcall *v9)(CStartMenuFolderViewCB *); // rsi

  *a1 = 0LL;
  v4 = 0LL;
  v5 = (CStartMenuFolderViewCB *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v4 = CStartMenuFolderViewCB::CStartMenuFolderViewCB(v5);
    v6 = SHILClone(*a2, (struct _ITEMIDLIST_RELATIVE **)v4 + 3);
    if ( v6 >= 0 )
    {
      v7 = **(__int64 (__fastcall ***)(CStartMenuFolderViewCB *, GUID *, _QWORD *))v4;
      if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellFolderViewCB,Microsoft::WRL::Details::InterfaceList<IFolderViewSettings,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellFolderViewCB,Microsoft::WRL::Details::InterfaceList<IFolderViewSettings,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                      v4,
                      &GUID_2047e320_f2a9_11ce_ae65_08002b2e1262,
                      a1);
      else
        Interface = v7(v4, &GUID_2047e320_f2a9_11ce_ae65_08002b2e1262, a1);
      v6 = Interface;
    }
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v4 )
  {
    v9 = *(__int64 (__fastcall **)(CStartMenuFolderViewCB *))(*(_QWORD *)v4 + 16LL);
    if ( v9 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellFolderViewCB,Microsoft::WRL::Details::InterfaceList<IFolderViewSettings,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellFolderViewCB,Microsoft::WRL::Details::InterfaceList<IFolderViewSettings,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
    else
      v9(v4);
  }
  return (unsigned int)v6;
}
