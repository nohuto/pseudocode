/*
 * XREFs of ?DUI_GetElementIndex@@YAJPEAVElement@DirectUI@@PEAI@Z @ 0x1803788D0
 * Callers:
 *     ?OnListenedEvent@CSharableItemSelectorFlyout@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180312E80 (-OnListenedEvent@CSharableItemSelectorFlyout@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800AA9FC (-Release@CValuePtr@@QEAAXXZ.c)
 */

__int64 __fastcall DUI_GetElementIndex(struct DirectUI::Element *a1, unsigned int *a2)
{
  int v4; // ebx
  struct DirectUI::Element *Parent; // rax
  _DWORD *Children; // rax
  __int64 v7; // rcx
  unsigned int v8; // r8d
  _QWORD *v9; // rdx
  DirectUI::Value *v11; // [rsp+38h] [rbp+10h] BYREF

  *a2 = -1;
  v4 = -2147467259;
  Parent = DirectUI::Element::GetParent(a1);
  if ( Parent )
  {
    v11 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(Parent, &v11);
    if ( Children )
    {
      v7 = 0LL;
      v8 = *Children & 0xFFFFFFF;
      if ( v8 )
      {
        do
        {
          if ( v4 >= 0 )
            break;
          v9 = Children + 2;
          if ( (*Children & 0x10000000) != 0 )
            v9 = (_QWORD *)*v9;
          if ( a1 == (struct DirectUI::Element *)v9[v7] )
          {
            v4 = 0;
            *a2 = v7;
          }
          v7 = (unsigned int)(v7 + 1);
        }
        while ( (unsigned int)v7 < v8 );
      }
    }
    CValuePtr::Release(&v11);
  }
  return (unsigned int)v4;
}
