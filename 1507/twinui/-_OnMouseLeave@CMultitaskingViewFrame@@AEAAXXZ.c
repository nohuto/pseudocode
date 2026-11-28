/*
 * XREFs of ?_OnMouseLeave@CMultitaskingViewFrame@@AEAAXXZ @ 0x18038DB50
 * Callers:
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180098FF0 (-v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CMultitaskingViewFrame::_OnMouseLeave(CMultitaskingViewFrame *this)
{
  __int64 v1; // rsi

  v1 = *((_QWORD *)this + 299);
  if ( v1 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 216LL))(*((_QWORD *)this + 299));
  *((_WORD *)this + 1220) = 0;
}
