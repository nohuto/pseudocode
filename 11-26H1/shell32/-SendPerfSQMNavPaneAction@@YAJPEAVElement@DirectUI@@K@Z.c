/*
 * XREFs of ?SendPerfSQMNavPaneAction@@YAJPEAVElement@DirectUI@@K@Z @ 0x1801D5CFC
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x18011D898 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x18011DDD0 (-OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?NavigateToAsyncComplete@CProperTreeHost@@AEAAXXZ @ 0x1803B1F1C (-NavigateToAsyncComplete@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?SendSQMData@CProperTreeModuleInner@@QEAAXK@Z @ 0x1803A0064 (-SendSQMData@CProperTreeModuleInner@@QEAAXK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SendPerfSQMNavPaneAction(struct DirectUI::Element *a1, unsigned int a2)
{
  unsigned int v3; // esi
  struct DirectUI::IClassInfo *v4; // rbx
  __int64 v5; // rax
  struct DirectUI::Element *Parent; // rax
  struct DirectUI::Element *v7; // rdi

  v3 = -2147467259;
  while ( 1 )
  {
    Parent = DirectUI::Element::GetParent(a1);
    v7 = Parent;
    if ( !Parent )
      break;
    v4 = CProperTreeModuleInner::Class;
    v5 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Parent + 280LL))(Parent);
    a1 = v7;
    if ( (struct DirectUI::IClassInfo *)v5 == v4 )
    {
      CProperTreeModuleInner::SendSQMData(v7, a2);
      return 0;
    }
  }
  return v3;
}
