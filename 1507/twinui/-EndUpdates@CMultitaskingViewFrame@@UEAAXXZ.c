/*
 * XREFs of ?EndUpdates@CMultitaskingViewFrame@@UEAAXXZ @ 0x18038D0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CMultitaskingViewFrame::EndUpdates(CMultitaskingViewFrame *this)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 301) + 64LL))(*((_QWORD *)this + 301));
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 293) + 32LL))(*((_QWORD *)this + 293), 0LL);
}
