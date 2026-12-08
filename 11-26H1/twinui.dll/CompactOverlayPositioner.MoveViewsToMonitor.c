/*
 * XREFs of ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z
 * Callers:
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z
 *     ?MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z
 *     ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z
 *     ?MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z
 *     ?WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ
 * Callees:
 *     ??C?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UViewSizePair@@@std@@@std@@@std@@QEBAPEAUViewSizePair@@XZ
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z
 *     ?end@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@XZ
 *     ?end@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@XZ
 *     ?GetNonClientArea@CompactOverlayPositioner@@AEAA?AUtagSIZE@@PEAUHWND__@@AEBU2@I@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CompactOverlayPositioner::MoveViewsToMonitor(
        __int64 a1,
        struct IImmersiveMonitor *a2,
        _QWORD *a3,
        _QWORD *a4,
        char a5,
        char a6)
{
  __int64 v6; // rax
  __int64 (__fastcall *v9)(struct IImmersiveMonitor *, __int128 *); // rax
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
  __int64 i; // rbx
  struct IApplicationView *v23; // rdx
  int v24; // edi
  struct tagSIZE *WindowForView; // rax
  CompactOverlayPositioner *v26; // rcx
  __int64 v27; // rax
  _QWORD *v28; // rcx
  int v29; // r10d
  int v30; // r11d
  _QWORD *v31; // rax
  __int64 v32; // r8
  char v33; // r9
  int v34; // eax
  char v35; // r9
  int v36; // eax
  unsigned int v37; // edi
  int v38; // [rsp+30h] [rbp-69h] BYREF
  int v39; // [rsp+34h] [rbp-65h] BYREF
  int v40; // [rsp+38h] [rbp-61h] BYREF
  int v41; // [rsp+3Ch] [rbp-5Dh]
  int v42; // [rsp+40h] [rbp-59h]
  __int64 v43; // [rsp+48h] [rbp-51h] BYREF
  HWND__ v44; // [rsp+50h] [rbp-49h] BYREF
  int v45; // [rsp+54h] [rbp-45h]
  __int64 v46; // [rsp+58h] [rbp-41h] BYREF
  _QWORD *v47; // [rsp+60h] [rbp-39h]
  _QWORD *v48; // [rsp+68h] [rbp-31h]
  __int64 v49; // [rsp+70h] [rbp-29h]
  __int64 v50; // [rsp+78h] [rbp-21h] BYREF
  __int64 v51; // [rsp+80h] [rbp-19h] BYREF
  int v52[4]; // [rsp+88h] [rbp-11h] BYREF
  __int128 v53; // [rsp+98h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+4Fh]

  v6 = *(_QWORD *)a2;
  v49 = a1;
  v48 = a4;
  v47 = a3;
  v9 = *(__int64 (__fastcall **)(struct IImmersiveMonitor *, __int128 *))(v6 + 88);
  v38 = 0;
  v53 = 0LL;
  v10 = v9(a2, &v53);
  if ( v10 < 0 )
  {
    v11 = 1231LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v10);
    return (unsigned int)v10;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, struct IImmersiveMonitor *, int *))(*(_QWORD *)(a1 + 104) + 32LL))(
          a1 + 104,
          a2,
          &v38);
  if ( v10 < 0 )
  {
    v11 = 1232LL;
    goto LABEL_3;
  }
  v13 = *(_QWORD *)a2;
  v39 = 0;
  v40 = 0;
  v10 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *, int *))(v13 + 112))(a2, &v39, &v40);
  if ( v10 < 0 )
  {
    v11 = 1236LL;
    goto LABEL_3;
  }
  SystemMetrics = GetSystemMetrics(32);
  v15 = SystemMetrics - GetSystemMetrics(5);
  v16 = GetSystemMetrics(92);
  v17 = v38;
  v18 = -v38;
  v19 = v38 + DWORD1(v53);
  v41 = DWORD2(v53) + v16 + v15 - v38;
  v20 = v41;
  v42 = v38 + DWORD1(v53);
  std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
    v47,
    &v43);
  for ( i = v43;
        i != *std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
                (__int64)v21,
                &v50);
        v43 = i )
  {
    v24 = v39;
    WindowForView = (struct tagSIZE *)ApplicationViewHelpers::GetWindowForView(
                                        *(int (__fastcall ****)(ApplicationViewHelpers *, GUID *, __int64 *))i,
                                        v23);
    CompactOverlayPositioner::GetNonClientArea(v26, &v44, WindowForView, (LONG *)(i + 8), v24);
    v27 = std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ViewSizePair>>>::operator->((__int64)&v43);
    v28 = v48;
    v29 = v44.unused + *(_DWORD *)(v27 + 8);
    v30 = v45 + *(_DWORD *)(i + 12);
LABEL_11:
    if ( v19 + v30 > SHIDWORD(v53) || v20 - v29 < (int)v53 )
    {
      v20 = v41;
      v19 = v42;
    }
    else
    {
      std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
        v28,
        &v46);
      while ( 1 )
      {
        v31 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
                (__int64)v28,
                &v51);
        if ( v32 == *v31 )
        {
          break;
        }
        if ( *(_DWORD *)(v32 + 8) == v20 && *(_DWORD *)(v32 + 4) == v19 )
        {
          v33 = 1;
        }
        v46 = v32 + 16;
        if ( v33 )
        {
          v20 += v18;
          v19 += v17;
          goto LABEL_11;
        }
      }
    }
    *(_OWORD *)v52 = 0LL;
    v52[1] = v19;
    v52[2] = v20;
    if ( a5 )
    {
      v52[3] = v30 + v19;
      v34 = v20 - v29;
    }
    else
    {
      v52[3] = v19 + *(_DWORD *)(i + 12);
      v34 = v20 - *(_DWORD *)(i + 8);
    }
    v52[0] = v34;
    v35 = (a5 + 4) | 8;
    if ( !a6 )
    {
      v35 = a5 + 4;
    }
    v36 = CompactOverlayPositioner::ApplyStyleToView(v49, a2, *(struct IUnknown **)i, v35, v52);
    v37 = v36;
    if ( v36 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1320LL,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v36);
      return v37;
    }
    v21 = v47;
    v20 += v18;
    v19 += v17;
    i += 16LL;
  }
  return 0LL;
}
