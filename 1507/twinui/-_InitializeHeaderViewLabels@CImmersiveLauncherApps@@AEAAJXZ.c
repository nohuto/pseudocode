/*
 * XREFs of ?_InitializeHeaderViewLabels@CImmersiveLauncherApps@@AEAAJXZ @ 0x1802933D0
 * Callers:
 *     ?Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z @ 0x18028E470 (-Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall CImmersiveLauncherApps::_InitializeHeaderViewLabels(CImmersiveLauncherApps *this)
{
  const unsigned __int16 *v2; // rdx
  const unsigned __int16 *v3; // rdx
  _BYTE v5[16]; // [rsp+20h] [rbp-78h] BYREF
  const unsigned __int16 *v6; // [rsp+30h] [rbp-68h]
  const unsigned __int16 *v7; // [rsp+38h] [rbp-60h]
  const unsigned __int16 *v8; // [rsp+40h] [rbp-58h]

  memset_0(v5, 0, 0x58uLL);
  (*(void (__fastcall **)(_QWORD, const struct _GUID *, _BYTE *))(**((_QWORD **)this + 75) + 56LL))(
    *((_QWORD *)this + 75),
    &VIEW_GUID_START,
    v5);
  DirectUI::Element::SetFont(*((DirectUI::Element **)this + 30), v8);
  v2 = v6;
  if ( !v6 || !*v6 )
    v2 = v7;
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 30), v2);
  DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 30), v7);
  (*(void (__fastcall **)(_QWORD, const struct _GUID *, _BYTE *))(**((_QWORD **)this + 75) + 56LL))(
    *((_QWORD *)this + 75),
    &VIEW_GUID_ALLAPPS,
    v5);
  DirectUI::Element::SetFont(*((DirectUI::Element **)this + 42), v8);
  v3 = v6;
  if ( !v6 || !*v6 )
    v3 = v7;
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 42), v3);
  DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 42), v7);
  return 0LL;
}
