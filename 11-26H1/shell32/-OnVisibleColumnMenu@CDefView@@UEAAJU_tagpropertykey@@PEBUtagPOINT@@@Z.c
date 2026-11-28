/*
 * XREFs of ?OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x180340C20
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddColumnVerbsToMenu@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUHMENU__@@K@Z @ 0x180142D3C (-_AddColumnVerbsToMenu@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUHMENU__@@K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?AutoSizeAllColumns@CDefView@@UEAAXXZ @ 0x1803357C0 (-AutoSizeAllColumns@CDefView@@UEAAXXZ.c)
 *     ?ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z @ 0x1803456C0 (-ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z.c)
 *     DoCustomizeColumns @ 0x18048469C (DoCustomizeColumns.c)
 *     ?DUI_TrackPopupMenu@@YAHPEAUHMENU__@@IHHHPEAUHWND__@@PEBUtagRECT@@H@Z @ 0x18053A77C (-DUI_TrackPopupMenu@@YAHPEAUHMENU__@@IHHHPEAUHWND__@@PEBUtagRECT@@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::OnVisibleColumnMenu(CDefView *this, struct _tagpropertykey *a2, const struct tagPOINT *a3)
{
  __int64 v4; // rcx
  GUID fmtid; // xmm0
  HMENU PopupMenu; // rax
  HMENU v8; // rdi
  int v9; // ebp
  int SystemMetrics; // eax
  int v11; // eax
  __int64 v12; // rcx
  int nReserved; // [rsp+20h] [rbp-88h]
  RECT *prcRect; // [rsp+30h] [rbp-78h]
  struct _tagpropertykey v16; // [rsp+40h] [rbp-68h] BYREF
  struct _tagpropertykey v17; // [rsp+58h] [rbp-50h] BYREF

  v4 = *((_QWORD *)this + 119);
  fmtid = a2->fmtid;
  v16.pid = a2->pid;
  v16.fmtid = fmtid;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 336LL))(v4);
  PopupMenu = CreatePopupMenu();
  v8 = PopupMenu;
  if ( PopupMenu )
  {
    CDefView::_AddColumnVerbsToMenu((CDefView *)((char *)this - 344), &v16, PopupMenu);
    v9 = GetWindowLongW(*((HWND *)this + 46), -20) & 0x400000;
    if ( v9 == (GetWindowLongW(*((HWND *)this + 48), -20) & 0x400000) )
    {
      SystemMetrics = GetSystemMetrics(40);
      v11 = TrackPopupMenu(v8, SystemMetrics != 0 ? 394 : 386, a3->x, a3->y, 0, *((HWND *)this + 48), 0LL);
    }
    else
    {
      v11 = DUI_TrackPopupMenu(v8, 0x182u, a3->x, a3->y, nReserved, *((HWND *)this + 48), prcRect, v9);
    }
    switch ( v11 )
    {
      case 28723:
        DoCustomizeColumns(*((HWND *)this + 46), (IUnknown *)this - 43);
        break;
      case 28745:
        (*(void (__fastcall **)(_QWORD, struct _tagpropertykey *, __int64))(**((_QWORD **)this + 119) + 288LL))(
          *((_QWORD *)this + 119),
          &v16,
          1LL);
        break;
      case 28746:
        CDefView::AutoSizeAllColumns((CDefView *)((char *)this + 72));
        break;
      default:
        if ( v11 > 29952 )
        {
          v12 = *((_QWORD *)this + 130);
          memset(&v17, 0, sizeof(v17));
          if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, struct _tagpropertykey *))(*(_QWORD *)v12 + 208LL))(
                 v12,
                 0LL,
                 (unsigned int)(v11 - 29952),
                 &v17) >= 0 )
            CDefView::ToggleVisibleColumn((CDefView *)((char *)this + 72), &v17);
        }
        break;
    }
    DestroyMenu(v8);
  }
  return 0LL;
}
