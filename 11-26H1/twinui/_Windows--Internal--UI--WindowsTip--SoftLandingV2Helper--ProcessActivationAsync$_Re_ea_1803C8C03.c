/*
 * XREFs of _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_ResumeCoro$1_::_1_::catch$60 @ 0x1803C8C03
 * Callers:
 *     <none>
 * Callees:
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x1802075C0 (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ??$CreativeActivation@PEBG_NAEAY0BA@$$CBG@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEA_NAEAY0BA@$$CBG@Z @ 0x18032209C (--$CreativeActivation@PEBG_NAEAY0BA@$$CBG@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEA_NAEAY0BA@$$CBG.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync__ResumeCoro_1_::_1_::catch_60(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // rax
  const WCHAR *v4; // rax

  v2 = *(_QWORD *)(a2 + 32);
  *(_BYTE *)(v2 + 432) = 0;
  v3 = *(_QWORD *)(v2 + 16);
  *(_QWORD *)(a2 + 104) = v3;
  if ( v3 )
    v4 = winrt::hstring::c_str((winrt::hstring *)(v2 + 16));
  else
    v4 = L"Unknown";
  *(_QWORD *)(v2 + 440) = v4;
  SoftLandingTelemetry::CreativeActivation<unsigned short const *,bool,unsigned short const (&)[16]>(
    (const WCHAR **)(v2 + 440),
    (_BYTE *)(v2 + 432),
    v2);
  return 0LL;
}
