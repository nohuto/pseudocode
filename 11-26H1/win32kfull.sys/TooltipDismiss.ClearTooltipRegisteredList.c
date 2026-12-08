/*
 * XREFs of ?ClearTooltipRegisteredList@TooltipDismiss@@YAXXZ
 * Callers:
 *     ?DismissTooltips@TooltipDismiss@@YAXXZ
 * Callees:
 *     <none>
 */

void __fastcall TooltipDismiss::ClearTooltipRegisteredList(TooltipDismiss *this, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  _QWORD *v4; // rbx
  void *v5; // rcx

  v4 = *(_QWORD **)(W32GetUserSessionState(this, a2) + 72464);
  while ( v4 )
  {
    v5 = v4;
    v4 = (_QWORD *)v4[1];
    Win32FreePool(v5);
  }
  *(_QWORD *)(W32GetUserSessionState(v3, v2) + 72464) = 0LL;
}
