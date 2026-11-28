/*
 * XREFs of ?_CommitChangesInternal@CPortraitTileLayoutResolver@@MEAAJXZ @ 0x1805C2FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Collapse@CItemLayoutResolver@@IEAAJAEBUCRect@Geometry@@0@Z @ 0x1805C8750 (-_Collapse@CItemLayoutResolver@@IEAAJAEBUCRect@Geometry@@0@Z.c)
 *     ?_CommitChangesInternal@CItemLayoutResolver@@MEAAJXZ @ 0x1805C8770 (-_CommitChangesInternal@CItemLayoutResolver@@MEAAJXZ.c)
 */

int __fastcall CPortraitTileLayoutResolver::_CommitChangesInternal(CPortraitTileLayoutResolver *this)
{
  _OWORD *v1; // rsi
  _OWORD *v3; // rbp
  int v4; // eax
  int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (_OWORD *)((char *)this + 272);
  v3 = (_OWORD *)((char *)this + 256);
  v4 = CItemLayoutResolver::_Collapse(
         this,
         (CPortraitTileLayoutResolver *)((char *)this + 256),
         (CPortraitTileLayoutResolver *)((char *)this + 272));
  v5 = v4;
  if ( v4 >= 0 )
  {
    *v3 = 0LL;
    *v1 = 0LL;
    return CItemLayoutResolver::_CommitChangesInternal(this);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xA0,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\portraittilelayoutresolver.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
