/*
 * XREFs of ?_GetMenuBarParent@CMenuDeskBar@@IEAAPEAUIMenuPopup@@PEAUIUnknown@@@Z @ 0x1805601A0
 * Callers:
 *     ?_IsMyParent@CMenuDeskBar@@IEAAHPEAUHWND__@@@Z @ 0x1805605E4 (-_IsMyParent@CMenuDeskBar@@IEAAHPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

struct IMenuPopup *__fastcall CMenuDeskBar::_GetMenuBarParent(CMenuDeskBar *this, struct IUnknown *a2)
{
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  __int64 v5; // [rsp+38h] [rbp-20h] BYREF
  __int64 v6; // [rsp+40h] [rbp-18h] BYREF

  lpVtbl = a2->lpVtbl;
  v6 = 0LL;
  v5 = 0LL;
  ((void (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
    a2,
    &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
    &v5);
  if ( v5 )
  {
    v4 = 0LL;
    (*(void (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v5 + 32LL))(
      v5,
      &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
      &v4);
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v4 + 24LL))(
        v4,
        &SID_SMenuPopup,
        &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
        &v6);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (struct IMenuPopup *)v6;
}
