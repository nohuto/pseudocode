/*
 * XREFs of ?GetImmersiveFocusRectOffsets@CTileBrandingElement@@UEAAXPEAUtagRECT@@@Z @ 0x180355AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     floorf_0 @ 0x18014A216 (floorf_0.c)
 */

void __fastcall CTileBrandingElement::GetImmersiveFocusRectOffsets(CTileBrandingElement *this, struct tagRECT *a2)
{
  __int64 v3; // rcx
  int ScaleFactorForPart; // eax
  float v5; // xmm0_4
  struct DirectUI::Value *v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 65) == 3 )
  {
    v6 = 0LL;
    *a2 = *DirectUI::Element::GetEdgeHighlightThickness(this, &v6);
    ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v3, 2);
    v5 = floorf_0((float)((float)((float)ScaleFactorForPart / 100.0) * 2.0) + 0.5);
    a2->left += (int)v5;
    a2->right += (int)v5;
    a2->top += (int)v5;
    a2->bottom += (int)v5;
    CValuePtr::Release(&v6);
  }
  else
  {
    DirectUI::Element::GetImmersiveFocusRectOffsets(this, a2);
  }
}
