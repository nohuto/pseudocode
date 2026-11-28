/*
 * XREFs of ?Popup@CMenuDeskBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x18055F500
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     SHPlaySound @ 0x180541AAC (SHPlaySound.c)
 *     ?_PositionWindow@CMenuDeskBar@@IEAAJPEAU_POINTL@@PEAU_RECTL@@K@Z @ 0x180560870 (-_PositionWindow@CMenuDeskBar@@IEAAJPEAU_POINTL@@PEAU_RECTL@@K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuDeskBar::Popup(unsigned __int64 this, struct _POINTL *a2, struct _RECTL *a3, unsigned int a4)
{
  struct _RECTL *v5; // rbp
  struct _POINTL *v6; // r14
  CMenuDeskBar *v9; // r15
  __int64 v10; // rcx
  IUnknown *v11; // rcx
  int v12; // r12d
  __int64 v13; // rcx
  void *ppvOut; // [rsp+40h] [rbp-68h] BYREF
  __int128 v15; // [rsp+48h] [rbp-60h] BYREF
  __int64 v16; // [rsp+58h] [rbp-50h]

  v5 = a3;
  v6 = a2;
  if ( (a4 & 0x20) != 0 )
  {
    if ( !a2 )
      v6 = (struct _POINTL *)(this + 32);
    if ( !a3 )
      v5 = (struct _RECTL *)(this + 100);
    CMenuDeskBar::_PositionWindow((CMenuDeskBar *)(this - 136), v6, v5, a4);
    return 0LL;
  }
  else
  {
    v9 = (CMenuDeskBar *)(this - 136);
    v10 = *(_QWORD *)(this + 40);
    if ( v10 )
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v10 + 80LL))(
        v10,
        this & ((unsigned __int128)-(__int128)(unsigned __int64)v9 >> 64),
        1LL);
    v11 = *(IUnknown **)(this - 72);
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           v11,
           (const GUID *const)&SID_SMenuBandChild,
           &GUID_b722bccb_4e68_101b_a2bc_00aa00404770,
           &ppvOut) >= 0
      && (a4 & 0x10) != 0 )
    {
      (*(void (__fastcall **)(void *, GUID *, __int64))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &CLSID_MenuBand, 21LL);
    }
    (*(void (__fastcall **)(CMenuDeskBar *, _QWORD))(*(_QWORD *)v9 + 48LL))(v9, *(unsigned int *)(this - 24));
    v12 = (*(__int64 (__fastcall **)(CMenuDeskBar *, __int64))(*(_QWORD *)v9 + 56LL))(v9, 1LL);
    if ( v12 >= 0 )
    {
      v13 = *(_QWORD *)(this + 40);
      if ( v13 )
      {
        v16 = 0LL;
        v15 = 0LL;
        if ( (int)IUnknown_Exec(v13, &CGID_MENUDESKBAR, 1LL, 0LL, 0LL, &v15) >= 0 && (_WORD)v15 == 3 )
          *(_DWORD *)(this + 64) = DWORD2(v15);
      }
      SHPlaySound(L"MenuPopup");
      CMenuDeskBar::_PositionWindow(v9, v6, v5, a4);
      (*(void (__fastcall **)(unsigned __int64, __int64))(*(_QWORD *)(this - 104) + 24LL))(this - 104, 1LL);
      *(_DWORD *)(this + 96) |= 1u;
      if ( (a4 & 0x82) != 0 && ppvOut )
        (*(void (__fastcall **)(void *, GUID *, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 32LL))(
          ppvOut,
          &CLSID_MenuBand,
          5LL,
          (a4 & 2) == 0 ? 0xFFFFFFFE : 0,
          0LL,
          0LL);
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)&ppvOut);
    return (unsigned int)v12;
  }
}
