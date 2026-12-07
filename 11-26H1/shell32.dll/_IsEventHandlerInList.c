/*
 * XREFs of ?_IsEventHandlerInList@@YAHPEBGAEBV?$CDPACoTaskMem@G@@@Z
 * Callers:
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z
 * Callees:
 *     DPA_GetPtr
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
    {
      break;
    }
    Ptr = (const WCHAR *)DPA_GetPtr(v5, i);
    if ( CompareStringOrdinal(lpString1, -1, Ptr, -1, 1) == 2 )
    {
      return 1LL;
    }
  }
  return result;
}
