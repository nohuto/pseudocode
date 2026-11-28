/*
 * XREFs of ?DUI_SendContentsChangedToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x18014ACD0
 * Callers:
 *     <none>
 * Callees:
 *     ?ShellPrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z @ 0x180124040 (-ShellPrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall DUI_SendContentsChangedToUnknown(struct IUnknown *a1)
{
  struct IUnknownVtbl *lpVtbl; // rax
  const struct _GUID *v2; // rcx
  __int64 v3; // r8
  const struct _GUID *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  lpVtbl = a1->lpVtbl;
  v6 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a1,
         &GUID_6b353825_c58b_4f03_aec4_8de179122661,
         &v6) >= 0 )
  {
    v3 = *((_QWORD *)WPP_GLOBAL_Control + 7);
    if ( v3 )
      ShellPrivateTraceEvent(v2, 3, v3, 1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 40LL))(v6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    v5 = *((_QWORD *)WPP_GLOBAL_Control + 7);
    if ( v5 )
      ShellPrivateTraceEvent(v4, 3, v5, 2);
  }
}
