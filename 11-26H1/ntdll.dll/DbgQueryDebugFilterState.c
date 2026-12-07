/*
 * XREFs of DbgQueryDebugFilterState
 * Callers:
 *     <none>
 * Callees:
 *     ZwQueryDebugFilterState
 */

// attributes: thunk
NTSTATUS DbgQueryDebugFilterState(ULONG ComponentId, ULONG Level)
{
  return ZwQueryDebugFilterState(ComponentId, Level);
}
