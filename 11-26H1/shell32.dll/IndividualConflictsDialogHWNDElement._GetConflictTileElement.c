/*
 * XREFs of ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileElement@@K@Z
 * Callers:
 *     ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVElement@DirectUI@@@Z
 *     ?_OnKeyboardNavigate@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardNavigateEvent@DirectUI@@@Z
 *     ?_OnPageDown@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 *     ?_OnPageUp@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 *     ?SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@2@Z
 *     ?SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z
 *     ?SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@PEAVValue@DirectUI@@@Z
 * Callees:
 *     ??$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVElement@DirectUI@@@Z
 *     ?s_IndexInRange@IndividualConflictsDialogHWNDElement@@CA_NKKK@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
struct IndividualConflictTileElement *__fastcall IndividualConflictsDialogHWNDElement::_GetConflictTileElement(
        IndividualConflictsDialogHWNDElement *this,
        unsigned int a2)
{
  __int64 v2; // rdi
  int v3; // edx
  int v4; // r8d
  int v5; // r9d
  __int64 v6; // r10
  int v7; // r9d
  __int64 v8; // rbx
  _DWORD *Children; // rax
  _QWORD *v10; // rdx
  __int64 v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0LL;
  if ( IndividualConflictsDialogHWNDElement::s_IndexInRange(a2, *((_DWORD *)this + 105), *((_DWORD *)this + 104)) )
  {
    v7 = v5 - v3;
LABEL_7:
    if ( v7 == -2 )
    {
      return (struct IndividualConflictTileElement *)v2;
    }
    v8 = (unsigned int)(v7 + 1);
    goto LABEL_9;
  }
  if ( v5 != *(_DWORD *)(v6 + 428) )
  {
    return (struct IndividualConflictTileElement *)v2;
  }
  if ( *(_DWORD *)(v6 + 436) != 1 )
  {
    v7 = v4;
    goto LABEL_7;
  }
  v8 = 0LL;
LABEL_9:
  v13 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(*(_QWORD *)(v6 + 352), (__int64)&v13);
  if ( Children )
  {
    v10 = Children + 2;
    if ( (*Children & 0x10000000) != 0 )
    {
      v10 = (_QWORD *)*v10;
    }
    v2 = element_cast<IndividualConflictTileElement>(v10[v8]);
  }
  v11 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    DirectUI::Value::Release(v11);
  }
  return (struct IndividualConflictTileElement *)v2;
}
