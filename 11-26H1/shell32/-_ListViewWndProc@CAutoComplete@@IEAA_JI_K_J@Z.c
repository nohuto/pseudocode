/*
 * XREFs of ?_ListViewWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x180157E80
 * Callers:
 *     ?s_ListViewWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J@Z @ 0x180157E20 (-s_ListViewWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

LONG_PTR __fastcall CAutoComplete::_ListViewWndProc(CAutoComplete *this, UINT a2, WPARAM a3, LPARAM a4)
{
  HWND v9; // rdx
  HWND v10; // rcx
  LONG_PTR v11; // r8
  POINT pt; // [rsp+30h] [rbp-48h]
  tagRECT Rect; // [rsp+38h] [rbp-40h] BYREF

  switch ( a2 )
  {
    case 2u:
      RemovePropW(*((HWND *)this + 161), L"CAutoComplete_This");
      v11 = *((_QWORD *)this + 146);
      if ( v11 )
      {
        SetWindowLongPtrW(*((HWND *)this + 161), -4, v11);
        CallWindowProcW(*((WNDPROC *)this + 146), *((HWND *)this + 161), 2u, a3, a4);
        *((_QWORD *)this + 146) = 0LL;
      }
      return 0LL;
    case 0x3Du:
      if ( (_DWORD)a4 != -4 )
        return CallWindowProcW(*((WNDPROC *)this + 146), *((HWND *)this + 161), a2, a3, a4);
      SafeRelease<IUpdatableItemSet>((__int64 *)this + 6);
      if ( CreateStdAccessibleObject(
             *((HWND *)this + 161),
             -4,
             &GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
             (void **)this + 6) < 0 )
        return CallWindowProcW(*((WNDPROC *)this + 146), *((HWND *)this + 161), a2, a3, a4);
      return LresultFromObject(
               &IID_IAccessible,
               a3,
               (LPUNKNOWN)(((unsigned __int64)this + 40) & -(__int64)(this != 0LL)));
    case 0x84u:
      v10 = (HWND)*((_QWORD *)this + 163);
      pt.x = (__int16)a4;
      pt.y = SWORD1(a4);
      Rect = 0LL;
      if ( !v10 )
        return CallWindowProcW(*((WNDPROC *)this + 146), *((HWND *)this + 161), a2, a3, a4);
      GetWindowRect(v10, &Rect);
      if ( !PtInRect(&Rect, pt) )
        return CallWindowProcW(*((WNDPROC *)this + 146), *((HWND *)this + 161), a2, a3, a4);
      return -1LL;
    default:
      if ( a2 != 513 && a2 != 514 && a2 != 516 && a2 != 517 && a2 - 519 >= 2 )
        return CallWindowProcW(*((WNDPROC *)this + 146), *((HWND *)this + 161), a2, a3, a4);
      v9 = (HWND)*((_QWORD *)this + 161);
      *((_DWORD *)this + 354) = 1;
      CallWindowProcW(*((WNDPROC *)this + 146), v9, a2, a3, a4);
      *((_DWORD *)this + 354) = 0;
      return 0LL;
  }
}
