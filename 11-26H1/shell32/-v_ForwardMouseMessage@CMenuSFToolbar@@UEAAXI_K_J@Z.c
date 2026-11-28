/*
 * XREFs of ?v_ForwardMouseMessage@CMenuSFToolbar@@UEAAXI_K_J@Z @ 0x18056E030
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetTracked@CMenuBand@@UEAAJPEAPEAVCMenuToolbarBase@@@Z @ 0x180556010 (-GetTracked@CMenuBand@@UEAAJPEAPEAVCMenuToolbarBase@@@Z.c)
 *     ?HideTooltip@CMenuBandState@@QEAAXH@Z @ 0x1805560B8 (-HideTooltip@CMenuBandState@@QEAAXH@Z.c)
 *     ?_SetTimer@CMenuToolbarBase@@IEAAHH@Z @ 0x18056790C (-_SetTimer@CMenuToolbarBase@@IEAAHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMenuSFToolbar::v_ForwardMouseMessage(CMenuSFToolbar *this, UINT Msg, WPARAM wParam, int a4)
{
  HWND v4; // rbx
  CMenuBand *v8; // rcx
  struct CMenuToolbarBase *v9; // rsi
  CMenuBandState *v10; // rcx
  HWND v11; // rax
  HWND v12; // rdi
  struct CMenuToolbarBase *v13; // [rsp+20h] [rbp-38h] BYREF
  POINT pt; // [rsp+28h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+30h] [rbp-28h] BYREF

  v4 = (HWND)*((_QWORD *)this - 18);
  pt.x = (__int16)a4;
  pt.y = SHIWORD(a4);
  Rect = 0LL;
  if ( !v4 )
    v4 = (HWND)*((_QWORD *)this - 17);
  GetWindowRect(v4, &Rect);
  if ( PtInRect(&Rect, pt) )
  {
    v8 = (CMenuBand *)(*((_QWORD *)this + 5) + 128LL);
    v13 = 0LL;
    if ( (int)CMenuBand::GetTracked(v8, &v13) >= 0 )
    {
      v9 = v13;
      if ( v13 == this )
      {
        v10 = *(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL);
        if ( v10 )
          CMenuBandState::HideTooltip(v10, 0);
        CMenuToolbarBase::_SetTimer((HWND *)this, 32779);
      }
      (*(void (__fastcall **)(struct CMenuToolbarBase *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    MapWindowPoints(0LL, v4, &pt, 1u);
    v11 = ChildWindowFromPoint(v4, pt);
    v12 = v11;
    if ( v11 )
      MapWindowPoints(v4, v11, &pt, 1u);
    else
      v12 = v4;
    SendMessageW(v12, Msg, wParam, LOWORD(pt.x) | (LOWORD(pt.y) << 16));
  }
}
