/*
 * XREFs of ?_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_ForwardMenuMessages@CDefView@@AEAAJKI_K_JPEA_JPEAH@Z
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::_OnMenuMessage(CDefView *this, HWND a2, int a3, HWND a4, _DWORD *a5)
{
  __int64 result; // rax
  int v9; // r8d
  int v10; // r8d
  int v11; // edx
  unsigned int v12; // r8d
  __int64 v13; // rcx
  __int64 v14; // rdx
  int v15; // r8d
  __int64 v16; // rcx
  __int64 v17; // rcx
  enum GRID_HOW_SELECTED_FLAGS *v18; // [rsp+28h] [rbp-40h]
  __int64 v19; // [rsp+40h] [rbp-28h] BYREF
  __int64 v20; // [rsp+48h] [rbp-20h] BYREF

  result = 0LL;
  v19 = 0LL;
  v9 = a3 - 43;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( v10 )
    {
      v15 = v10 - 235;
      if ( !v15 )
      {
        CDefView::_OnInitMenuPopup(this, (HMENU)a4, (unsigned __int16)a5, WORD1(a5));
        if ( *((_BYTE *)this + 1517) )
        {
          CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(a2, 279, a4, (__int64)a5, 0LL, 0LL);
        }
        return v19;
      }
      if ( v15 == 9 )
      {
        v16 = *((_QWORD *)this + 82);
        if ( v16 )
        {
          LODWORD(v18) = 0;
          v20 = 0LL;
          if ( !(unsigned int)SHForwardContextMenuMsg(v16, 288LL, (__int64)a4, (__int64)a5, (__int64)&v20, (__int64)v18) )
          {
            return v20;
          }
        }
        v17 = *((_QWORD *)this + 83);
        if ( v17
          && (LODWORD(v18) = 0,
              v20 = 0LL,
              !(unsigned int)SHForwardContextMenuMsg(v17, 288LL, (__int64)a4, (__int64)a5, (__int64)&v20, (__int64)v18)) )
        {
          return v20;
        }
        else
        {
          return 0LL;
        }
      }
    }
    else
    {
      if ( *((_BYTE *)this + 1517) )
      {
        if ( CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(a2, 44, a4, (__int64)a5, 0LL, 0LL) )
        {
          return v19;
        }
        result = v19;
      }
      if ( *a5 == 1 )
      {
        v11 = a5[2];
        if ( (unsigned int)(v11 - 29184) <= 0xFF )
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
        CDefView::_ForwardMenuMessages(this, v11, v12, (__int64)a4, (__int64)a5, &v19, 0LL);
        return v19;
      }
    }
  }
  else
  {
    if ( *((_BYTE *)this + 1517) )
    {
      if ( CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(a2, 43, a4, (__int64)a5, 0LL, 0LL) )
      {
        return v19;
      }
      result = v19;
    }
    if ( *a5 == 1 )
    {
      v11 = a5[2];
      if ( (unsigned int)(v11 - 29184) <= 0xFF )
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
