/*
 * XREFs of ?_InsertButtonToBand@CCommandModuleInner@@AEAAJAEBU_GUID@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z
 * Callees:
 *     ?GetIndexOf@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAHPEAVElement@2@@Z
 *     ?IsRightSideCommand@@YAHAEBU_GUID@@@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCommandModuleInner::_InsertButtonToBand(
        CCommandModuleInner *this,
        const struct _GUID *a2,
        struct DirectUI::Element *a3)
{
  int v5; // ebx
  unsigned __int16 v7; // ax
  __int64 Descendent; // rbp
  _DWORD *Children; // rax
  int IndexOf; // eax
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF

  if ( (unsigned int)IsRightSideCommand(a2) )
  {
    v5 = -2147467259;
    v7 = StrToID((__int64)L"PreviewButton");
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v7);
    if ( Descendent )
    {
      v11 = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren((__int64)this, (__int64)&v11);
      if ( Children )
      {
        IndexOf = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::GetIndexOf(
                    Children,
                    Descendent);
        if ( IndexOf != -1 )
        {
          v5 = DirectUI::Element::Insert((__int64)this, (__int64)a3, (unsigned int)(IndexOf + 1));
          if ( v5 >= 0 )
          {
            v5 = DirectUI::Element::SetLayoutPos((__int64)a3, 2LL);
          }
        }
      }
      CValuePtr::Release((CValuePtr *)&v11);
    }
  }
  else
  {
    return (unsigned int)DirectUI::Element::Add((__int64)this, (__int64)a3);
  }
  return (unsigned int)v5;
}
