/*
 * XREFs of ?AddFlipManagerSignal@CCompositionFrame@@QEAAXPEAVCFlipManagerSignal@@@Z
 * Callers:
 *     ?ConsumerDwmApplyUpdate@CFlipManager@@AEAAXPEAUFlipManagerTokenObject@@PEAVCCompositionFrame@@PEAPEAVCFlipPresentUpdate@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CCompositionFrame::AddFlipManagerSignal(CCompositionFrame *this, struct CFlipManagerSignal *a2)
{
  CCompositionFrame *v2; // r9
  CCompositionFrame **v3; // r8
  __int64 v4; // rax

  v2 = (CCompositionFrame *)(((unsigned __int64)a2 + 8) & -(__int64)(a2 != 0LL));
  v3 = (CCompositionFrame **)*((_QWORD *)this + 36);
  if ( *v3 != (CCompositionFrame *)((char *)this + 280) )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v2 = (char *)this + 280;
  v4 = (__int64)a2 + 16;
  if ( !a2 )
  {
    v4 = 8LL;
  }
  *(_QWORD *)v4 = v3;
  *v3 = v2;
  *((_QWORD *)this + 36) = v2;
}
