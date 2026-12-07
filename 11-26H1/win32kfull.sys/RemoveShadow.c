/*
 * XREFs of ?RemoveShadow@@YAXPEAUtagSHADOW@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall RemoveShadow(struct tagSHADOW *a1, int a2, __int64 a3)
{
  struct tagSHADOW **i; // rdx
  struct tagSHADOW *v5; // rbx

  for ( i = (struct tagSHADOW **)(W32GetUserSessionState((_DWORD)a1, a2, a3) + 64504);
        ;
        i = (struct tagSHADOW **)((char *)v5 + 16) )
  {
    v5 = *i;
    if ( !*i )
    {
      break;
    }
    if ( v5 == a1 )
    {
      *i = (struct tagSHADOW *)*((_QWORD *)v5 + 2);
      HMAssignmentUnlock((__int64)a1);
      HMAssignmentUnlock((__int64)a1 + 8);
      Win32FreePool(v5);
      return;
    }
  }
}
