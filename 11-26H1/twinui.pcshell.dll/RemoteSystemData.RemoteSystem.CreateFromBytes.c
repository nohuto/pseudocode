/*
 * XREFs of ?CreateFromBytes@RemoteSystem@RemoteSystemData@@SA?AU12@PEBXI@Z
 * Callers:
 *     ?GetDataFromFileMappings@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA?AURemoteSystem@RemoteSystemData@@AEBUWindowId@UI@56@@Z
 * Callees:
 *     ??$Serialize@UValueSetReader@Details@RemoteSystemData@@@RemoteSystem@RemoteSystemData@@QEAAXAEAUValueSetReader@Details@1@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?DeserializeValueSet@RemoteSystemData@@YA?AUValueSet@Collections@Foundation@Windows@winrt@@PEBXI@Z
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall RemoteSystemData::RemoteSystem::CreateFromBytes(__int64 a1, __int64 a2, unsigned int a3)
{
  struct IUnknown v5[2]; // [rsp+28h] [rbp-10h] BYREF
  IUnknownVtbl *lpVtbl; // [rsp+58h] [rbp+20h] BYREF

  RemoteSystemData::DeserializeValueSet(v5, a2, a3);
  *(_QWORD *)a1 = 0LL;
  *(_WORD *)(a1 + 24) = -1;
  lpVtbl = v5[0].lpVtbl;
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef((__int64 *)&lpVtbl);
  RemoteSystemData::RemoteSystem::Serialize<RemoteSystemData::Details::ValueSetReader>(
    a1,
    (void (__fastcall ****)(_QWORD, void *, __int64 *))&lpVtbl);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&lpVtbl);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v5);
  return a1;
}
