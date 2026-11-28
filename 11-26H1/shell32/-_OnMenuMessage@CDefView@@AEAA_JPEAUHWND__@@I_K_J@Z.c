/*
 * XREFs of ?_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800AC0B0
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FAB20 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1800AC308 (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_ForwardMenuMessages@CDefView@@AEAAJKI_K_JPEA_JPEAH@Z @ 0x180348AA8 (-_ForwardMenuMessages@CDefView@@AEAAJKI_K_JPEA_JPEAH@Z.c)
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x18034A18C (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_OnMenuMessage(CDefView *this, HWND a2, int a3, HMENU a4, _DWORD *a5)
{
  __int64 result; // rax
  int v9; // r8d
  int v10; // r8d
  unsigned int v11; // edx
  unsigned int v12; // r8d
  __int64 v13; // rcx
  __int64 v14; // rdx
  int v15; // r8d
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // [rsp+40h] [rbp-28h] BYREF
  __int64 v19; // [rsp+48h] [rbp-20h] BYREF

  result = 0LL;
  v18 = 0LL;
  v9 = a3 - 43;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( v10 )
    {
      v15 = v10 - 235;
      if ( !v15 )
      {
        CDefView::_OnInitMenuPopup(this, a4, (unsigned __int16)a5, WORD1(a5));
        if ( *((_BYTE *)this + 1517) )
          CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(
            a2,
            0x117u,
            (unsigned __int64)a4,
            (__int64)a5,
            0LL,
            0LL);
        return v18;
      }
      if ( v15 == 9 )
      {
        v16 = *((_QWORD *)this + 82);
        if ( v16 )
        {
          v19 = 0LL;
          if ( !(unsigned int)SHForwardContextMenuMsg(v16, 288LL, a4, a5, &v19, 0) )
            return v19;
        }
        v17 = *((_QWORD *)this + 83);
        if ( v17 && (v19 = 0LL, !(unsigned int)SHForwardContextMenuMsg(v17, 288LL, a4, a5, &v19, 0)) )
          return v19;
        else
          return 0LL;
      }
    }
    else
    {
      if ( *((_BYTE *)this + 1517) )
      {
        if ( CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(
               a2,
               0x2Cu,
               (unsigned __int64)a4,
               (__int64)a5,
               0LL,
               0LL) )
        {
          return v18;
        }
        result = v18;
      }
      if ( *a5 == 1 )
      {
        v11 = a5[2];
        if ( v11 - 29184 <= 0xFF )
        {
          v13 = *((_QWORD *)this + 116);
          if ( v13 )
          {
            v14 = 10LL;
LABEL_20:
            (*(void (__fastcall **)(__int64, __int64, __int64, _DWORD *))(*(_QWORD *)v13 + 24LL))(v13, v14, 29184LL, a5);
            return 1LL;
          }
        }
        v12 = 44;
LABEL_13:
        CDefView::_ForwardMenuMessages(this, v11, v12, (unsigned __int64)a4, (__int64)a5, &v18, 0LL);
        return v18;
      }
    }
  }
  else
  {
    if ( *((_BYTE *)this + 1517) )
    {
      if ( CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(
             a2,
             0x2Bu,
             (unsigned __int64)a4,
             (__int64)a5,
             0LL,
             0LL) )
      {
        return v18;
      }
      result = v18;
    }
    if ( *a5 == 1 )
    {
      v11 = a5[2];
      if ( v11 - 29184 <= 0xFF )
      {
        v13 = *((_QWORD *)this + 116);
        if ( v13 )
        {
          v14 = 9LL;
          goto LABEL_20;
        }
      }
      v12 = 43;
      goto LABEL_13;
    }
  }
  return result;
}
