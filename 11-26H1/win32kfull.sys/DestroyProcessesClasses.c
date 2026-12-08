/*
 * XREFs of DestroyProcessesClasses
 * Callers:
 *     <none>
 * Callees:
 *     DestroyClass
 */

void __fastcall DestroyProcessesClasses(struct _CALLPROCDATA ***a1)
{
  struct _CALLPROCDATA ***i; // rdi

  for ( i = a1 + 46; *i; DestroyClass((struct tagPROCESSINFO *)a1, i) )
  {
    ;
  }
  while ( a1[47] )
  {
    DestroyClass((struct tagPROCESSINFO *)a1, a1 + 47);
  }
}
