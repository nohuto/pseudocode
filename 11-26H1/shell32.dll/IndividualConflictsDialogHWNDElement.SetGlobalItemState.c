/*
 * XREFs of ?SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z
 * Callers:
 *     ?_InitializeMasterCheckboxes@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z
 *     ?_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AEAAJPEAVCheckboxElement@@@Z
 *     CSafeElementProxy::InvokeHelper__lambda_fcf2438efcc556e19d634a6f8897a51e___::DoInvoke
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     ?SetCheckedState@CheckboxElement@@QEAAJW4CHECKED_STATE@@@Z
 *     __security_check_cookie
 *     WPP_SF_d
 *     WPP_SF_DDD
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IndividualConflictsDialogHWNDElement::SetGlobalItemState(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned int a4)
{
  int v5; // edi
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  __int64 v9; // rbx
  unsigned int v10; // ebx
  int v12; // [rsp+20h] [rbp-58h]
  int v13; // [rsp+28h] [rbp-50h]
  __int64 v14; // [rsp+30h] [rbp-48h] BYREF
  int v15; // [rsp+38h] [rbp-40h] BYREF

  v5 = a3;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x25u, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids, a3);
    v8 = WPP_GLOBAL_Control;
  }
  if ( a2 == *(_DWORD *)(a1 + 512) && *(_BYTE *)(a1 + 516) )
  {
    v9 = *(_QWORD *)(a1 + 8LL * !(v5 & 1) + 304);
    v14 = a1;
    v15 = 0;
    DirectUI::Element::StartDefer(a1, (__int64)&v15);
    v10 = CheckboxElement::SetCheckedState(v9, a4);
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v14);
  }
  else
  {
    v10 = 1;
    if ( v8 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v8->Flags[0] & 8) != 0 )
    {
      v13 = a2;
      v12 = *(_DWORD *)(a1 + 512);
      WPP_SF_DDD(v8->Logger, 0x26u, a3, v5, v12, v13);
    }
  }
  return v10;
}
