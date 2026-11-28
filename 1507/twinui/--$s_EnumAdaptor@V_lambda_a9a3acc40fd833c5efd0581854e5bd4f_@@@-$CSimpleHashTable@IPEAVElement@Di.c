/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_a9a3acc40fd833c5efd0581854e5bd4f_@@@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_a9a3acc40fd833c5efd0581854e5bd4f_@@AEBIAEAPEAVElement@DirectUI@@@Z @ 0x1802DE6E8
 * Callers:
 *     ?SetEditMode@CGridCustomScaling@@QEAAX_N@Z @ 0x1802DEE2C (-SetEditMode@CGridCustomScaling@@QEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_a9a3acc40fd833c5efd0581854e5bd4f_>(
        _BYTE ****a1,
        __int64 a2,
        DirectUI::Element **a3)
{
  unsigned int v3; // ebx
  struct HGADGET__ *DisplayNode; // rax

  if ( *a3 )
  {
    v3 = ****a1 != 0 ? 0x100 : 0;
    DisplayNode = DirectUI::Element::GetDisplayNode(*a3);
    SetGadgetFlags(DisplayNode, v3, 256LL);
  }
  return 1LL;
}
