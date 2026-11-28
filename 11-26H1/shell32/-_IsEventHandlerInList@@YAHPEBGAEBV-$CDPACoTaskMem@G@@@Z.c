/*
 * XREFs of ?_IsEventHandlerInList@@YAHPEBGAEBV?$CDPACoTaskMem@G@@@Z @ 0x18042471C
 * Callers:
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x180179628 (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLis.c)
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 */

__int64 __fastcall _IsEventHandlerInList(LPCWCH lpString1, struct _DPA **a2)
{
  int i; // ebx
  struct _DPA *v5; // rcx
  int v6; // r8d
  __int64 result; // rax
  const WCHAR *Ptr; // rax

  for ( i = 0; ; ++i )
  {
    v5 = *a2;
    v6 = *a2 ? *(_DWORD *)v5 : 0;
    result = 0LL;
    if ( i >= v6 )
      break;
    Ptr = (const WCHAR *)DPA_GetPtr(v5, i);
    if ( CompareStringOrdinal(lpString1, -1, Ptr, -1, 1) == 2 )
      return 1LL;
  }
  return result;
}
