/*
 * XREFs of ?v_GetBorderSize@CCalendarControl@@EEAAXPEAU_MARGINS@@PEAUHDC__@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?v_GetBorderSize@CPropertyControlBase@@MEAAXPEAU_MARGINS@@PEAUHDC__@@H@Z
 */

void __fastcall CCalendarControl::v_GetBorderSize(CCalendarControl *this, struct _MARGINS *a2, HDC a3, char a4)
{
  *a2 = 0LL;
  if ( (a4 & 4) == 0 )
  {
    CPropertyControlBase::v_GetBorderSize(this, a2, a3);
  }
}
