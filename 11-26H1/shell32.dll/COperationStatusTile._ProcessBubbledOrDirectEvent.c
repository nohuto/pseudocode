/*
 * XREFs of ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z
 * Callers:
 *     ?OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callees:
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z
 *     ?_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z
 *     ?s_CreateAggregatedInterruptResponseFromSingle@ConflictItemTile@@SAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@HW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall COperationStatusTile::_ProcessBubbledOrDirectEvent(
        COperationStatusTile *this,
        const struct DirectUI::Event *a2)
{
  char v2; // di
  const struct DirectUI::Event *v3; // rsi
  void **v5; // rbx
  void *v6; // rax
  __int64 v7; // rbx
  unsigned __int16 v8; // ax
  __int64 Descendent; // rax
  __int64 v10; // rax
  int Selected; // ebx
  int v12; // edx
  __int64 v13; // rbx
  unsigned __int16 v14; // ax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // r9
  bool v18; // dl
  __int64 v19; // r8
  __int64 Root; // rax
  __int64 v21; // rax
  unsigned int v22; // ebx
  HWND v23; // rax
  HWND Parent; // rax
  __int64 v25; // rsi
  __int16 ID; // bx
  __int16 v27; // bx
  struct UID (__high *v29)(void); // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  v3 = a2;
  if ( (*((_DWORD *)a2 + 5) & 0xFFFFFFFD) == 0 )
  {
    v5 = (void **)((char *)a2 + 8);
    if ( *((_UNKNOWN **)a2 + 1) == OperationTileElement::SetDefaultFocus )
    {
      LOBYTE(a2) = *((_BYTE *)a2 + 32);
      COperationStatusTile::_SetDefaultKeyFocus(this, (__int64)a2);
      return 1;
    }
    if ( *((_DWORD *)a2 + 5) == 2 )
    {
      v29 = DirectUI::Element::KeyboardNavigate;
      if ( operator==(v5, (__int64 (__fastcall **)(char *))&v29) )
      {
        if ( ((*((_DWORD *)v3 + 8) - 8) & 0xFFFFFFFD) == 0 )
        {
          DirectUI::Element::EnsureVisible(*(_QWORD *)v3);
        }
        return v2;
      }
      v6 = *v5;
      if ( *v5 == InterruptButton::InterruptClick )
      {
        v7 = *((_QWORD *)this + 19);
        v8 = StrToID((__int64)L"eltInterruptDoForAll");
        Descendent = DirectUI::Element::FindDescendent(v7, v8);
        v10 = element_cast<CheckboxElement>(Descendent);
        Selected = (unsigned __int8)DirectUI::Element::GetSelected(v10);
        v2 = 1;
        *((_QWORD *)this + 47) = ConflictItemTile::s_CreateAggregatedInterruptResponseFromSingle(
                                   Selected,
                                   *((_DWORD *)v3 + 8));
        if ( (*((_BYTE *)v3 + 32) & 1) != 0 )
        {
          SHRegSetBOOL(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
            L"ConfirmationCheckBoxDoForAll",
            Selected);
        }
        v12 = (((*((_DWORD *)v3 + 8) - 4) & 0xFFFFFFFB) != 0) + 1;
LABEL_20:
        COperationStatusTile::_SetStateMachineUserEvent((__int64)this, v12);
        return v2;
      }
      if ( v6 == ConflictItemTile::InterruptClick )
      {
        v13 = *((_QWORD *)this + 19);
        v14 = StrToID((__int64)L"eltInterruptDoForAll");
        v15 = DirectUI::Element::FindDescendent(v13, v14);
        if ( v15 )
        {
          v16 = element_cast<CheckboxElement>(v15);
          **((_DWORD **)v3 + 4) = (unsigned __int8)DirectUI::Element::GetSelected(v16);
        }
        v17 = *((_QWORD *)v3 + 4);
        v18 = 0;
        *((_QWORD *)this + 47) = v17;
        v2 = 1;
        if ( *(_DWORD *)(v17 + 16) )
        {
          v19 = 0LL;
          do
          {
            if ( v18 )
            {
              break;
            }
            v18 = *(_DWORD *)(*(_QWORD *)(v17 + 8) + 4 * v19) == 4;
            v19 = (unsigned int)(v19 + 1);
          }
          while ( (unsigned int)v19 < *(_DWORD *)(v17 + 16) );
        }
        v12 = 2 - v18;
        goto LABEL_20;
      }
      if ( v6 == ConflictItemTile::LaunchDialog )
      {
        Root = DirectUI::Element::GetRoot(*((_QWORD *)this + 19));
        v21 = element_cast<DirectUI::HWNDElement>(Root);
        v22 = *((_DWORD *)this + 24);
        v23 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 360LL))(v21);
        Parent = GetParent(v23);
        PostMessageW(Parent, 0x8000u, 0LL, v22);
      }
      else
      {
        v29 = DirectUI::Button::Click;
        if ( operator==(v5, (__int64 (__fastcall **)(char *))&v29) )
        {
          v25 = *(_QWORD *)v3;
          ID = DirectUI::Element::GetID(v25);
          if ( ID == (unsigned __int16)StrToID((__int64)L"eltCancelButton") )
          {
            COperationStatusTile::_CancelCore((__int64)this, 0);
            return 1;
          }
          v27 = DirectUI::Element::GetID(v25);
          if ( v27 == (unsigned __int16)StrToID((__int64)L"eltPauseButton") )
          {
            COperationStatusTile::_SetStateMachineUserEvent((__int64)this, 0);
            return 1;
          }
        }
      }
    }
  }
  return v2;
}
