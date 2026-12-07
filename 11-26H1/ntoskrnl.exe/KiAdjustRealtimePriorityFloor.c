/*
 * XREFs of KiAdjustRealtimePriorityFloor
 * Callers:
 *     KeRemovePriQueue
 *     KeSetBasePriorityThread
 *     KeSetPriorityThread
 * Callees:
 *     <none>
 */

void __fastcall KiAdjustRealtimePriorityFloor(ULONG_PTR BugCheckParameter1, int a2)
{
  ULONG_PTR v2; // r9
  char v3; // al
  char v4; // al
  char v5; // al

  v2 = *(int *)(BugCheckParameter1 + 1028);
  if ( a2 >= 16 )
  {
    v4 = *(_BYTE *)(a2 + BugCheckParameter1 + 824);
    if ( v4 == -1 )
    {
      KeBugCheckEx(0x157u, BugCheckParameter1, a2, 1uLL, 0LL);
    }
    *(_BYTE *)(a2 + BugCheckParameter1 + 824) = v4 + 1;
    *(_DWORD *)(BugCheckParameter1 + 856) |= 1 << a2;
  }
  else
  {
    a2 = 32;
  }
  *(_DWORD *)(BugCheckParameter1 + 1028) = a2;
  if ( (_DWORD)v2 != 32 )
  {
    v3 = *(_BYTE *)(v2 + BugCheckParameter1 + 824);
    if ( !v3 )
    {
      KeBugCheckEx(0x157u, BugCheckParameter1, v2, 2uLL, 0LL);
    }
    v5 = v3 - 1;
    *(_BYTE *)(v2 + BugCheckParameter1 + 824) = v5;
    if ( !v5 )
    {
      *(_DWORD *)(BugCheckParameter1 + 856) ^= 1 << v2;
    }
  }
}
