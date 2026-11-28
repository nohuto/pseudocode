/*
 * XREFs of WfpIsSidTriggerExempt @ 0x140179C54
 * Callers:
 *     WfpLookupSidTableAndUpdateCount @ 0x1400ADB3C (WfpLookupSidTableAndUpdateCount.c)
 * Callees:
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

char __fastcall WfpIsSidTriggerExempt(__int64 a1)
{
  int i; // ebx
  unsigned int v3; // ecx

  for ( i = 0; !i; i = 1 )
  {
    v3 = *((_DWORD *)&sidTriggerExemptEntries + 2);
    if ( *(_DWORD *)a1 >= v3
      && !memcmp((const void *)(*(_QWORD *)(a1 + 8) + *(_DWORD *)a1 - v3), sidTriggerExemptEntries, v3) )
    {
      return 1;
    }
  }
  return 0;
}
