/*
 * XREFs of ?RecalcDCVisRgn@@YAXPEAUHDC__@@@Z
 * Callers:
 *     xxxMenuBarDraw
 *     xxxMNInvertItem
 * Callees:
 *     RevalidateDCE
 */

void __fastcall RecalcDCVisRgn(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx

  GreLockVisRgn();
  v2 = LookupDC(a1, 1LL);
  if ( v2 )
  {
    RevalidateDCE(v2);
  }
  GreUnlockVisRgn(v3);
}
