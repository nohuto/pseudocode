/*
 * XREFs of ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801D7F10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1800F5330 (--1-$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wi.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     ?lock@?$locked_struct@UThreadSafeData@EnterpriseChromeServiceProvider@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@EnterpriseChromeServiceProvider@@UFeature_AlwaysEnabled@details@wil@@@2@XZ @ 0x1801465B4 (-lock@-$locked_struct@UThreadSafeData@EnterpriseChromeServiceProvider@@UFeature_AlwaysEnabled@de.c)
 *     ?EndDrag@BadgeWindow@@AEAAXXZ @ 0x1801D6914 (-EndDrag@BadgeWindow@@AEAAXXZ.c)
 *     ?IsVisible@BadgeWindow@@UEAA_NXZ @ 0x1801D6D60 (-IsVisible@BadgeWindow@@UEAA_NXZ.c)
 *     ?OnGetObject@BadgeWindow@@AEAA_J_K_JPEA_N@Z @ 0x1801D7064 (-OnGetObject@BadgeWindow@@AEAA_J_K_JPEA_N@Z.c)
 *     ?OnLButtonUp@BadgeWindow@@AEAAXXZ @ 0x1801D7158 (-OnLButtonUp@BadgeWindow@@AEAAXXZ.c)
 *     ?OnMouseLeave@BadgeWindow@@AEAAXXZ @ 0x1801D721C (-OnMouseLeave@BadgeWindow@@AEAAXXZ.c)
 *     ?OnMouseMove@BadgeWindow@@AEAAXAEBUCPoint@Geometry@@@Z @ 0x1801D7290 (-OnMouseMove@BadgeWindow@@AEAAXAEBUCPoint@Geometry@@@Z.c)
 *     ?OnPaint@BadgeWindow@@AEAAXPEAUHDC__@@@Z @ 0x1801D7424 (-OnPaint@BadgeWindow@@AEAAXPEAUHDC__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall BadgeWindow::v_WndProc(BadgeWindow *this, HWND a2, UINT a3, HDC a4, LPARAM lParam)
{
  LONG_PTR Object; // r14
  bool v10; // r12
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  bool v15; // [rsp+20h] [rbp-71h] BYREF
  _QWORD v16[3]; // [rsp+28h] [rbp-69h] BYREF
  tagPAINTSTRUCT Paint; // [rsp+40h] [rbp-51h] BYREF

  Object = 0LL;
  v10 = 0;
  v15 = 0;
  if ( a3 <= 0x100 )
  {
    switch ( a3 )
    {
      case 0x100u:
        if ( BadgeWindow::IsVisible((HWND *)this - 2) )
        {
          v12 = wil::locked_struct<EnterpriseChromeServiceProvider::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
                  (__int64)this + 16,
                  v16);
          (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)*v12 + 40LL))(*(_QWORD *)*v12, (unsigned int)a4);
          wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v16);
        }
        *((_DWORD *)this + 35) = (_DWORD)a4;
        return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
      case 6u:
        if ( !a4 && *((_QWORD *)this + 1) && BadgeWindow::IsVisible((HWND *)this - 2) )
        {
          v11 = wil::locked_struct<EnterpriseChromeServiceProvider::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
                  (__int64)this + 16,
                  v16);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)*v11 + 48LL))(*(_QWORD *)*v11);
          wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v16);
        }
        return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
      case 0xFu:
        if ( a4 )
        {
          BadgeWindow::OnPaint((BadgeWindow *)((char *)this - 16), a4);
        }
        else
        {
          memset_0(&Paint, 0, sizeof(Paint));
          BeginPaint(*((HWND *)this + 1), &Paint);
          BadgeWindow::OnPaint((BadgeWindow *)((char *)this - 16), Paint.hdc);
          EndPaint(*((HWND *)this + 1), &Paint);
        }
        return Object;
      case 0x10u:
        return Object;
      case 0x14u:
        return 1LL;
      case 0x21u:
        return 3LL;
      case 0x3Du:
        Object = BadgeWindow::OnGetObject((BadgeWindow *)((char *)this - 16), (WPARAM)a4, lParam, &v15);
        v10 = v15;
        goto LABEL_39;
    }
    return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
  }
  if ( a3 != 257 )
  {
    switch ( a3 )
    {
      case 0x200u:
        LODWORD(v16[0]) = (__int16)lParam;
        HIDWORD(v16[0]) = SWORD1(lParam);
        BadgeWindow::OnMouseMove((BadgeWindow *)((char *)this - 16), (const struct Geometry::CPoint *)v16);
        return Object;
      case 0x201u:
        LODWORD(v16[0]) = (__int16)lParam;
        HIDWORD(v16[0]) = SWORD1(lParam);
        *((_BYTE *)this + 144) = 1;
        *(_QWORD *)((char *)this + 148) = v16[0];
        SetCapture(*((HWND *)this + 1));
        return Object;
      case 0x202u:
        BadgeWindow::OnLButtonUp((BadgeWindow *)((char *)this - 16));
        return Object;
      case 0x215u:
        if ( *((_BYTE *)this + 136) )
        {
          BadgeWindow::EndDrag((BadgeWindow *)((char *)this - 16));
          *((_BYTE *)this + 144) = 0;
          v16[0] = 0LL;
          *(_QWORD *)((char *)this + 148) = 0LL;
        }
        return Object;
      case 0x2A3u:
        BadgeWindow::OnMouseLeave((BadgeWindow *)((char *)this - 16));
        return Object;
    }
    return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
  }
  if ( BadgeWindow::IsVisible((HWND *)this - 2) && (_DWORD)a4 == 32 && *((_DWORD *)this + 35) == 32 )
  {
    v13 = wil::locked_struct<EnterpriseChromeServiceProvider::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
            (__int64)this + 16,
            v16);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)*v13 + 56LL))(*(_QWORD *)*v13);
    wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v16);
  }
  *((_DWORD *)this + 35) = 0;
LABEL_39:
  if ( !v10 )
    return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
  return Object;
}
