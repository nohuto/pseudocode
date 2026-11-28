/*
 * XREFs of ?v_GetBorderSize@CCalendarControl@@EEAAXPEAU_MARGINS@@PEAUHDC__@@H@Z @ 0x1803792A0
 * Callers:
 *     <none>
 * Callees:
 *     ?v_GetBorderSize@CPropertyControlBase@@MEAAXPEAU_MARGINS@@PEAUHDC__@@H@Z @ 0x180446C30 (-v_GetBorderSize@CPropertyControlBase@@MEAAXPEAU_MARGINS@@PEAUHDC__@@H@Z.c)
 */

void __fastcall CCalendarControl::v_GetBorderSize(CCalendarControl *this, struct _MARGINS *a2, HDC a3, char a4)
{
  *(_QWORD *)&a2->cxLeftWidth = 0LL;
  *(_QWORD *)&a2->cyTopHeight = 0LL;
  if ( (a4 & 4) == 0 )
    CPropertyControlBase::v_GetBorderSize(this, a2, a3, a4);
}
