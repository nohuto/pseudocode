/*
 * XREFs of ?PositionItems@CItemPositioning@@QEAAXXZ
 * Callers:
 *     ?MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataObject@@PEBUtagPOINT@@H@Z
 * Callees:
 *     ?_PositionItems@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z
 *     ?_PositionItemsWithPoints@CItemPositioning@@AEAAXW4DPIWP@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CItemPositioning::PositionItems(CItemPositioning *this)
{
  int v2; // edx

  if ( !(*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)this + 112LL))(*(_QWORD *)this) )
  {
    v2 = 0;
LABEL_6:
    CItemPositioning::_PositionItemsWithPoints((__int64)this, v2);
    return;
  }
  if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)this + 96LL))(*(_QWORD *)this, 0LL)
    && *((_QWORD *)this + 5) )
  {
    v2 = 1;
    goto LABEL_6;
  }
  CItemPositioning::_PositionItems(this, 0LL);
}
