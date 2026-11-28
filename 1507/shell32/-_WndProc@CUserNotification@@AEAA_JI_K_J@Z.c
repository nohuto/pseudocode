/*
 * XREFs of ?_WndProc@CUserNotification@@AEAA_JI_K_J@Z @ 0x180126D94
 * Callers:
 *     ?s_WndProc@CUserNotification@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180126A40 (-s_WndProc@CUserNotification@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     Shell_NotifyIconW @ 0x180043660 (Shell_NotifyIconW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_SyncInfo@CUserNotification@@AEAAHXZ @ 0x180126E20 (-_SyncInfo@CUserNotification@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_Timeout@CUserNotification@@AEAAXXZ @ 0x18038AB7C (-_Timeout@CUserNotification@@AEAAXXZ.c)
 */

LRESULT __fastcall CUserNotification::_WndProc(CUserNotification *this, UINT a2, UINT_PTR a3, LPARAM a4)
{
  __int64 v4; // rbp
  int v9; // eax
  IUnknown *v10; // rcx
  int v11; // edi
  int v12; // eax
  UINT_PTR v13; // rdx
  UINT v14; // r8d
  int v15; // ebx
  int v16; // ebx
  int v17; // ebx
  __int64 v18; // rdi
  struct _NOTIFYICONDATAW Data; // [rsp+20h] [rbp-408h] BYREF
  tagPOINT Point; // [rsp+3F0h] [rbp-38h] BYREF

  v4 = 0LL;
  if ( a2 == 17 )
  {
    *((_DWORD *)this + 13) = -2147023673;
    PostMessageW(*((HWND *)this + 3), 0x113u, 2uLL, 0LL);
    return 1LL;
  }
  if ( a2 != 130 )
  {
    if ( a2 == 275 )
    {
      KillTimer(*((HWND *)this + 3), a3);
      if ( a3 > 4 )
        return v4;
      v15 = a3 - 1;
      if ( !v15 )
      {
        CUserNotification::_SyncInfo(this);
        return v4;
      }
      v16 = v15 - 1;
      if ( !v16 )
      {
        Data.hWnd = (HWND)*((_QWORD *)this + 3);
        Data.cbSize = 976;
        Data.uID = 0;
        memset_0(&Data.uFlags, 0, 0x3BCuLL);
        Shell_NotifyIconW(2u, &Data);
        DestroyWindow(*((HWND *)this + 3));
        return v4;
      }
      v17 = v16 - 1;
      if ( v17 )
      {
        if ( v17 != 1 )
          return v4;
        goto LABEL_36;
      }
      if ( *((_DWORD *)this + 20)
        || (v18 = *((_QWORD *)this + 8)) != 0
        && !(*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v18 + 24LL))(*((_QWORD *)this + 8)) )
      {
        v14 = *((_DWORD *)this + 14);
        v13 = 3LL;
        goto LABEL_30;
      }
      *((_DWORD *)this + 13) = 1;
LABEL_28:
      v13 = 2LL;
      v14 = 250;
LABEL_30:
      SetTimer(*((HWND *)this + 3), v13, v14, 0LL);
      return v4;
    }
    if ( a2 != 1124 )
      return DefWindowProcW(*((HWND *)this + 3), a2, a3, a4);
    if ( (unsigned __int64)(a4 - 123) > 0x38A )
      return v4;
    if ( (_DWORD)a4 != 123 && (_DWORD)a4 != 514 )
    {
      if ( (_DWORD)a4 != 1028 )
      {
        if ( (_DWORD)a4 != 1029 )
          return v4;
        if ( !*((_QWORD *)this + 9) )
          goto LABEL_15;
        *((_DWORD *)this + 20) = 1;
        GetCursorPos(&Point);
        CoAllowSetForegroundWindow(*((IUnknown **)this + 9), 0LL);
        v9 = (*(__int64 (__fastcall **)(_QWORD, tagPOINT *))(**((_QWORD **)this + 9) + 24LL))(
               *((_QWORD *)this + 9),
               &Point);
        *((_DWORD *)this + 20) = 0;
        if ( !v9 )
          return v4;
        if ( v9 == 1 )
LABEL_15:
          v9 = 0;
        *((_DWORD *)this + 13) = v9;
        goto LABEL_28;
      }
LABEL_36:
      CUserNotification::_Timeout(this);
      return v4;
    }
    v10 = (IUnknown *)*((_QWORD *)this + 9);
    v11 = 1;
    if ( !v10 )
    {
LABEL_25:
      v11 = 0;
LABEL_26:
      *((_DWORD *)this + 13) = v11;
      goto LABEL_28;
    }
    *((_DWORD *)this + 20) = 1;
    CoAllowSetForegroundWindow(v10, 0LL);
    Point.x = (__int16)a3;
    Point.y = SWORD1(a3);
    if ( a4 == 123 )
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD, tagPOINT *))(**((_QWORD **)this + 9) + 40LL))(
              *((_QWORD *)this + 9),
              &Point);
    }
    else
    {
      if ( a4 != 514 )
        goto LABEL_23;
      v12 = (*(__int64 (__fastcall **)(_QWORD, tagPOINT *))(**((_QWORD **)this + 9) + 32LL))(
              *((_QWORD *)this + 9),
              &Point);
    }
    v11 = v12;
LABEL_23:
    *((_DWORD *)this + 20) = 0;
    if ( !v11 )
      return v4;
    if ( v11 != 1 )
      goto LABEL_26;
    goto LABEL_25;
  }
  SetWindowLongPtrW(*((HWND *)this + 3), 0, 0LL);
  *((_QWORD *)this + 3) = 0LL;
  if ( *((_DWORD *)this + 21) )
    PostQuitMessage(0);
  return v4;
}
