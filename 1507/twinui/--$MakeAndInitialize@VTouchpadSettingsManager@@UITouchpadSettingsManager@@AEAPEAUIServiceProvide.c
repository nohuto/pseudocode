/*
 * XREFs of ??$MakeAndInitialize@VTouchpadSettingsManager@@UITouchpadSettingsManager@@AEAPEAUIServiceProvider@@AEAPEAUIImmersiveSettingsCache@@@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadSettingsManager@@AEAPEAUIServiceProvider@@AEAPEAUIImmersiveSettingsCache@@@Z @ 0x1800DE2FC
 * Callers:
 *     ?TouchpadSettingsManager_CreateInstance@@YAJPEAUIServiceProvider@@PEAUIImmersiveSettingsCache@@AEBU_GUID@@PEAPEAX@Z @ 0x1800DE1C4 (-TouchpadSettingsManager_CreateInstance@@YAJPEAUIServiceProvider@@PEAUIImmersiveSettingsCache@@A.c)
 * Callees:
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x1800C6994 (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITouchpadSettingsManager@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DE420 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITouchpadSettingsManager@@VNil@Details@WRL@Micr.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITouchpadSettingsManager@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DE4A0 (-Release@-$RuntimeClass@U-$InterfaceList@UITouchpadSettingsManager@@VNil@Details@WRL@Microsoft@@.c)
 *     ??0TouchpadSettingsManager@@QEAA@XZ @ 0x1800DE77C (--0TouchpadSettingsManager@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadSettingsManager,ITouchpadSettingsManager,IServiceProvider * &,IImmersiveSettingsCache * &>(
        _QWORD *a1,
        __int64 *a2,
        __int64 *a3)
{
  TouchpadSettingsManager *v6; // rax
  TouchpadSettingsManager *v7; // rdi
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(TouchpadSettingsManager *, GUID *, _QWORD *); // rbx
  unsigned int Interface; // eax
  unsigned int v11; // ebx
  __int64 (__fastcall *v12)(TouchpadSettingsManager *); // rsi

  *a1 = 0LL;
  v6 = (TouchpadSettingsManager *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = TouchpadSettingsManager::TouchpadSettingsManager(v6);
    v8 = *a3;
    Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((__int64 *)v7 + 2, *a2);
    Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((__int64 *)v7 + 3, v8);
    v9 = **(__int64 (__fastcall ***)(TouchpadSettingsManager *, GUID *, _QWORD *))v7;
    if ( (char *)v9 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITouchpadSettingsManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITouchpadSettingsManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v7,
                    &GUID_650816e3_f8ed_4b63_8f1f_f774eccc36c4,
                    a1);
    else
      Interface = v9(v7, &GUID_650816e3_f8ed_4b63_8f1f_f774eccc36c4, a1);
    v11 = Interface;
    v12 = *(__int64 (__fastcall **)(TouchpadSettingsManager *))(*(_QWORD *)v7 + 16LL);
    if ( v12 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITouchpadSettingsManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITouchpadSettingsManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v7);
    else
      v12(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v11;
}
