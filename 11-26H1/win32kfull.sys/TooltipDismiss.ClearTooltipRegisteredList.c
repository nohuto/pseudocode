/*
 * XREFs of ?ClearTooltipRegisteredList@TooltipDismiss@@YAXXZ
 * Callers:
 *     ?DismissTooltips@TooltipDismiss@@YAXXZ
 * Callees:
 *     <none>
 */

void __fastcall TooltipDismiss::ClearTooltipRegisteredList(TooltipDismiss *this, int a2, __int64 a3)
{
  int v3; // edx
  int v4; // ecx
  _QWORD *v5; // rbx
  __int64 v6; // r8
  void *v7; // rcx

  v5 = *(_QWORD **)(W32GetUserSessionState((_DWORD)this, a2, a3) + 72464);
  while ( v5 )
  {
    v7 = v5;
    v5 = (_QWORD *)v5[1];
    Win32FreePool(v7);
  }
  *(_QWORD *)(W32GetUserSessionState(v4, v3, v6) + 72464) = 0LL;
}
