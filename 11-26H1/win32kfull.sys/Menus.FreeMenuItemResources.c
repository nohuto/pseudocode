/*
 * XREFs of Menus::FreeMenuItemResources
 * Callers:
 *     Menus::ApplyMenuItemOperation
 *     Menus::DeleteItem
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall Menus::FreeMenuItemResources(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  BOOLEAN result; // al

  v3 = *(_QWORD *)(a2 + 32);
  if ( v3 )
  {
    result = RtlFreeHeap(*(PVOID *)(a1 + 136), 0, (PVOID)(v3 + *(_QWORD *)(a1 + 16)));
    *(_QWORD *)(a2 + 32) = 0LL;
    *(_DWORD *)(a2 + 40) = 0;
  }
  return result;
}
