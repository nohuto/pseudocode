/*
 * XREFs of ?TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z
 * Callers:
 *     ?TraceIDList@@YAXPEBGPEAU_ITEMIDLIST_ABSOLUTE@@PEAG@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_SSS
 */

void __fastcall TraceShellItem(const unsigned __int16 *a1, struct IShellItem *a2, unsigned __int16 *a3)
{
  struct IShellItemVtbl *lpVtbl; // rax
  __int64 v6; // r8
  const wchar_t *v7; // rdx
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF

  lpVtbl = a2->lpVtbl;
  pv = 0LL;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))lpVtbl->GetDisplayName)(a2, 2147844096LL, &pv) < 0 )
  {
    ((void (__fastcall *)(struct IShellItem *, _QWORD, LPVOID *))a2->lpVtbl->GetDisplayName)(a2, 0LL, &pv);
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0 )
  {
    v7 = L"???";
    if ( pv )
    {
      v7 = (const wchar_t *)pv;
    }
    WPP_SF_SSS(WPP_GLOBAL_Control[2].Logger, (__int64)v7, v6, a1, v7);
  }
  CoTaskMemFree(pv);
}
