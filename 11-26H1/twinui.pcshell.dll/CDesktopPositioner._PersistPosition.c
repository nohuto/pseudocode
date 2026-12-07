/*
 * XREFs of ?_PersistPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z
 * Callers:
 *     ?ControlLost@CDesktopPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAPEAUIUnknown@@@Z
 *     ?OnViewClosing@CDesktopPositioner@@UEAAJPEAUIApplicationView@@H@Z
 * Callees:
 *     ??$_Try_emplace@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@$$V@?$map@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@@std@@@6@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@@std@@PEAX@std@@_N@1@$$QEAV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetFullPositionSnapshot@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIOcclusionBasedApplicationViewPosition@@@Z
 *     ?CanMaximizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CDesktopPositioner::_PersistPosition(
        CDesktopPositioner *this,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *))
{
  HWND WindowForView; // rax
  int v5; // edi
  CDesktopPositioner *v6; // rcx
  int FullPositionSnapshot; // eax
  struct IOcclusionBasedApplicationViewPosition *v8; // rdi
  __int64 v9; // rax
  struct IApplicationView *v10; // rdx
  __int64 v11; // rsi
  __int64 (__fastcall ***v12)(ApplicationViewHelpers *, GUID *, __int64 *); // rcx
  int v13; // eax
  int v15; // eax
  unsigned int v16; // ebx
  struct IOcclusionBasedApplicationViewPosition *v17; // rcx
  __int64 (__fastcall ***v18)(ApplicationViewHelpers *, GUID *, __int64 *); // [rsp+30h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-38h] BYREF
  __int64 v20; // [rsp+40h] [rbp-30h]
  __int64 v21; // [rsp+48h] [rbp-28h]
  LPVOID v22[4]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  struct IOcclusionBasedApplicationViewPosition *v24; // [rsp+B0h] [rbp+40h] BYREF
  struct IOcclusionBasedApplicationViewPosition *v25; // [rsp+B8h] [rbp+48h] BYREF

  WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(a2, (struct IApplicationView *)a2);
  if ( WindowForView && !IsWindowVisible(WindowForView) )
  {
    return 0LL;
  }
  v22[0] = 0LL;
  v22[1] = (LPVOID)-1LL;
  v22[2] = (LPVOID)-1LL;
  v5 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), LPVOID *))(*a2)[17])(
         a2,
         v22);
  if ( v5 < 0 )
  {
LABEL_14:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
    return (unsigned int)v5;
  }
  v24 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  FullPositionSnapshot = CDesktopPositioner::_GetFullPositionSnapshot(v6, (struct IApplicationView *)a2, &v24);
  v5 = FullPositionSnapshot;
  if ( FullPositionSnapshot < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2568LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)FullPositionSnapshot);
LABEL_13:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    goto LABEL_14;
  }
  v8 = v24;
  v18 = a2;
  ((void (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *)))(*a2)[1])(a2);
  v9 = std::map<Microsoft::WRL::ComPtr<IApplicationView>,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>>::_Try_emplace<Microsoft::WRL::ComPtr<IApplicationView>,>(
         (__int64 *)this + 48,
         (__int64)&pv,
         &v18);
  v11 = *(_QWORD *)v9;
  if ( *(struct IOcclusionBasedApplicationViewPosition **)(*(_QWORD *)v9 + 40LL) != v8 )
  {
    v25 = v8;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v25);
    v25 = *(struct IOcclusionBasedApplicationViewPosition **)(v11 + 40);
    *(_QWORD *)(v11 + 40) = v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  }
  v12 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *)))(*v12)[2])(v12);
  }
  if ( !ApplicationViewHelpers::CanMaximizeView(a2, v10) )
  {
LABEL_24:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
    return 0LL;
  }
  pv = 0LL;
  v20 = -1LL;
  v21 = -1LL;
  v13 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), LPVOID *))(*a2)[61])(
          a2,
          &pv);
  v5 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2583LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)v13);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
    goto LABEL_13;
  }
  v15 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, LPVOID, struct IOcclusionBasedApplicationViewPosition *))(**((_QWORD **)this + 34) + 32LL))(
          *((_QWORD *)this + 34),
          v22[0],
          pv,
          v24);
  v16 = v15;
  if ( v15 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2584LL,
    (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    (const char *)(unsigned int)v15);
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v20 = 0LL;
  v21 = 0LL;
  v17 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(struct IOcclusionBasedApplicationViewPosition *))(*(_QWORD *)v17 + 16LL))(v17);
  }
  if ( v22[0] )
  {
    CoTaskMemFree(v22[0]);
  }
  return v16;
}
