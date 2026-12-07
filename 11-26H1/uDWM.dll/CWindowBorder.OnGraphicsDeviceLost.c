/*
 * XREFs of ?OnGraphicsDeviceLost@CWindowBorder@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?UpdateBorderBrush@CBorderSprite@@QEAAJ$$QEAV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@@Z
 *     ?UpdateStyle@CProjectionBorderVisual@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWindowBorder::OnGraphicsDeviceLost(CWindowBorder *this)
{
  CProjectionBorderVisual *v1; // rbx
  __int64 v2; // rcx
  std::_Ref_count_base *v3[2]; // [rsp+20h] [rbp-18h] BYREF

  v1 = (CWindowBorder *)((char *)this - 184);
  v2 = *((_QWORD *)this + 3);
  if ( v2 )
  {
    *(_OWORD *)v3 = 0LL;
    CBorderSprite::UpdateBorderBrush(v2, (__int64 *)v3);
    if ( v3[1] )
    {
      std::_Ref_count_base::_Decref(v3[1]);
    }
    CProjectionBorderVisual::UpdateStyle(v1);
  }
}
