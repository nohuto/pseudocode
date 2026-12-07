/*
 * XREFs of GetAppPathFromLink
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GetAppPathFromLink(struct IShellItem *a1, unsigned __int16 *a2, int a3)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int AppPathFromShortcut; // ebx
  struct IShellLinkW *v9; // [rsp+30h] [rbp-28h] BYREF

  lpVtbl = a1->lpVtbl;
  v9 = 0LL;
  AppPathFromShortcut = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, struct IShellLinkW **))lpVtbl->BindToHandler)(
                          a1,
                          0LL,
                          &BHID_SFUIObject,
                          &GUID_000214f9_0000_0000_c000_000000000046,
                          &v9);
  if ( AppPathFromShortcut >= 0 )
  {
    AppPathFromShortcut = GetAppPathFromShortcut(v9, a1, 0, a2, a3);
    ((void (__fastcall *)(struct IShellLinkW *))v9->lpVtbl->Release)(v9);
  }
  return (unsigned int)AppPathFromShortcut;
}
