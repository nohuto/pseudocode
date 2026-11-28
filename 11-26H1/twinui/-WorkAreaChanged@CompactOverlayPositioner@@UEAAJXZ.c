/*
 * XREFs of ?WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ @ 0x1800581A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ @ 0x18002191C (--0-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ.c)
 *     ?_Unchecked_begin@?$list@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@std@@@std@@@2@XZ @ 0x18002BE4C (-_Unchecked_begin@-$list@U-$pair@$$CBHV-$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@s.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x180058634 (-GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApp.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x1800588CC (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 *     ??E?$_List_iterator@V?$_List_val@U?$_List_simple_types@UViewSizePair@@@std@@@std@@@std@@QEAAAEAV01@XZ @ 0x18009D9CC (--E-$_List_iterator@V-$_List_val@U-$_List_simple_types@UViewSizePair@@@std@@@std@@@std@@QEAAAEAV.c)
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1800BF728 (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     ??D?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@std@@QEBAAEAU?$pair@$$CBKUEventRegistrationToken@@@1@XZ @ 0x1800F2708 (--D-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUEventRegistrationToken@@@st.c)
 *     ?_Tidy@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAAXXZ @ 0x180105868 (-_Tidy@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ @ 0x180174FA0 (-_Tidy@-$vector@UCRect@Geometry@@V-$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ.c)
 *     ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePair@@@Z @ 0x18017518C (-push_back@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePa.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CompactOverlayPositioner::WorkAreaChanged(CompactOverlayPositioner *this)
{
  CompactOverlayPositioner *v1; // r14
  __int64 v2; // rbx
  HWND *v4; // r15
  HWND v5; // rsi
  __int64 (__fastcall *v6)(HWND, __int64 *); // rdi
  int v7; // eax
  wil::details::in1diag3 *v8; // rcx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  BOOL WindowRect; // eax
  int CompactOverlayWindowPositions; // eax
  __int64 v14; // rcx
  const char *v15; // r9
  __int64 v16; // rcx
  __int64 v17; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v18; // [rsp+38h] [rbp-A0h] BYREF
  struct tagPOINT v19; // [rsp+40h] [rbp-98h] BYREF
  __int64 v20; // [rsp+48h] [rbp-90h] BYREF
  LONG v21; // [rsp+50h] [rbp-88h]
  LONG v22; // [rsp+54h] [rbp-84h]
  __int64 v23; // [rsp+58h] [rbp-80h]
  CompactOverlayPositioner *v24; // [rsp+60h] [rbp-78h]
  _BYTE v25[24]; // [rsp+68h] [rbp-70h] BYREF
  _BYTE v26[24]; // [rsp+80h] [rbp-58h] BYREF
  tagRECT Rect; // [rsp+98h] [rbp-40h] BYREF
  __int128 v28; // [rsp+A8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v1 = this;
  v24 = this;
  std::list<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>>::_Unchecked_begin(
    (_QWORD **)this + 8,
    &v18);
  v2 = *((_QWORD *)v1 + 8);
  v23 = v2;
  while ( v18 != v2 )
  {
    v4 = (HWND *)std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,EventRegistrationToken>>>>::operator*(&v18);
    v17 = 0LL;
    v5 = *v4;
    v6 = *(__int64 (__fastcall **)(HWND, __int64 *))(*(_QWORD *)*v4 + 80LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
    v7 = v6(v5, &v17);
    v8 = retaddr;
    if ( v7 < 0 )
    {
      v9 = (unsigned int)v7;
      v10 = 548LL;
LABEL_10:
      wil::details::in1diag3::_Log_Hr(
        v8,
        (void *)v10,
        (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)v9);
      goto LABEL_22;
    }
    v28 = 0LL;
    v11 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v17 + 72LL))(v17, &v28);
    v8 = retaddr;
    if ( v11 < 0 )
    {
      v9 = (unsigned int)v11;
      v10 = 551LL;
      goto LABEL_10;
    }
    Rect = 0LL;
    WindowRect = GetWindowRect(v4[1], &Rect);
    v9 = !WindowRect ? 0x80004005 : 0;
    v8 = retaddr;
    if ( !WindowRect )
    {
      v10 = 554LL;
      goto LABEL_10;
    }
    if ( Rect.left < (int)v28
      || Rect.left >= SDWORD2(v28)
      || Rect.top < SDWORD1(v28)
      || Rect.top >= SHIDWORD(v28)
      || (v19 = *(struct tagPOINT *)&Rect.right, !Geometry::CRect::Contains((Geometry::CRect *)&v28, &v19)) )
    {
      std::vector<InputDialMenuItem>::vector<InputDialMenuItem>();
      CompactOverlayWindowPositions = CompactOverlayPositioner::GetCompactOverlayWindowPositions(
                                        (char *)v1 - 88,
                                        v17,
                                        *v4,
                                        v26);
      if ( CompactOverlayWindowPositions >= 0 )
      {
        try
        {
          std::vector<InputDialMenuItem>::vector<InputDialMenuItem>();
          v14 = (__int64)*v4;
          v20 = v14;
          if ( v14 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
          v21 = Rect.right - Rect.left;
          v22 = Rect.bottom - Rect.top;
          std::vector<ViewSizePair>::push_back(v25, &v20);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
          CompactOverlayPositioner::MoveViewsToMonitor((_DWORD)v1 - 88, v17, (unsigned int)v25, (unsigned int)v26, 0, 0);
          std::vector<ViewSizePair>::_Tidy(v25);
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x237,
            (unsigned int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
            v15);
          v2 = v23;
          v1 = v24;
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x22F,
          (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          (const char *)(unsigned int)CompactOverlayWindowPositions);
      }
      std::vector<Geometry::CRect>::_Tidy(v26);
    }
LABEL_22:
    v16 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    std::_List_iterator<std::_List_val<std::_List_simple_types<ViewSizePair>>>::operator++(&v18);
  }
  return 0LL;
}
