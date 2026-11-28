/*
 * XREFs of ?_FindAndSelectItem@CControlPanelTypeAhead@@AEAAJPEBG_N@Z @ 0x1804A5940
 * Callers:
 *     ?OnInput@CControlPanelTypeAhead@@QEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1804A579C (-OnInput@CControlPanelTypeAhead@@QEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?_GetFocusIndex@CControlPanelTypeAhead@@AEAAHXZ @ 0x1804A5ADC (-_GetFocusIndex@CControlPanelTypeAhead@@AEAAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CControlPanelTypeAhead::_FindAndSelectItem(
        DirectUI::HWNDElement **this,
        const unsigned __int16 *a2,
        char a3)
{
  const WCHAR *v4; // r12
  int v6; // ebp
  int FocusIndex; // eax
  int v8; // esi
  __int64 v9; // r15
  unsigned int v10; // ebx
  int v11; // edi
  int v12; // eax
  const WCHAR *ItemPtr; // rax
  const WCHAR *v14; // r13
  struct DirectUI::Element *Root; // rax
  struct DirectUI::Element *v16; // r12
  __int64 v17; // rdi
  __int64 (__fastcall *v18)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  char v20; // al
  DirectUI::HWNDElement *v21; // rcx
  int v24; // [rsp+70h] [rbp+18h]

  v4 = a2;
  if ( *this )
    v6 = *(_DWORD *)*this;
  else
    v6 = 0;
  FocusIndex = CControlPanelTypeAhead::_GetFocusIndex((CControlPanelTypeAhead *)this);
  v8 = FocusIndex;
  if ( a3 )
  {
    v8 = FocusIndex + 1;
    if ( v6 <= FocusIndex + 1 )
      v8 = 0;
  }
  v9 = -1LL;
  do
    ++v9;
  while ( v4[v9] );
  v10 = 1;
  v24 = 0;
  v11 = 0;
  while ( v11 < v6 )
  {
    v12 = 0;
    if ( v6 != v8 )
      v12 = v8;
    v8 = v12;
    ItemPtr = (const WCHAR *)DSA_GetItemPtr(*this, v12);
    v14 = ItemPtr;
    if ( !ItemPtr )
      return (unsigned int)-2147467259;
    if ( IntlStrEqWorkerW(0, ItemPtr, v4, v9) )
    {
      if ( !this[6] )
      {
        Root = DirectUI::Element::GetRoot(*((DirectUI::Element **)v14 + 65));
        v16 = Root;
        if ( Root )
        {
          v17 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Root + 280LL))(Root);
          v18 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 80LL);
          ClassInfoPtr = DirectUI::HWNDElement::GetClassInfoPtr();
          v20 = v18(v17, ClassInfoPtr);
          v11 = v24;
          if ( v20 )
            this[6] = v16;
        }
        v4 = a2;
      }
      v21 = this[6];
      if ( v21 && !DirectUI::HWNDElement::ShowFocus(v21) )
        DirectUI::HWNDElement::ShowUIState(this[6], 0, 1);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v14 + 65) + 168LL))(*((_QWORD *)v14 + 65));
      v10 = 0;
    }
    else
    {
      ++v8;
    }
    v24 = ++v11;
    if ( v10 != 1 )
      return v10;
  }
  return v10;
}
