/*
 * XREFs of ?_SetGroupNameLabel@CGridGroup@@AEAAJPEBG@Z @ 0x1802E9890
 * Callers:
 *     ?_UpdateGroupName@CGridGroup@@AEAAJXZ @ 0x1802EA3B4 (-_UpdateGroupName@CGridGroup@@AEAAJXZ.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??$element_cast@VCLauncherText@@@@YAPEAVCLauncherText@@PEAVElement@DirectUI@@@Z @ 0x1802E50F8 (--$element_cast@VCLauncherText@@@@YAPEAVCLauncherText@@PEAVElement@DirectUI@@@Z.c)
 *     ?GetGroupHeader@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ @ 0x1802E6938 (-GetGroupHeader@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ.c)
 *     ?_UpdateAccName@CGridGroup@@AEAAXXZ @ 0x1802E9C14 (-_UpdateAccName@CGridGroup@@AEAAXXZ.c)
 *     ?_UpdateGroupHeaderLayering@CGridGroup@@AEAAXXZ @ 0x1802EA2C8 (-_UpdateGroupHeaderLayering@CGridGroup@@AEAAXXZ.c)
 *     ?_UpdateTooltip@CGridGroup@@AEAAXXZ @ 0x1802EA6FC (-_UpdateTooltip@CGridGroup@@AEAAXXZ.c)
 */

__int64 __fastcall CGridGroup::_SetGroupNameLabel(CGridGroup *this, const unsigned __int16 *a2)
{
  struct DirectUI::Element *GroupHeader; // rax
  DirectUI::Element *v5; // rax
  DirectUI::Element *v6; // rsi
  int v7; // ebx
  const unsigned __int16 *v8; // rdx
  const struct tagRECT *Padding; // rax
  __int64 v10; // rax
  bool v11; // dl
  struct DirectUI::Value *v13; // [rsp+60h] [rbp+18h] BYREF

  GroupHeader = CGridGroup::GetGroupHeader(this);
  v5 = (DirectUI::Element *)element_cast<CLauncherText>((__int64)GroupHeader);
  v6 = v5;
  if ( v5 )
  {
    v7 = DirectUI::Element::SetVisible(v5, *((_BYTE *)this + 577));
    if ( v7 >= 0 )
    {
      v8 = (const unsigned __int16 *)&pszStr1;
      if ( a2 )
        v8 = a2;
      v7 = DirectUI::Element::SetContentString(v6, v8);
      if ( v7 >= 0 )
      {
        CGridGroup::_UpdateGroupHeaderLayering(this);
        if ( DirectUI::Element::IsHosted(this) )
          CGridGroup::_UpdateAccName(this);
        v13 = 0LL;
        Padding = DirectUI::Element::GetPadding(v6, &v13);
        DirectUI::Element::SetPadding(v6, *((_DWORD *)this + 67), Padding->top, Padding->right, Padding->bottom);
        CValuePtr::Release(&v13);
        if ( !a2 )
          goto LABEL_14;
        v10 = -1LL;
        do
          ++v10;
        while ( a2[v10] );
        if ( v10 )
          v11 = 1;
        else
LABEL_14:
          v11 = 0;
        v7 = DirectUI::Element::SetAccessible(v6, v11);
        if ( v7 >= 0 )
          CGridGroup::_UpdateTooltip(this);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v7;
}
