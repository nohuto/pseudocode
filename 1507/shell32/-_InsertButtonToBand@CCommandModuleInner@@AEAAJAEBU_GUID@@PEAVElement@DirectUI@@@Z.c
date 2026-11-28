/*
 * XREFs of ?_InsertButtonToBand@CCommandModuleInner@@AEAAJAEBU_GUID@@PEAVElement@DirectUI@@@Z @ 0x180111DA8
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x180111B30 (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BD798 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?IsRightSideCommand@@YAHAEBU_GUID@@@Z @ 0x180113628 (-IsRightSideCommand@@YAHAEBU_GUID@@@Z.c)
 *     ?GetIndexOf@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAHPEAVElement@2@@Z @ 0x18011471C (-GetIndexOf@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CCommandModuleInner::_InsertButtonToBand(
        CCommandModuleInner *this,
        const struct _GUID *a2,
        struct DirectUI::Element *a3)
{
  __int64 v5; // rdx
  int v6; // ebx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rbp
  __int64 Children; // rax
  int IndexOf; // eax
  DirectUI::Value *v12; // [rsp+20h] [rbp-28h] BYREF

  if ( (unsigned int)IsRightSideCommand(a2) )
  {
    v6 = -2147467259;
    v8 = StrToID(L"PreviewButton", v5);
    Descendent = DirectUI::Element::FindDescendent(this, v8);
    if ( Descendent )
    {
      v12 = 0LL;
      Children = DirectUI::Element::GetChildren(this, &v12);
      if ( Children )
      {
        IndexOf = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::GetIndexOf(
                    Children,
                    Descendent);
        if ( IndexOf != -1 )
        {
          v6 = DirectUI::Element::Insert(this, a3, IndexOf + 1);
          if ( v6 >= 0 )
            v6 = DirectUI::Element::SetLayoutPos(a3, 2);
        }
      }
      CValuePtr::Release(&v12);
    }
  }
  else
  {
    return (unsigned int)DirectUI::Element::Add(this, a3);
  }
  return (unsigned int)v6;
}
