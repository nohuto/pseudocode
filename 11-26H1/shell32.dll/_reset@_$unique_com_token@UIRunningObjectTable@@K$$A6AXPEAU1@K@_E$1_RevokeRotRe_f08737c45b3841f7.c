/*
 * XREFs of ?reset@?$unique_com_token@UIRunningObjectTable@@K$$A6AXPEAU1@K@_E$1?RevokeRotRegistration@@YAX0K@Z$0A@@wil@@QEAAXPEAUIRunningObjectTable@@K@Z
 * Callers:
 *     ??0CUndoManager@@QEAA@PEAUIThreadUndoManager@@@Z
 *     ??1?$unique_com_token@UIRunningObjectTable@@K$$A6AXPEAU1@K@_E$1?RevokeRotRegistration@@YAX0K@Z$0A@@wil@@QEAA@XZ
 *     ??1CUndoManager@@AEAA@XZ
 * Callees:
 *     ?RevokeRotRegistration@@YAXPEAUIRunningObjectTable@@K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall _reset___unique_com_token_UIRunningObjectTable__K__A6AXPEAU1_K__E_1_RevokeRotRegistration__YAX0K_Z_0A__wil__QEAAXPEAUIRunningObjectTable__K_Z(
        __int64 a1,
        LPRUNNINGOBJECTTABLE a2,
        int a3)
{
  int v6; // edx
  struct IRunningObjectTable *v7; // rdi

  v6 = *(_DWORD *)(a1 + 8);
  if ( v6 && (*(LPRUNNINGOBJECTTABLE *)a1 != a2 || v6 != a3) )
  {
    RevokeRotRegistration(*(struct IRunningObjectTable **)a1);
  }
  *(_DWORD *)(a1 + 8) = a3;
  v7 = *(struct IRunningObjectTable **)a1;
  if ( *(LPRUNNINGOBJECTTABLE *)a1 != a2 )
  {
    *(_QWORD *)a1 = a2;
    if ( a2 )
    {
      ((void (__fastcall *)(LPRUNNINGOBJECTTABLE))a2->lpVtbl->AddRef)(a2);
    }
    if ( v7 )
    {
      ((void (__fastcall *)(struct IRunningObjectTable *))v7->lpVtbl->Release)(v7);
    }
  }
}
