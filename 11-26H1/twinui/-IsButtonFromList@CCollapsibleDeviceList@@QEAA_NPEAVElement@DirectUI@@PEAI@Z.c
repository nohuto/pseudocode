/*
 * XREFs of ?IsButtonFromList@CCollapsibleDeviceList@@QEAA_NPEAVElement@DirectUI@@PEAI@Z @ 0x1803BAC60
 * Callers:
 *     ?_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@Z @ 0x1803B6850 (-_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800AA9FC (-Release@CValuePtr@@QEAAXXZ.c)
 */

char __fastcall CCollapsibleDeviceList::IsButtonFromList(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        unsigned int *a3)
{
  unsigned int v3; // ebx
  char v6; // di
  struct DirectUI::Element *Parent; // rax
  _DWORD *Children; // rax
  _QWORD *v9; // rcx
  DirectUI::Value *v11; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  *a3 = -1;
  if ( !*this || !DirectUI::Element::IsDescendent(*this, a2) )
    return 0;
  v6 = 1;
  Parent = DirectUI::Element::GetParent(a2);
  if ( Parent )
  {
    v11 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(Parent, &v11);
    if ( Children )
    {
      while ( v3 < (*Children & 0xFFFFFFFu) )
      {
        v9 = Children + 2;
        if ( (*Children & 0x10000000) != 0 )
          v9 = (_QWORD *)*v9;
        if ( (struct DirectUI::Element *)v9[v3] == a2 )
        {
          *a3 = v3;
          break;
        }
        ++v3;
      }
    }
    CValuePtr::Release(&v11);
  }
  return v6;
}
