/*
 * XREFs of ??$MakeAndInitialize@VCAppsFolderEnumIDList@@UIEnumIDList@@QEAVCAppsFolder@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIEnumIDList@@$$QEBQEAVCAppsFolder@@AEAK@Z @ 0x1800F9E44
 * Callers:
 *     ?EnumObjects@CAppsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1800F9CB0 (-EnumObjects@CAppsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetStartMenuAppItemsEnumerator@CAppsFolder@@QEAAJPEAPEAUIEnumObjects@@@Z @ 0x1800F9AD0 (-GetStartMenuAppItemsEnumerator@CAppsFolder@@QEAAJPEAPEAUIEnumObjects@@@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIEnumIDList@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F9F30 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIEnumIDList@@VNil@Details@WRL@Microsoft@@@Detai.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIEnumIDList@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F9FB0 (-Release@-$RuntimeClass@U-$InterfaceList@UIEnumIDList@@VNil@Details@WRL@Microsoft@@@Details@WRL@.c)
 *     ??0CAppsFolderEnumIDList@@QEAA@XZ @ 0x1800FBD98 (--0CAppsFolderEnumIDList@@QEAA@XZ.c)
 *     ??4?$ComPtr@VCAppsFolder@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppsFolder@@@Z @ 0x180135898 (--4-$ComPtr@VCAppsFolder@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppsFolder@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppsFolderEnumIDList,IEnumIDList,CAppsFolder * const,unsigned long &>(
        _QWORD *a1,
        __int64 *a2,
        _DWORD *a3)
{
  CAppsFolderEnumIDList *v5; // rbx
  CAppsFolderEnumIDList *v7; // rax
  CAppsFolderEnumIDList *v8; // rax
  __int64 v9; // rdx
  int StartMenuAppItemsEnumerator; // eax
  unsigned int v11; // edi
  __int64 (__fastcall *v12)(CAppsFolderEnumIDList *, GUID *, _QWORD *); // rdi
  unsigned int Interface; // eax
  __int64 (__fastcall *v14)(CAppsFolderEnumIDList *); // rsi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a1 = 0LL;
  v5 = 0LL;
  v7 = (CAppsFolderEnumIDList *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    v8 = CAppsFolderEnumIDList::CAppsFolderEnumIDList(v7);
    v9 = *a2;
    v5 = v8;
    *((_DWORD *)v8 + 4) = *a3;
    Microsoft::WRL::ComPtr<CAppsFolder>::operator=((char *)v8 + 32, v9);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v5 + 3);
    StartMenuAppItemsEnumerator = CAppsFolder::GetStartMenuAppItemsEnumerator(
                                    *((CAppsFolder **)v5 + 4),
                                    (struct IEnumObjects **)v5 + 3);
    v11 = StartMenuAppItemsEnumerator;
    if ( StartMenuAppItemsEnumerator < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x6A,
        (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)(unsigned int)StartMenuAppItemsEnumerator);
    }
    else
    {
      v12 = **(__int64 (__fastcall ***)(CAppsFolderEnumIDList *, GUID *, _QWORD *))v5;
      if ( (char *)v12 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnumIDList,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnumIDList,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                      v5,
                      &GUID_000214f2_0000_0000_c000_000000000046,
                      a1);
      else
        Interface = v12(v5, &GUID_000214f2_0000_0000_c000_000000000046, a1);
      v11 = Interface;
    }
  }
  else
  {
    v11 = -2147024882;
  }
  if ( v5 )
  {
    v14 = *(__int64 (__fastcall **)(CAppsFolderEnumIDList *))(*(_QWORD *)v5 + 16LL);
    if ( v14 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnumIDList,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnumIDList,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v5);
    else
      v14(v5);
  }
  return v11;
}
