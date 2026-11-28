/*
 * XREFs of ?AddElement@CEntranceAnimationScheduler@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1802E5ACC
 * Callers:
 *     ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1802E72FC (-_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_C.c)
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1802EB04C (-_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRAN.c)
 * Callees:
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x180255400 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x180255438 (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 */

__int64 __fastcall CEntranceAnimationScheduler::AddElement(
        CEntranceAnimationScheduler *this,
        struct DirectUI::Element *a2)
{
  int inserted; // edi
  _DWORD *v5; // rsi
  int *v6; // rcx
  int v7; // edx
  __int64 v8; // rbx
  int *v10; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_BYTE *)this )
  {
    v5 = (_DWORD *)((char *)this + 24);
    inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
                 (__int64)this + 24,
                 *((_DWORD *)this + 6) & 0xFFFFFFF,
                 (__int64)a2);
    if ( inserted >= 0 )
    {
      v6 = (int *)((char *)this + 48);
      v10 = 0LL;
      v7 = *((_DWORD *)this + 12);
      v8 = *(_QWORD *)((char *)this + 4);
      inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                   v6,
                   v7 & 0xFFFFFFF,
                   &v10);
      if ( inserted < 0 )
      {
        *v5 ^= (*v5 ^ (*v5 - 1)) & 0xFFFFFFF;
      }
      else
      {
        *(_QWORD *)v10 = v8;
        DirectUI::Element::SetVisible(a2, 0);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)inserted;
}
