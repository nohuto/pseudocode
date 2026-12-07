/*
 * XREFs of ?AddTokenToFrame@CCompositionFrame@@QEAAXPEAVCToken@@@Z
 * Callers:
 *     ?ConsumerDwmApplyUpdate@CFlipManager@@AEAAXPEAUFlipManagerTokenObject@@PEAVCCompositionFrame@@PEAPEAVCFlipPresentUpdate@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CCompositionFrame::AddTokenToFrame(CCompositionFrame *this, struct CToken *a2)
{
  CCompositionFrame **v2; // r8

  v2 = (CCompositionFrame **)*((_QWORD *)this + 32);
  if ( *v2 != (CCompositionFrame *)((char *)this + 248) )
  {
    __fastfail(3u);
  }
  *((_QWORD *)a2 + 2) = v2;
  *((_QWORD *)a2 + 1) = (char *)this + 248;
  *v2 = (struct CToken *)((char *)a2 + 8);
  *((_QWORD *)this + 32) = (char *)a2 + 8;
}
