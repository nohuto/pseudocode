/*
 * XREFs of ?SetFocused@CMultitaskingViewFrameElement@@UEAAX_N@Z @ 0x180097FD0
 * Callers:
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180098FF0 (-v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetFocused@CMultitaskingViewElementBase@@UEAAX_N@Z @ 0x180083D80 (-SetFocused@CMultitaskingViewElementBase@@UEAAX_N@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CMultitaskingViewFrameElement::SetFocused(CMultitaskingViewFrameElement *this, volatile int *a2)
{
  CMultitaskingViewElementBase::SetFocused(this, a2);
  if ( *((_BYTE *)this + 168) && !*((_QWORD *)this + 20) )
  {
    if ( *((_QWORD *)this + 32) )
      (*(void (__fastcall **)(CMultitaskingViewFrameElement *, _QWORD))(*(_QWORD *)this + 280LL))(
        this,
        *((_QWORD *)this + 32));
  }
}
