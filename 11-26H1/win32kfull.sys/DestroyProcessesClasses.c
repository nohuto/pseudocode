/*
 * XREFs of DestroyProcessesClasses
 * Callers:
 *     <none>
 * Callees:
 *     DestroyClass
 */

void __fastcall DestroyProcessesClasses(struct _CALLPROCDATA ***a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct _CALLPROCDATA ***i; // rdi

  for ( i = a1 + 46; *i; DestroyClass((struct tagPROCESSINFO *)a1, i, a3, a4) )
  {
    ;
  }
  while ( a1[47] )
  {
    DestroyClass((struct tagPROCESSINFO *)a1, a1 + 47, a3, a4);
  }
}
