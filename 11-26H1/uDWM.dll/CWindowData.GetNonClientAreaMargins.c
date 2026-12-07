/*
 * XREFs of ?GetNonClientAreaMargins@CWindowData@@QEBAXPEAU_MARGINS@@@Z
 * Callers:
 *     ?CalculateOutsideMargins@CTopLevelWindow@@SAXPEAVCWindowData@@IPEAU_MARGINS@@@Z
 * Callees:
 *     ?GetMetricsForCaptionBar@CWindowData@@QEBAHH@Z
 *     _o_ceil_0
 *     floor
 */

void __fastcall CWindowData::GetNonClientAreaMargins(CWindowData *this, struct _MARGINS *a2)
{
  int MetricsForCaptionBar; // edi
  double v4; // xmm6_8
  double v5; // xmm7_8
  __int64 v6; // rcx
  double v7; // xmm0_8
  double v8; // xmm10_8
  double v9; // xmm0_8

  if ( (*((_BYTE *)this + 118) & 0xC0) == 0xC0 )
  {
    MetricsForCaptionBar = CWindowData::GetMetricsForCaptionBar(this, (*((_DWORD *)this + 30) & 0x80u) != 0 ? 51 : 4);
  }
  else
  {
    MetricsForCaptionBar = a2->cyTopHeight;
  }
  v4 = *((double *)CDesktopManager::s_pDesktopManagerInstance + 52);
  if ( v4 < 0.0 )
  {
    v7 = v4 - 0.5;
    o_ceil_0((__int64)this);
    v5 = v4 + 0.5;
  }
  else
  {
    v5 = v4 + 0.5;
    v7 = floor(v4 + 0.5);
  }
  v8 = v7;
  if ( v4 < 0.0 )
  {
    v9 = v4 - 0.5;
    o_ceil_0(v6);
  }
  else
  {
    v9 = floor(v5);
  }
  a2->cyBottomHeight = (int)v8;
  a2->cyTopHeight = (int)v8 + MetricsForCaptionBar;
  a2->cxLeftWidth = (int)v9;
  a2->cxRightWidth = (int)v9;
}
