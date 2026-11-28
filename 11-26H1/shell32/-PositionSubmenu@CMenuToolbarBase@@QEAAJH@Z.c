/*
 * XREFs of ?PositionSubmenu@CMenuToolbarBase@@QEAAJH@Z @ 0x180565460
 * Callers:
 *     ?PopupOpen@CMenuToolbarBase@@QEAAJH@Z @ 0x1805653D8 (-PopupOpen@CMenuToolbarBase@@QEAAJH@Z.c)
 *     ?_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ @ 0x18056DB50 (-_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?HideTooltip@CMenuBandState@@QEAAXH@Z @ 0x1805560B8 (-HideTooltip@CMenuBandState@@QEAAXH@Z.c)
 *     ?GetSubMenu@CMenuToolbarBase@@QEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x180564EE8 (-GetSubMenu@CMenuToolbarBase@@QEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?_PressBtn@CMenuToolbarBase@@IEAAXHH@Z @ 0x1805676F0 (-_PressBtn@CMenuToolbarBase@@IEAAXHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuToolbarBase::PositionSubmenu(
        CMenuToolbarBase *this,
        int a2,
        __int64 a3,
        const struct _GUID *a4)
{
  const struct _GUID *v4; // r8
  unsigned int Data1; // edx
  unsigned int v8; // edi
  int SubMenu; // ebx
  HWND v10; // rcx
  LONG right; // eax
  int v12; // eax
  int v13; // eax
  int SystemMetrics; // r14d
  int v15; // eax
  int v16; // eax
  CMenuBandState *v17; // rcx
  void *v19; // [rsp+30h] [rbp-50h] BYREF
  LPARAM lParam[2]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v21; // [rsp+48h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-30h] BYREF
  tagRECT rcDst; // [rsp+60h] [rbp-20h] BYREF

  v4 = (const struct _GUID *)*((_QWORD *)this + 5);
  v19 = 0LL;
  Data1 = v4[21].Data1;
  if ( (Data1 & 0x10) != 0 )
  {
    v8 = 36;
    a2 = v4[10].Data1;
    v19 = *(void **)v4[19].Data4;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 8LL))(v19);
LABEL_6:
    CMenuToolbarBase::_PressBtn(this, a2, 1);
    v10 = (HWND)*((_QWORD *)this + 2);
    v21 = 0LL;
    *(_OWORD *)lParam = 0LL;
    Rect = 0LL;
    rcDst = 0LL;
    if ( SendMessageW(v10, 0x433u, a2, (LPARAM)lParam) )
    {
      GetClientRect(*((HWND *)this + 2), &Rect);
      right = lParam[1];
      if ( SLODWORD(lParam[1]) > Rect.right )
        right = Rect.right;
      LODWORD(lParam[1]) = right;
      if ( !IntersectRect(&rcDst, &Rect, (const RECT *)lParam) && SLODWORD(lParam[0]) > Rect.right )
      {
        v12 = Rect.right - LODWORD(lParam[1]);
        LODWORD(lParam[1]) = Rect.right;
        LODWORD(lParam[0]) += v12;
      }
      MapWindowPoints(*((HWND *)this + 2), 0LL, (LPPOINT)lParam, 2u);
      if ( (*((_BYTE *)this + 120) & 2) != 0 )
      {
        LODWORD(v21) = lParam[1];
        v13 = HIDWORD(lParam[0]);
      }
      else
      {
        SystemMetrics = GetSystemMetrics(40);
        if ( (GetWindowLongW(*((HWND *)this + 2), -20) & 0x400000) == (SystemMetrics != 0) )
        {
          LODWORD(v21) = lParam[0];
        }
        else
        {
          v15 = v8 | 0x4000000;
          LODWORD(v21) = lParam[1];
          if ( !SystemMetrics )
            v15 = v8;
          v8 = v15;
        }
        v13 = HIDWORD(lParam[1]);
      }
      HIDWORD(v21) = v13;
      if ( (*(_DWORD *)(*((_QWORD *)this + 5) + 336LL) & 0x200000) != 0 )
      {
        v16 = GetSystemMetrics(45);
        InflateRect((LPRECT)lParam, -v16, 0);
      }
      v17 = *(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL);
      if ( v17 )
        CMenuBandState::HideTooltip(v17, 1);
      *(_DWORD *)(*((_QWORD *)this + 5) + 336LL) &= ~0x800000u;
      SubMenu = (*(__int64 (__fastcall **)(void *, __int64 *, LPARAM *, _QWORD))(*(_QWORD *)v19 + 64LL))(
                  v19,
                  &v21,
                  lParam,
                  v8);
    }
    else
    {
      SubMenu = -2147467259;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
    return (unsigned int)SubMenu;
  }
  v8 = (v4[21].Data1 & 8) != 0 ? 2 : 0;
  if ( (Data1 & 0x800000) == 0 )
    v8 = (v4[21].Data1 & 8) != 0 ? 6 : 4;
  v4[10].Data1 = a2;
  SubMenu = CMenuToolbarBase::GetSubMenu(this, (unsigned int)a2, v4, a4, &v19);
  if ( SubMenu >= 0 )
    goto LABEL_6;
  return (unsigned int)SubMenu;
}
