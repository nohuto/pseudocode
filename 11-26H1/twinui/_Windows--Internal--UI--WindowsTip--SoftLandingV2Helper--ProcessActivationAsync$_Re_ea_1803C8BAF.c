/*
 * XREFs of _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_ResumeCoro$1_::_1_::catch$59 @ 0x1803C8BAF
 * Callers:
 *     <none>
 * Callees:
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x1802075C0 (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ??$CreativeActivation@PEBG_NAEAY0O@$$CBG@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEA_NAEAY0O@$$CBG@Z @ 0x18032213C (--$CreativeActivation@PEBG_NAEAY0O@$$CBG@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEA_NAEAY0O@$$CBG@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync__ResumeCoro_1_::_1_::catch_59(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // r8
  const WCHAR *v3; // rax
  __int64 v4; // r8

  v2 = *(_QWORD *)(a2 + 32);
  *(_BYTE *)(v2 + 304) = 0;
  v3 = winrt::hstring::c_str((winrt::hstring *)(v2 + 16));
  *(_QWORD *)(v4 + 312) = v3;
  SoftLandingTelemetry::CreativeActivation<unsigned short const *,bool,unsigned short const (&)[14]>(
    (const WCHAR **)(v4 + 312),
    (_BYTE *)(v4 + 304),
    v4);
  return 0LL;
}
