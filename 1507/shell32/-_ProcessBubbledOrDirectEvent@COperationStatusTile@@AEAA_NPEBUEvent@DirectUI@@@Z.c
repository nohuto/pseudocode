/*
 * XREFs of ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x18033F9D8
 * Callers:
 *     ?OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180334660 (-OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18001D0E8 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z @ 0x18032EF48 (--$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18032EFB0 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z @ 0x18033856C (-_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z.c)
 *     ?_EvaluateAgregatedResponseForStateMachine@COperationStatusTile@@AEAAXXZ @ 0x18033AD8C (-_EvaluateAgregatedResponseForStateMachine@COperationStatusTile@@AEAAXXZ.c)
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z @ 0x180340FB8 (-_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z @ 0x1803422D8 (-_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z.c)
 *     ?s_CreateAggregatedInterruptResponseFromSingle@ConflictItemTile@@SAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@HW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z @ 0x180344C94 (-s_CreateAggregatedInterruptResponseFromSingle@ConflictItemTile@@SAPEAUOPERATION_INTERRUPT_RESPO.c)
 *     SHRegSetBOOLW @ 0x18055802C (SHRegSetBOOLW.c)
 */

bool __fastcall COperationStatusTile::_ProcessBubbledOrDirectEvent(
        DirectUI::Element **this,
        const struct DirectUI::Event *a2)
{
  unsigned int v2; // ebp
  __int64 *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rax
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v10; // rax
  _BOOL8 Selected; // rdi
  DirectUI::Element **v12; // rcx
  __int64 v13; // rdx
  struct DirectUI::Element *Root; // rax
  __int64 v15; // rax
  unsigned int v16; // esi
  HWND v17; // rax
  HWND Parent; // rax
  DirectUI::Element *v19; // rdi
  unsigned __int16 ID; // bx
  __int64 v21; // rdx
  unsigned __int16 v22; // bx
  __int64 v23; // rdx
  __int64 (*v25)(void); // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( (*((_DWORD *)a2 + 5) & 0xFFFFFFFD) == 0 )
  {
    v5 = (__int64 *)((char *)a2 + 8);
    if ( *((_QWORD *)a2 + 1) == OperationTileElement::SetDefaultFocus )
    {
      COperationStatusTile::_SetDefaultKeyFocus((COperationStatusTile *)this, *((_BYTE *)a2 + 32));
LABEL_23:
      LOBYTE(v2) = 1;
      return v2;
    }
    if ( *((_DWORD *)a2 + 5) == 2 )
    {
      v25 = (__int64 (*)(void))DirectUI::Element::KeyboardNavigate;
      if ( operator==(v5, (__int64 (__fastcall **)(char *))&v25) )
      {
        if ( ((*((_DWORD *)a2 + 8) - 8) & 0xFFFFFFFD) == 0 )
          DirectUI::Element::EnsureVisible(*(DirectUI::Element **)a2);
        return v2;
      }
      v7 = *v5;
      if ( *v5 == InterruptButton::InterruptClick )
      {
        v8 = StrToID(L"eltInterruptDoForAll", v6);
        Descendent = DirectUI::Element::FindDescendent(this[19], v8);
        v10 = (DirectUI::Element *)element_cast<CheckboxElement>((__int64)Descendent);
        Selected = DirectUI::Element::GetSelected(v10);
        this[46] = (DirectUI::Element *)ConflictItemTile::s_CreateAggregatedInterruptResponseFromSingle(
                                          Selected,
                                          *((unsigned int *)a2 + 8));
        if ( (*((_BYTE *)a2 + 32) & 1) != 0 )
        {
          LOBYTE(v2) = Selected;
          SHRegSetBOOLW(
            -2147483647LL,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
            L"ConfirmationCheckBoxDoForAll",
            v2);
        }
        v12 = this;
        v13 = 2LL;
        if ( ((*((_DWORD *)a2 + 8) - 4) & 0xFFFFFFFB) == 0 )
          v13 = 1LL;
        goto LABEL_22;
      }
      if ( v7 == ConflictItemTile::InterruptClick )
      {
        this[46] = (DirectUI::Element *)*((_QWORD *)a2 + 4);
        COperationStatusTile::_EvaluateAgregatedResponseForStateMachine((COperationStatusTile *)this);
        goto LABEL_23;
      }
      if ( v7 == ConflictItemTile::LaunchDialog )
      {
        Root = DirectUI::Element::GetRoot(this[19]);
        v15 = element_cast<DirectUI::HWNDElement>((__int64)Root);
        v16 = *((_DWORD *)this + 24);
        v17 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 360LL))(v15);
        Parent = GetParent(v17);
        PostMessageW(Parent, 0x8000u, 0LL, v16);
        return v2;
      }
      v25 = DirectUI::Button::Click;
      if ( operator==(v5, (__int64 (__fastcall **)(char *))&v25) )
      {
        v19 = *(DirectUI::Element **)a2;
        ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
        if ( ID == (unsigned __int16)StrToID(L"eltCancelButton", v21) )
        {
          COperationStatusTile::_CancelCore((__int64)this, 0);
          goto LABEL_23;
        }
        v22 = DirectUI::Element::GetID(v19);
        if ( v22 == (unsigned __int16)StrToID(L"eltPauseButton", v23) )
        {
          v13 = 0LL;
          v12 = this;
LABEL_22:
          COperationStatusTile::_SetStateMachineUserEvent(v12, v13);
          goto LABEL_23;
        }
      }
    }
  }
  return v2;
}
