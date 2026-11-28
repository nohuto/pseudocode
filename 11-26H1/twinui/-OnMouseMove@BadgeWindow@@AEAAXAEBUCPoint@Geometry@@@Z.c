/*
 * XREFs of ?OnMouseMove@BadgeWindow@@AEAAXAEBUCPoint@Geometry@@@Z @ 0x1801D7290
 * Callers:
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801D7F10 (-v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1800F5330 (--1-$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wi.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?lock@?$locked_struct@UThreadSafeData@EnterpriseChromeServiceProvider@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@EnterpriseChromeServiceProvider@@UFeature_AlwaysEnabled@details@wil@@@2@XZ @ 0x1801465B4 (-lock@-$locked_struct@UThreadSafeData@EnterpriseChromeServiceProvider@@UFeature_AlwaysEnabled@de.c)
 *     ?GetRect@BadgeWindow@@UEAA?AUCRect@Geometry@@XZ @ 0x1801D6C40 (-GetRect@BadgeWindow@@UEAA-AUCRect@Geometry@@XZ.c)
 *     ?SetRectInternal@BadgeWindow@@AEAAJAEBUCRect@Geometry@@@Z @ 0x1801D7B60 (-SetRectInternal@BadgeWindow@@AEAAJAEBUCRect@Geometry@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall BadgeWindow::OnMouseMove(BadgeWindow *this, const struct Geometry::CPoint *a2)
{
  _DWORD *v4; // rsi
  int v5; // ebx
  int SystemMetrics; // eax
  int v7; // ecx
  int v8; // ebx
  int v9; // eax
  int v10; // ecx
  char v11; // al
  int v12; // eax
  _QWORD *v13; // rax
  int v14; // ebx
  tagTRACKMOUSEEVENT EventTrack; // [rsp+20h] [rbp-50h] BYREF
  __int128 v16; // [rsp+40h] [rbp-30h] BYREF
  __int128 v17; // [rsp+50h] [rbp-20h] BYREF

  if ( *((_BYTE *)this + 160) )
  {
    v4 = (_DWORD *)((char *)this + 164);
    if ( *((_BYTE *)this + 152) )
      goto LABEL_12;
    v5 = *v4 - *(_DWORD *)a2;
    SystemMetrics = GetSystemMetrics(68);
    v7 = -v5;
    if ( v5 > 0 )
      v7 = v5;
    if ( v7 > SystemMetrics )
      goto LABEL_10;
    v8 = *((_DWORD *)this + 42) - *((_DWORD *)a2 + 1);
    v9 = GetSystemMetrics(69);
    v10 = -v8;
    if ( v8 > 0 )
      v10 = v8;
    if ( v10 > v9 )
LABEL_10:
      v11 = 1;
    else
      v11 = 0;
    *((_BYTE *)this + 152) = v11;
    if ( v11 )
    {
LABEL_12:
      BadgeWindow::GetRect((__int64)this, (__int64)&v16);
      v12 = *(_DWORD *)a2 - *v4;
      LODWORD(v16) = v12 + v16;
      DWORD2(v16) += v12;
      v17 = 0LL;
      v13 = wil::locked_struct<EnterpriseChromeServiceProvider::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
              (__int64)this + 32,
              &EventTrack);
      v14 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int128 *))(**(_QWORD **)*v13 + 24LL))(
              *(_QWORD *)*v13,
              &v16,
              &v17);
      wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)&EventTrack);
      if ( v14 >= 0 )
        v16 = v17;
      BadgeWindow::SetRectInternal(this, (const struct Geometry::CRect *)&v16);
    }
  }
  else if ( !*((_BYTE *)this + 161) )
  {
    EventTrack.cbSize = 24;
    memset(&EventTrack.dwFlags, 0, 20);
    EventTrack.dwFlags = 2;
    EventTrack.hwndTrack = (HWND)*((_QWORD *)this + 3);
    *((_BYTE *)this + 161) = TrackMouseEvent(&EventTrack);
    InvalidateRect(*((HWND *)this + 3), 0LL, 0);
  }
}
