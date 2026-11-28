/*
 * XREFs of ?Release@CReadingPaneCallback@@UEAAKXZ @ 0x1801C0270
 * Callers:
 *     ?CreateInstance@CReadingPaneCallback@@SAJPEAUHWND__@@PEAPEAUIPreviewHostCallback@@@Z @ 0x180234154 (-CreateInstance@CReadingPaneCallback@@SAJPEAUHWND__@@PEAPEAUIPreviewHostCallback@@@Z.c)
 *     ?Release@CReadingPaneCallback@@W7EAAKXZ @ 0x18039FB00 (-Release@CReadingPaneCallback@@W7EAAKXZ.c)
 *     ?Release@CReadingPaneCallback@@WBI@EAAKXZ @ 0x18039FB10 (-Release@CReadingPaneCallback@@WBI@EAAKXZ.c)
 * Callees:
 *     ??_ECReadingPaneCallback@@UEAAPEAXI@Z @ 0x1801EB47C (--_ECReadingPaneCallback@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CReadingPaneCallback::Release(CReadingPaneCallback *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CReadingPaneCallback::`vector deleting destructor'(this, 1u);
  return v1;
}
