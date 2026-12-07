/*
 * XREFs of PfpEventHandleFullBuffer
 * Callers:
 *     <none>
 * Callees:
 *     KeSetEvent
 *     PfTFullEventListAdd
 */

unsigned int __fastcall PfpEventHandleFullBuffer(__int64 a1, _SLIST_ENTRY *a2)
{
  unsigned int result; // eax

  PfTFullEventListAdd(a1, a2);
  result = *(_DWORD *)(a1 + 740);
  if ( !result )
  {
    result = *(unsigned __int16 *)(a1 + 544);
    if ( result >= (((_DWORD)KeNumberProcessors_0 + 2) & 0x7FFFFFFFu) )
    {
      return KeSetEvent((PRKEVENT)(a1 + 736), 0, 0);
    }
  }
  return result;
}
