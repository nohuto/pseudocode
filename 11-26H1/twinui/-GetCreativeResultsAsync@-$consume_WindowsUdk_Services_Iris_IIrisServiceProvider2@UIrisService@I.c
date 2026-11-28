/*
 * XREFs of ?GetCreativeResultsAsync@?$consume_WindowsUdk_Services_Iris_IIrisServiceProvider2@UIrisService@Iris@Services@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@IAEBU?$async_map_view@Uhstring@winrt@@U12@@53@AEBW4RetrieveCreativesOption@Iris@Services@WindowsUdk@3@@Z @ 0x18032A434
 * Callers:
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ClearCacheAsync$_ResumeCoro$1 @ 0x1803261B0 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ClearCacheAsync$_ResumeCoro$1.c)
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeIfValidAsync$_ResumeCoro$1 @ 0x180328E30 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--GetCreativeIfValidAsync$_ResumeCoro$1.c)
 * Callees:
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1801FEC24 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1802075E0 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::consume_WindowsUdk_Services_Iris_IIrisServiceProvider2<winrt::WindowsUdk::Services::Iris::IrisService>::GetCreativeResultsAsync(
        __int64 (__fastcall ****a1)(_QWORD, void *, _QWORD **),
        _QWORD *a2,
        _QWORD *a3,
        unsigned int a4,
        _QWORD *a5,
        _DWORD *a6)
{
  __int64 (__fastcall ***v9)(_QWORD, void *, _QWORD **); // rcx
  int v10; // eax
  _QWORD *v11; // rbx
  int v12; // eax
  __int64 v14; // [rsp+48h] [rbp-28h] BYREF
  int v15; // [rsp+50h] [rbp-20h] BYREF
  __int128 v16; // [rsp+58h] [rbp-18h]
  _QWORD *v17; // [rsp+90h] [rbp+20h] BYREF
  _QWORD *v18; // [rsp+98h] [rbp+28h] BYREF

  v18 = a2;
  v14 = 0LL;
  v9 = *a1;
  if ( v9 )
  {
    v18 = 0LL;
    v10 = (**v9)(v9, &winrt::impl::guid_v<winrt::WindowsUdk::Services::Iris::IIrisServiceProvider2>, &v18);
    v11 = v18;
    v17 = v18;
  }
  else
  {
    v10 = 0;
    v17 = 0LL;
    v11 = 0LL;
  }
  v15 = 0;
  v16 = 0LL;
  winrt::check_hresult((int *)&v18, v10, (__int64)&v15);
  v15 = 0;
  v16 = 0LL;
  v12 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD, _QWORD, _DWORD, __int64 *))(*v11 + 48LL))(
          v11,
          *a3,
          a4,
          *a5,
          *a6,
          &v14);
  winrt::check_hresult((int *)&v18, v12, (__int64)&v15);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v17);
  *a2 = v14;
  return a2;
}
