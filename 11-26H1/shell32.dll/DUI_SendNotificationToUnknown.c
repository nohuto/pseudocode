/*
 * XREFs of ?DUI_SendNotificationToUnknown@@YAXPEAUIUnknown@@_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ShellPrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall DUI_SendNotificationToUnknown(struct IUnknown *a1, __int64 a2)
{
  struct IUnknownVtbl *lpVtbl; // rax
  const struct _GUID *v4; // rcx
  __int64 v5; // r8
  const struct _GUID *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  lpVtbl = a1->lpVtbl;
  v8 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a1,
         &GUID_1d3293bc_ec01_400f_8179_8de5d53abeb7,
         &v8) >= 0 )
  {
    v5 = *((_QWORD *)WPP_GLOBAL_Control + 7);
    if ( v5 )
    {
      ShellPrivateTraceEvent(v4, 5, v5, 1);
    }
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 32LL))(v8, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    v7 = *((_QWORD *)WPP_GLOBAL_Control + 7);
    if ( v7 )
    {
      ShellPrivateTraceEvent(v6, 5, v7, 2);
    }
  }
}
