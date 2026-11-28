/*
 * XREFs of ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x1800588CC
 * Callers:
 *     ?WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ @ 0x1800581A0 (-WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ.c)
 *     ?MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1800ABFF0 (-MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z @ 0x180171EB0 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z.c)
 *     ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z @ 0x1801733D0 (-MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z.c)
 *     ?MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z @ 0x180173590 (-MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z.c)
 * Callees:
 *     ?end@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@XZ @ 0x18002373C (-end@-$_Tree@V-$_Tmap_traits@KV-$unique_ptr@VSmartCookie@@U-$default_delete@VSmartCookie@@@std@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?end@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@XZ @ 0x18004ADBC (-end@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManag.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x1800558C0 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z @ 0x1800AE444 (-ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4.c)
 *     ??C?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UViewSizePair@@@std@@@std@@@std@@QEBAPEAUViewSizePair@@XZ @ 0x1800F5324 (--C-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UViewSizePair@@@std@@@std@@@std@@QEBAPEAUV.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?GetNonClientArea@CompactOverlayPositioner@@AEAA?AUtagSIZE@@PEAUHWND__@@AEBU2@I@Z @ 0x1801729F4 (-GetNonClientArea@CompactOverlayPositioner@@AEAA-AUtagSIZE@@PEAUHWND__@@AEBU2@I@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CompactOverlayPositioner::MoveViewsToMonitor(
        __int64 a1,
        __int64 *a2,
        _QWORD *a3,
        _QWORD *a4,
        unsigned __int8 a5,
        char a6)
{
  __int64 v6; // rax
  __int64 (__fastcall *v9)(__int64 *, __int128 *); // rax
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v13; // rax
  int SystemMetrics; // ebx
  int v15; // ebx
  int v16; // eax
  int v17; // r12d
  int v18; // r13d
  int v19; // r14d
  int v20; // esi
  _QWORD *v21; // rcx
  _QWORD *i; // rbx
  struct IApplicationView *v23; // rdx
  const struct tagSIZE *WindowForView; // rax
  CompactOverlayPositioner *v25; // rcx
  __int64 v26; // rax
  _QWORD *v27; // rcx
  int v28; // r10d
  int v29; // r11d
  _QWORD *v30; // rax
  __int64 v31; // r8
  char v32; // r9
  int v33; // eax
  __int64 v34; // r9
  int v35; // eax
  unsigned int v36; // edi
  int v37; // [rsp+30h] [rbp-69h] BYREF
  int v38; // [rsp+34h] [rbp-65h] BYREF
  int v39; // [rsp+38h] [rbp-61h] BYREF
  int v40; // [rsp+3Ch] [rbp-5Dh]
  int v41; // [rsp+40h] [rbp-59h]
  _QWORD *v42; // [rsp+48h] [rbp-51h] BYREF
  HWND__ v43; // [rsp+50h] [rbp-49h] BYREF
  int v44; // [rsp+54h] [rbp-45h]
  __int64 v45; // [rsp+58h] [rbp-41h] BYREF
  _QWORD *v46; // [rsp+60h] [rbp-39h]
  _QWORD *v47; // [rsp+68h] [rbp-31h]
  __int64 v48; // [rsp+70h] [rbp-29h]
  __int64 v49; // [rsp+78h] [rbp-21h] BYREF
  __int64 v50; // [rsp+80h] [rbp-19h] BYREF
  int v51[4]; // [rsp+88h] [rbp-11h] BYREF
  __int128 v52; // [rsp+98h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+4Fh]

  v6 = *a2;
  v48 = a1;
  v47 = a4;
  v46 = a3;
  v9 = *(__int64 (__fastcall **)(__int64 *, __int128 *))(v6 + 88);
  v37 = 0;
  v52 = 0LL;
  v10 = v9(a2, &v52);
  if ( v10 < 0 )
  {
    v11 = 1231LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v10);
    return (unsigned int)v10;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, __int64 *, int *))(*(_QWORD *)(a1 + 104) + 32LL))(a1 + 104, a2, &v37);
  if ( v10 < 0 )
  {
    v11 = 1232LL;
    goto LABEL_3;
  }
  v13 = *a2;
  v38 = 0;
  v39 = 0;
  v10 = (*(__int64 (__fastcall **)(__int64 *, int *, int *))(v13 + 112))(a2, &v38, &v39);
  if ( v10 < 0 )
  {
    v11 = 1236LL;
    goto LABEL_3;
  }
  SystemMetrics = GetSystemMetrics(32);
  v15 = SystemMetrics - GetSystemMetrics(5);
  v16 = GetSystemMetrics(92);
  v17 = v37;
  v18 = -v37;
  v19 = v37 + DWORD1(v52);
  v40 = DWORD2(v52) + v16 + v15 - v37;
  v20 = v40;
  v41 = v37 + DWORD1(v52);
  std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
    v46,
    &v42);
  for ( i = v42;
        i != (_QWORD *)*std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
                          (__int64)v21,
                          &v49);
        v42 = i )
  {
    WindowForView = (const struct tagSIZE *)ApplicationViewHelpers::GetWindowForView(
                                              (int (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))*i,
                                              v23);
    CompactOverlayPositioner::GetNonClientArea(v25, &v43, WindowForView, (_DWORD)i + 8);
    v26 = std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ViewSizePair>>>::operator->(&v42);
    v27 = v47;
    v28 = v43.unused + *(_DWORD *)(v26 + 8);
    v29 = v44 + *((_DWORD *)i + 3);
LABEL_11:
    if ( v19 + v29 > SHIDWORD(v52) || v20 - v28 < (int)v52 )
    {
      v20 = v40;
      v19 = v41;
    }
    else
    {
      std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
        v27,
        &v45);
      while ( 1 )
      {
        v30 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
                (__int64)v27,
                &v50);
        if ( v31 == *v30 )
          break;
        if ( *(_DWORD *)(v31 + 8) == v20 && *(_DWORD *)(v31 + 4) == v19 )
          v32 = 1;
        v45 = v31 + 16;
        if ( v32 )
        {
          v20 += v18;
          v19 += v17;
          goto LABEL_11;
        }
      }
    }
    *(_OWORD *)v51 = 0LL;
    v51[1] = v19;
    v51[2] = v20;
    if ( a5 )
    {
      v51[3] = v29 + v19;
      v33 = v20 - v28;
    }
    else
    {
      v51[3] = v19 + *((_DWORD *)i + 3);
      v33 = v20 - *((_DWORD *)i + 2);
    }
    v51[0] = v33;
    v34 = (a5 + 4) | 8u;
    if ( !a6 )
      v34 = (unsigned int)a5 + 4;
    v35 = CompactOverlayPositioner::ApplyStyleToView(v48, a2, *i, v34, v51);
    v36 = v35;
    if ( v35 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x528,
        (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v35);
      return v36;
    }
    v21 = v46;
    v20 += v18;
    v19 += v17;
    i += 2;
  }
  return 0LL;
}
