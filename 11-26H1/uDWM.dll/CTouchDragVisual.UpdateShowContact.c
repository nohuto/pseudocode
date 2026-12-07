/*
 * XREFs of ?UpdateShowContact@CTouchDragVisual@@QEAAXW4DWM_SHOWCONTACT@@@Z
 * Callers:
 *     ?OnShowContact@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_SHOWCONTACT@@@Z
 *     ?ProcessTouchContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4tagDIGITIZER_CONTACT_TYPE@@K_K@Z
 * Callees:
 *     ?SetOpacity@CVisual@@QEAAXN@Z
 */

void __fastcall CTouchDragVisual::UpdateShowContact(CVisual *a1, char a2)
{
  float v2; // xmm0_4

  if ( (a2 & 4) != 0 )
  {
    v2 = FLOAT_1_0;
  }
  else
  {
    v2 = 0.0;
  }
  CVisual::SetOpacity(a1, v2);
}
