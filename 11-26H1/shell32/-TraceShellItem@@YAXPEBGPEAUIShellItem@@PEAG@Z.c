/*
 * XREFs of ?TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z @ 0x1803E54C4
 * Callers:
 *     ?TraceIDList@@YAXPEBGPEAU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x1803E5408 (-TraceIDList@@YAXPEBGPEAU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     WPP_SF_SSS @ 0x1803E6A54 (WPP_SF_SSS.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall TraceShellItem(const unsigned __int16 *a1, struct IShellItem *a2, unsigned __int16 *a3)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int v5; // edi
  int v6; // r8d
  const wchar_t *v7; // rdx
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF

  lpVtbl = a2->lpVtbl;
  pv = 0LL;
  v5 = (int)a1;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))lpVtbl->GetDisplayName)(a2, 2147844096LL, &pv) < 0 )
    ((void (__fastcall *)(struct IShellItem *, _QWORD, LPVOID *))a2->lpVtbl->GetDisplayName)(a2, 0LL, &pv);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
  {
    v7 = L"???";
    if ( pv )
      v7 = (const wchar_t *)pv;
    WPP_SF_SSS(*((_QWORD *)WPP_GLOBAL_Control + 12), (_DWORD)v7, v6, v5, (__int64)v7);
  }
  CoTaskMemFree(pv);
}
