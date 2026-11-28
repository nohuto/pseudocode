/*
 * XREFs of ?_GetMenuBarParent@CMenuDeskBar@@IEAAPEAUIMenuPopup@@PEAUIUnknown@@@Z @ 0x1805345F0
 * Callers:
 *     ?_IsMyParent@CMenuDeskBar@@IEAAHPEAUHWND__@@@Z @ 0x180534A00 (-_IsMyParent@CMenuDeskBar@@IEAAHPEAUHWND__@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

struct IMenuPopup *__fastcall CMenuDeskBar::_GetMenuBarParent(CMenuDeskBar *this, struct IUnknown *a2)
{
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  lpVtbl = a2->lpVtbl;
  v6 = 0LL;
  ((void (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
    a2,
    &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
    &v4);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v4 + 32LL))(
      v4,
      &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
      &v5);
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v5 + 24LL))(
        v5,
        &SID_SMenuPopup,
        &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
        &v6);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (struct IMenuPopup *)v6;
}
