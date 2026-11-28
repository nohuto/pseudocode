/*
 * XREFs of ?InvalidateFakeTiles@CGridGroup@@UEAAXXZ @ 0x1802E7070
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_89fd1ae7150c8179df4f45b759eba07a_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_89fd1ae7150c8179df4f45b759eba07a_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802DF6B8 (--$s_EnumAdaptor@V_lambda_89fd1ae7150c8179df4f45b759eba07a_@@@-$CSimpleHashTable@_KPEAVCGridGrou.c)
 *     ?SetEditMode@CGridGroup@@QEAAXW4GridGroupEditModeFlags@@@Z @ 0x1802E7F70 (-SetEditMode@CGridGroup@@QEAAXW4GridGroupEditModeFlags@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CGridGroup::InvalidateFakeTiles(CGridGroup *this)
{
  DirectUI::Element *v1; // rcx
  struct HGADGET__ *DisplayNode; // rax

  v1 = (DirectUI::Element *)*((_QWORD *)this + 46);
  if ( v1 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(v1);
    InvalidateGadget(DisplayNode);
  }
}
