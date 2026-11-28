/*
 * XREFs of ArbIsConflictWithMmConfigRange @ 0x1400973A8
 * Callers:
 *     PciMemoryArbiter_OverrideConflict @ 0x140096860 (PciMemoryArbiter_OverrideConflict.c)
 * Callees:
 *     <none>
 */

char __fastcall ArbIsConflictWithMmConfigRange(unsigned __int64 a1, unsigned __int64 a2)
{
  char v2; // r9
  char *i; // rcx
  char v6; // al
  unsigned __int64 v7; // rax
  bool v8; // cf

  v2 = 0;
  if ( !ArbMmConfigRange )
    return 0;
  for ( i = (char *)ArbMmConfigRange + 8;
        i < (char *)ArbMmConfigRange + 32 * *((unsigned int *)ArbMmConfigRange + 1) + 8;
        i += 32 )
  {
    v6 = i[1];
    if ( v6 == 3 || v6 == 7 )
    {
      v7 = *((_QWORD *)i + 2);
      v8 = a1 < v7;
      if ( a1 > v7 )
      {
        if ( *((_QWORD *)i + 3) < a1 )
          continue;
        v8 = a1 < v7;
      }
      if ( !v8 || a2 >= v7 )
        return 1;
    }
  }
  return v2;
}
