/*
 * XREFs of _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_ResumeCoro$1_::_1_::dtor$11 @ 0x1803C8A51
 * Callers:
 *     <none>
 * Callees:
 *     ??1CreativeMetadata@WindowsTip@UI@Internal@Windows@@QEAA@XZ @ 0x1801FEEF0 (--1CreativeMetadata@WindowsTip@UI@Internal@Windows@@QEAA@XZ.c)
 */

void __fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync__ResumeCoro_1_::_1_::dtor_11(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 184) = *(_QWORD *)(a2 + 32) + 168LL;
  Windows::Internal::UI::WindowsTip::CreativeMetadata::~CreativeMetadata(*(Windows::Internal::UI::WindowsTip::CreativeMetadata **)(a2 + 184));
}
