/*
 * XREFs of ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z
 * Callers:
 *     ?MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z
 *     ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z
 * Callees:
 *     ??0?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z
 *     ??DIterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA?AV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@XZ
 *     ?begin@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA?AVIterator@12@XZ
 *     ?clear@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAXXZ
 *     ?end@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA?AVIterator@12@XZ
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@AEAAXXZ
 *     ?GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePair@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CompactOverlayPositioner::GetViewSizeVectorFromObjectArray(__int64 a1, __int64 a2, __int64 **a3)
{
  struct IApplicationView *v6; // rbx
  CompactOverlayPositioner *v7; // rcx
  int SizeFromView; // eax
  unsigned __int32 cx; // edi
  const char *v10; // r9
  __int64 v11[2]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v12[2]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v13; // [rsp+40h] [rbp-48h] BYREF
  __int64 v14[2]; // [rsp+48h] [rbp-40h] BYREF
  int v15; // [rsp+58h] [rbp-30h] BYREF
  __int64 v16[5]; // [rsp+60h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v18; // [rsp+90h] [rbp+8h] BYREF
  struct tagSIZE v19; // [rsp+98h] [rbp+10h] BYREF
  struct IApplicationView *v20; // [rsp+A8h] [rbp+20h] BYREF

  v18 = a1;
  std::vector<ViewSizePair>::clear(a3);
  LODWORD(v18) = 0;
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 24LL))(a2, &v18);
  if ( !(_DWORD)v18 )
  {
    return 0LL;
  }
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>(
    (__int64)v12,
    (struct IObjectArray *)a2);
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::begin(
    (__int64)v12,
    (__int64)&v13);
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::end(
    (__int64)v12,
    (__int64)&v15);
  while ( 1 )
  {
    if ( v13 == v15 && v14[1] == v16[1] )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v16);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v14);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v12);
      return 0LL;
    }
    details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::operator*(
      (__int64)&v13,
      (__int64 *)&v20);
    v19 = 0LL;
    v6 = v20;
    SizeFromView = CompactOverlayPositioner::GetSizeFromView(v7, v20, &v19);
    cx = SizeFromView;
    if ( SizeFromView < 0 )
    {
      break;
    }
    v11[0] = (__int64)v6;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v11);
    v11[1] = (__int64)v19;
    try
    {
      std::vector<ViewSizePair>::push_back(a3, v11);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v11);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
      ++v13;
    }
    catch ( ... )
    {
      v19.cx = wil::details::in1diag3::Return_CaughtException(
                 retaddr,
                 (void *)0x4BE,
                 (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
                 v10);
      cx = v19.cx;
      goto LABEL_11;
    }
    details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v13);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1208LL,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    (const char *)(unsigned int)SizeFromView);
LABEL_11:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v16);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v14);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v12);
  return cx;
}
