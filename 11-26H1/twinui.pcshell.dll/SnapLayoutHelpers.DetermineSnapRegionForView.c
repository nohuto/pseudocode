/*
 * XREFs of ?DetermineSnapRegionForView@SnapLayoutHelpers@@YA?AW4SnapRegion@@PEAUIApplicationView@@@Z
 * Callers:
 *     ?IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?IsViewHalfSnappedLeft@CShellSnapComponent@@UEAAHPEAUIApplicationView@@@Z
 *     ?IsViewHalfSnappedRight@CShellSnapComponent@@UEAAHPEAUIApplicationView@@@Z
 *     ?OnWindowArrangementEvent@CSnapAssistControllerBase@@IEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@AEBUWindowArrangementEventArgs@3456@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SnapLayoutHelpers::DetermineSnapRegionForView(__int64 a1)
{
  unsigned int v2; // edi
  __int64 (__fastcall *v3)(__int64, SnapRectHelpers **); // rbx
  int v4; // eax
  wil::details::in1diag3 *v5; // rcx
  SnapRectHelpers *v6; // rcx
  __int64 v8; // rdx
  SnapRectHelpers *v9; // [rsp+20h] [rbp-28h] BYREF
  __int128 v10; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = 0;
  v9 = 0LL;
  v10 = 0LL;
  v3 = *(__int64 (__fastcall **)(__int64, SnapRectHelpers **))(*(_QWORD *)a1 + 80LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  v4 = v3(a1, &v9);
  v5 = retaddr;
  if ( v4 < 0 )
  {
    v8 = 386LL;
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a1 + 128LL))(a1, &v10);
    v5 = retaddr;
    if ( v4 >= 0 )
    {
      v2 = SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea((int *)&v10, v9);
      goto LABEL_4;
    }
    v8 = 387LL;
  }
  wil::details::in1diag3::_Log_Hr(
    v5,
    v8,
    (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
    (const char *)(unsigned int)v4);
LABEL_4:
  v6 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(SnapRectHelpers *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v2;
}
