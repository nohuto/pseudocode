/*
 * XREFs of ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x180046DE8
 * Callers:
 *     ?s_EditWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x180046DC0 (-s_EditWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x1800472E8 (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 *     ?_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ @ 0x180047F84 (-_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ.c)
 *     ?_PositionDropDown@CAutoComplete@@IEAAXXZ @ 0x18004815C (-_PositionDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z @ 0x180048760 (-_OnChar@CAutoComplete@@IEAA_J_K_J@Z.c)
 *     DefSubclassProc @ 0x180048850 (DefSubclassProc.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800488B4 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1800AD6F8 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 *     _GetProcFromComCtl32 @ 0x1801AC3C8 (_GetProcFromComCtl32.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x18022DD5C (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x1802317FC (-_StopSearch@CAutoComplete@@IEAAXXZ.c)
 *     ?_PasteItemsIfNoText@CAutoComplete@@IEAAXXZ @ 0x1802450C0 (-_PasteItemsIfNoText@CAutoComplete@@IEAAXXZ.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x180468A94 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x180469584 (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoComplete::_EditWndProc(CAutoComplete *this, UINT a2, CAutoComplete *a3, struct _DPA *a4)
{
  WPARAM v5; // rbx
  CAutoComplete *v7; // rdi
  HWND v8; // rcx
  LRESULT v9; // rbx
  int v10; // edx
  __int64 (__fastcall *v11)(__int64, __int64, WPARAM, struct _DPA *); // rax
  __int64 v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v16; // rsi
  HWND v17; // rcx
  int v18; // esi
  HWND v19; // rsi
  HWND v20; // rcx
  __int64 v21; // rcx
  HWND v22; // rcx
  HWND v23; // rcx

  v5 = (WPARAM)a3;
  v7 = this;
  if ( a2 > 0x102 )
  {
    switch ( a2 )
    {
      case 0x113u:
        if ( a3 == this )
        {
          v23 = (HWND)*((_QWORD *)this + 160);
          if ( v23 && !IsWindowVisible(v23) )
            CAutoComplete::_ShowDropDown(v7);
          KillTimer(*((HWND *)v7 + 141), (UINT_PTR)v7);
        }
        goto LABEL_28;
      case 0x203u:
        if ( (*((_BYTE *)this + 1252) & 1) != 0 )
        {
          SendMessageW(*((HWND *)this + 141), 0xD0u, 0LL, *((_QWORD *)this + 158));
          v9 = DefSubclassProc(*((HWND *)v7 + 141), 0x203u, v5, (LPARAM)a4);
          SendMessageW(*((HWND *)v7 + 141), 0xD0u, 0LL, (LPARAM)CAutoComplete::EditWordBreakProcW);
          return v9;
        }
        goto LABEL_28;
      case 0x20Au:
        v22 = (HWND)*((_QWORD *)this + 160);
        if ( !v22 || !IsWindowVisible(v22) )
          goto LABEL_28;
        SendMessageW(*((HWND *)v7 + 161), 0x20Au, v5, (LPARAM)a4);
        return 0LL;
    }
    if ( a2 != 642 )
    {
      if ( a2 == 768 || a2 == 770 || a2 == 771 )
      {
        v9 = DefSubclassProc(*((HWND *)this + 141), a2, (WPARAM)a3, (LPARAM)a4);
        if ( a2 == 770 )
          CAutoComplete::_PasteItemsIfNoText(v7);
        v21 = *((_QWORD *)v7 + 9);
        if ( !v21 || *(_DWORD *)(v21 + 24) )
          return v9;
        v10 = 1;
        goto LABEL_44;
      }
      if ( a2 != 1124 )
        goto LABEL_27;
      return *((_QWORD *)this + 161);
    }
    if ( (_DWORD)a3 != 5 )
    {
      if ( (_DWORD)a3 == 4 )
        *((_DWORD *)this + 313) &= ~0x40u;
      goto LABEL_28;
    }
    *((_DWORD *)this + 313) |= 0x40u;
LABEL_62:
    CAutoComplete::_HideDropDown(this);
    goto LABEL_28;
  }
  switch ( a2 )
  {
    case 0x102u:
      return CAutoComplete::_OnChar(this, (WPARAM)a3, (LPARAM)a4);
    case 2u:
      v16 = *((_QWORD *)this + 141);
      CAutoComplete::Cleanup(this);
      v11 = (__int64 (__fastcall *)(__int64, __int64, WPARAM, struct _DPA *))qword_1807242F8;
      if ( qword_1807242F8 == -1 )
      {
        GetProcFromComCtl32(&qword_1807242F8, 413LL);
        v11 = (__int64 (__fastcall *)(__int64, __int64, WPARAM, struct _DPA *))qword_1807242F8;
      }
      if ( v11 )
      {
        v13 = 2LL;
        v14 = v16;
        return v11(v14, v13, v5, a4);
      }
      return 0LL;
    case 3u:
      v20 = (HWND)*((_QWORD *)this + 160);
      if ( v20 && IsWindowVisible(v20) )
        CAutoComplete::_PositionDropDown(v7);
      goto LABEL_28;
    case 7u:
      goto LABEL_28;
    case 8u:
      if ( *((CAutoComplete **)this + 141) == a3 )
        goto LABEL_28;
      v19 = (HWND)*((_QWORD *)this + 160);
      if ( !v19 || GetFocus() == v19 )
        goto LABEL_28;
      this = v7;
      goto LABEL_62;
    case 0xCu:
      if ( (*((_BYTE *)this + 1324) & 2) != 0 )
        goto LABEL_28;
      goto LABEL_62;
    case 0x30u:
      *((_QWORD *)this + 143) = a3;
      if ( *((_QWORD *)this + 160) )
      {
        CAutoComplete::_StopSearch(this);
        CAutoComplete::_HideDropDown(v7);
        DestroyWindow(*((HWND *)v7 + 160));
        *((_QWORD *)v7 + 160) = 0LL;
        CAutoComplete::_SeeWhatsEnabled(v7);
      }
      goto LABEL_28;
  }
  if ( a2 != 135 )
  {
    if ( a2 == 256 )
    {
      if ( a3 == (CAutoComplete *)9 )
      {
        v8 = (HWND)*((_QWORD *)this + 160);
        if ( !v8 || !IsWindowVisible(v8) || GetKeyState(17) < 0 )
          return 0LL;
        v5 = (((__int64)GetKeyState(16) >> 63) & 0xFFFFFFFFFFFFFFFEuLL) + 40;
      }
      if ( (unsigned int)CAutoComplete::_OnKeyDown(v7, v5) )
      {
        if ( v5 == 46 )
        {
          v9 = DefSubclassProc(*((HWND *)v7 + 141), 0x100u, 0x2EuLL, (LPARAM)a4);
          v10 = 0;
LABEL_44:
          CAutoComplete::_StartCompletion(v7, v10, 0);
          return v9;
        }
LABEL_28:
        v11 = (__int64 (__fastcall *)(__int64, __int64, WPARAM, struct _DPA *))qword_1807242F8;
        v12 = *((_QWORD *)v7 + 141);
        if ( qword_1807242F8 == -1 )
        {
          GetProcFromComCtl32(&qword_1807242F8, 413LL);
          v11 = (__int64 (__fastcall *)(__int64, __int64, WPARAM, struct _DPA *))qword_1807242F8;
        }
        if ( v11 )
        {
          v13 = a2;
          v14 = v12;
          return v11(v14, v13, v5, a4);
        }
        return 0LL;
      }
      return 0LL;
    }
LABEL_27:
    if ( a2 != *((_DWORD *)this + 348) )
      goto LABEL_28;
    CAutoComplete::_OnSearchComplete(this, a3, a4);
    return 0LL;
  }
  v17 = (HWND)*((_QWORD *)this + 160);
  if ( !v17 || (v18 = 1, !IsWindowVisible(v17)) )
    v18 = 0;
  if ( v5 == 9 )
  {
    if ( (*((_BYTE *)v7 + 1256) & 0x10) == 0 || GetKeyState(17) < 0 || !v18 )
      goto LABEL_28;
    return 2LL;
  }
  else
  {
    if ( v5 != 27 || !v18 )
      goto LABEL_28;
    return 4LL;
  }
}
