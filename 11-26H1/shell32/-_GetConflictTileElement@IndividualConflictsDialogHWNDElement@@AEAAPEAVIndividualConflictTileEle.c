/*
 * XREFs of ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileElement@@K@Z @ 0x1801D21C0
 * Callers:
 *     ?SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@PEAVValue@DirectUI@@@Z @ 0x18027DFBC (-SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFL.c)
 *     ?SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@2@Z @ 0x1804BA874 (-SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_C.c)
 *     ?SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x1804BABF4 (-SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_.c)
 *     ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVElement@DirectUI@@@Z @ 0x1804BD76C (-_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVE.c)
 *     ?_OnKeyboardNavigate@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardNavigateEvent@DirectUI@@@Z @ 0x1804BEEF0 (-_OnKeyboardNavigate@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardNavigateEvent@Direct.c)
 *     ?_OnPageDown@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804BF144 (-_OnPageDown@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?_OnPageUp@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804BF264 (-_OnPageUp@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 * Callees:
 *     ??$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVElement@DirectUI@@@Z @ 0x180231C04 (--$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVEleme.c)
 *     ?s_IndexInRange@IndividualConflictsDialogHWNDElement@@CA_NKKK@Z @ 0x180232FDC (-s_IndexInRange@IndividualConflictsDialogHWNDElement@@CA_NKKK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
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
  DirectUI::Value *v11; // rcx
  DirectUI::Value *v13; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0LL;
  if ( IndividualConflictsDialogHWNDElement::s_IndexInRange(a2, *((_DWORD *)this + 105), *((_DWORD *)this + 104)) )
  {
    v7 = v5 - v3;
LABEL_7:
    if ( v7 == -2 )
      return (struct IndividualConflictTileElement *)v2;
    v8 = (unsigned int)(v7 + 1);
    goto LABEL_9;
  }
  if ( v5 != *(_DWORD *)(v6 + 428) )
    return (struct IndividualConflictTileElement *)v2;
  if ( *(_DWORD *)(v6 + 436) != 1 )
  {
    v7 = v4;
    goto LABEL_7;
  }
  v8 = 0LL;
LABEL_9:
  v13 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(*(_QWORD *)(v6 + 352), &v13);
  if ( Children )
  {
    v10 = Children + 2;
    if ( (*Children & 0x10000000) != 0 )
      v10 = (_QWORD *)*v10;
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
