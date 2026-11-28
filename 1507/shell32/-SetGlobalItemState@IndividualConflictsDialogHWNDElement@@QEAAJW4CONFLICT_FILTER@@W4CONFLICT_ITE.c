/*
 * XREFs of ?SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x180451F34
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_2643378aadab82f165f295149f8d607b_@@@CSafeElementProxy@@UEAAXXZ @ 0x18044F330 (-DoInvoke@-$InvokeHelper@V_lambda_2643378aadab82f165f295149f8d607b_@@@CSafeElementProxy@@UEAAXXZ.c)
 *     ?_InitializeMasterCheckboxes@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x1804546B4 (-_InitializeMasterCheckboxes@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 *     ?_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AEAAJPEAVCheckboxElement@@@Z @ 0x180454D3C (-_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AEAAJPEAVCheckboxElement@@@Z.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BA8E8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     ?SetCheckedState@CheckboxElement@@QEAAJW4CHECKED_STATE@@@Z @ 0x18044C4E0 (-SetCheckedState@CheckboxElement@@QEAAJW4CHECKED_STATE@@@Z.c)
 *     WPP_SF_DDD @ 0x180456DA8 (WPP_SF_DDD_ea_180456DA8.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::SetGlobalItemState(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned int a4)
{
  unsigned int v5; // esi
  __int64 v8; // rcx
  int v9; // eax
  DirectUI::Element *v10; // rdi
  unsigned int v11; // edi
  __int64 v13; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v14; // [rsp+38h] [rbp-40h] BYREF

  v5 = a3;
  v8 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
  {
    WPP_SF_d(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x25u,
      (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids,
      a3);
    v8 = WPP_GLOBAL_Control;
  }
  v9 = *(_DWORD *)(a1 + 496);
  if ( a2 == v9 && *(_BYTE *)(a1 + 500) )
  {
    if ( (v5 & 1) != 0 )
      v10 = *(DirectUI::Element **)(a1 + 296);
    else
      v10 = *(DirectUI::Element **)(a1 + 304);
    v14 = 0;
    v13 = a1;
    DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v14);
    v11 = CheckboxElement::SetCheckedState(v10, a4);
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v13);
  }
  else
  {
    v11 = 1;
    if ( (_UNKNOWN *)v8 != &WPP_GLOBAL_Control && (*(_BYTE *)(v8 + 28) & 8) != 0 )
      WPP_SF_DDD(*(_QWORD *)(v8 + 16), 38LL, a3, v5, v9, a2);
  }
  return v11;
}
