/*
 * XREFs of ?_LayerRearrangingGroupTiles@CGroupRearrangeEngine@@AEAAX_N@Z @ 0x1802F5CCC
 * Callers:
 *     ?_HandleCancel@CGroupRearrangeEngine@@AEAAJXZ @ 0x1802F5814 (-_HandleCancel@CGroupRearrangeEngine@@AEAAJXZ.c)
 *     ?_HandleComplete@CGroupRearrangeEngine@@AEAAJXZ @ 0x1802F5978 (-_HandleComplete@CGroupRearrangeEngine@@AEAAJXZ.c)
 *     ?_HandleStart@CGroupRearrangeEngine@@AEAAJPEAVCGridGroup@@AEBUtagPOINT@@@Z @ 0x1802F5BC0 (-_HandleStart@CGroupRearrangeEngine@@AEAAJPEAVCGridGroup@@AEBUtagPOINT@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CGroupRearrangeEngine::_LayerRearrangingGroupTiles(CGroupRearrangeEngine *this, char a2)
{
  DirectUI::Element *v2; // rcx
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v4; // rax

  v2 = (DirectUI::Element *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    if ( a2 )
    {
      DisplayNode = DirectUI::Element::GetDisplayNode(v2);
      AddLayeredRef(DisplayNode);
    }
    else
    {
      v4 = DirectUI::Element::GetDisplayNode(v2);
      ReleaseLayeredRef(v4);
    }
  }
}
