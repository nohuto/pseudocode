/*
 * XREFs of ?RevokeRotRegistration@@YAXPEAUIRunningObjectTable@@K@Z @ 0x180359450
 * Callers:
 *     ?reset@?$unique_com_token@UIRunningObjectTable@@K$$A6AXPEAU1@K@_E$1?RevokeRotRegistration@@YAX0K@Z$0A@@wil@@QEAAXPEAUIRunningObjectTable@@K@Z @ 0x180223ED0 (-reset@-$unique_com_token@UIRunningObjectTable@@K$$A6AXPEAU1@K@_E$1-RevokeRotRegistration@@YAX0K.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall RevokeRotRegistration(struct IRunningObjectTable *a1)
{
  ((void (__fastcall *)(struct IRunningObjectTable *))a1->lpVtbl->Revoke)(a1);
}
