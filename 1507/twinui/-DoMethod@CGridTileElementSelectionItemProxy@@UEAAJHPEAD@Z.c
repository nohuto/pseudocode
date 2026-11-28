/*
 * XREFs of ?DoMethod@CGridTileElementSelectionItemProxy@@UEAAJHPEAD@Z @ 0x180357570
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x18027DC8C (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PE.c)
 *     ??$element_interface_cast@UIBaseTileElement@@@@YAPEAUIBaseTileElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBC80 (--$element_interface_cast@UIBaseTileElement@@@@YAPEAUIBaseTileElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?_FireEditModeEvent@CGridTileElementSelectionItemProxy@@AEAAXW4Change@ChangeEditModeEvent@@W4ChangeInitiator@3@@Z @ 0x180357914 (-_FireEditModeEvent@CGridTileElementSelectionItemProxy@@AEAAXW4Change@ChangeEditModeEvent@@W4Cha.c)
 */

int __fastcall CGridTileElementSelectionItemProxy::DoMethod(CGridTileElementSelectionItemProxy *this, int a2, char *a3)
{
  __int64 v4; // rdx
  int v5; // edx
  int v6; // edx
  __int64 v7; // rdx
  int result; // eax
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 (__fastcall *v11)(__int64); // rbx
  __int64 v12; // rsi
  __int64 v13; // rdi
  _DWORD *v14; // rbx
  __int64 v15; // [rsp+48h] [rbp+20h] BYREF

  v4 = (unsigned int)(a2 - 43);
  if ( !(_DWORD)v4 )
  {
    CGridTileElementSelectionItemProxy::_FireEditModeEvent(this, v4, a3);
    v10 = element_interface_cast<IBaseTileElement>(*((_QWORD *)this + 1));
    v11 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 96LL);
    return v11(v10);
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v14 = *(_DWORD **)a3;
    *v14 = DirectUI::Element::GetSelected(*((DirectUI::Element **)this + 1));
    return 0;
  }
  v6 = v5 - 1;
  if ( v6 )
  {
    v7 = (unsigned int)(v6 - 1);
    if ( (_DWORD)v7 )
    {
      if ( (_DWORD)v7 != 1 )
        return -2147024809;
      v9 = element_interface_cast<IBaseTileElement>(*((_QWORD *)this + 1));
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 104LL))(v9);
    }
    CGridTileElementSelectionItemProxy::_FireEditModeEvent(this, v7, a3);
    v10 = element_interface_cast<IBaseTileElement>(*((_QWORD *)this + 1));
    v11 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 72LL);
    return v11(v10);
  }
  v12 = *(_QWORD *)a3;
  **(_QWORD **)a3 = 0LL;
  v13 = element_interface_cast<IBaseTileElement>(*((_QWORD *)this + 1));
  result = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 80LL))(v13, &v15);
  if ( result >= 0 )
    return DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>(v15, v12);
  return result;
}
