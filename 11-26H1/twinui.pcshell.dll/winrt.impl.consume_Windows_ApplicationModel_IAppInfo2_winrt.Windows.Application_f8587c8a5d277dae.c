/*
 * XREFs of ?Package@?$consume_Windows_ApplicationModel_IAppInfo2@UAppInfo@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 * Callers:
 *     ?AddGameToMruList@BroadcastDVRComponent@@AEAAXPEAUBroadcastDVRActiveAppInfo@@@Z
 *     ?HasGamingAppCapability@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA_NAEBUhstring@7@@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall winrt::impl::consume_Windows_ApplicationModel_IAppInfo2<winrt::Windows::ApplicationModel::AppInfo>::Package(
        __int64 (__fastcall ****a1)(_QWORD, void *, _QWORD **),
        struct IUnknown *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, void *, struct IUnknown **); // rcx
  signed int v4; // eax
  struct IUnknown *v5; // rbx
  signed int v6; // eax
  unsigned int v8; // [rsp+28h] [rbp-18h] BYREF
  __int128 v9; // [rsp+30h] [rbp-10h]
  struct IUnknown *v10; // [rsp+60h] [rbp+20h] BYREF
  struct IUnknown *v11; // [rsp+68h] [rbp+28h] BYREF
  IUnknownVtbl *v12; // [rsp+70h] [rbp+30h] BYREF

  v11 = a2;
  v12 = 0LL;
  v3 = (__int64 (__fastcall ***)(_QWORD, void *, struct IUnknown **))*a1;
  if ( v3 )
  {
    v11 = 0LL;
    v4 = (**v3)(v3, &winrt::impl::guid_v<winrt::Windows::ApplicationModel::IAppInfo2>, &v11);
    v5 = v11;
    v10 = v11;
  }
  else
  {
    v4 = 0;
    v10 = 0LL;
    v5 = 0LL;
  }
  v8 = 0;
  v9 = 0LL;
  winrt::check_hresult((signed int *)&v11, v4, &v8);
  v8 = 0;
  v9 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IUnknown *, IUnknownVtbl **))v5->lpVtbl[2].QueryInterface)(v5, &v12);
  winrt::check_hresult((signed int *)&v11, v6, &v8);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v10);
  a2->lpVtbl = v12;
  return &a2->lpVtbl;
}
