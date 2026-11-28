/*
 * XREFs of ?Popup@CMenuDeskBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x180533B00
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHPlaySound @ 0x180505490 (SHPlaySound.c)
 *     ?_PositionWindow@CMenuDeskBar@@IEAAJPEAU_POINTL@@PEAU_RECTL@@K@Z @ 0x180534CA8 (-_PositionWindow@CMenuDeskBar@@IEAAJPEAU_POINTL@@PEAU_RECTL@@K@Z.c)
 */

__int64 __fastcall CMenuDeskBar::Popup(unsigned __int64 this, struct _POINTL *a2, struct _RECTL *a3, unsigned int a4)
{
  struct _RECTL *v5; // r15
  struct _POINTL *v6; // r12
  __int64 v9; // r13
  int v10; // r13d
  __int64 v11; // rcx
  void *ppvOut; // [rsp+30h] [rbp-68h] BYREF
  __int64 v13; // [rsp+38h] [rbp-60h] BYREF
  __int64 v14; // [rsp+40h] [rbp-58h]
  __int64 v15; // [rsp+48h] [rbp-50h]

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
    v9 = *(_QWORD *)(this + 40);
    if ( v9 )
      (*(void (__fastcall **)(_QWORD, unsigned __int64, __int64))(*(_QWORD *)v9 + 80LL))(
        *(_QWORD *)(this + 40),
        this & -(__int64)(this != 136),
        1LL);
    if ( IUnknown_QueryService(
           *(IUnknown **)(this - 72),
           (const GUID *const)&SID_SMenuBandChild,
           &GUID_b722bccb_4e68_101b_a2bc_00aa00404770,
           &ppvOut) >= 0
      && (a4 & 0x10) != 0 )
    {
      (*(void (__fastcall **)(void *, GUID *, __int64))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &CLSID_MenuBand, 21LL);
    }
    (*(void (__fastcall **)(unsigned __int64, _QWORD))(*(_QWORD *)(this - 136) + 48LL))(
      this - 136,
      *(unsigned int *)(this - 24));
    v10 = (*(__int64 (__fastcall **)(unsigned __int64, __int64))(*(_QWORD *)(this - 136) + 56LL))(this - 136, 1LL);
    if ( v10 >= 0 )
    {
      v11 = *(_QWORD *)(this + 40);
      if ( v11 )
      {
        v13 = 0LL;
        v14 = 0LL;
        v15 = 0LL;
        if ( (int)IUnknown_Exec(v11, &CGID_MENUDESKBAR, 1LL, 0LL, 0LL, &v13) >= 0 && (_WORD)v13 == 3 )
          *(_DWORD *)(this + 64) = v14;
      }
      SHPlaySound(L"MenuPopup");
      CMenuDeskBar::_PositionWindow((CMenuDeskBar *)(this - 136), v6, v5, a4);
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
    return (unsigned int)v10;
  }
}
