/*
 * XREFs of ?CleanupActivationFiltersForDesktop@@YAXPEAUtagDESKTOP@@@Z
 * Callers:
 *     ?CleanupShellWindowManagement@@YAXPEAUtagDESKTOP@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CleanupActivationFiltersForDesktop(struct tagDESKTOP *a1)
{
  char *v1; // rsi
  _QWORD *v2; // rbx
  _QWORD *v3; // rdi
  _QWORD *v4; // rax

  v1 = (char *)a1 + 5464;
  v2 = (_QWORD *)*((_QWORD *)a1 + 683);
  if ( v2 )
  {
    while ( v2 != (_QWORD *)v1 )
    {
      v3 = v2;
      v2 = (_QWORD *)*v2;
      if ( (_QWORD *)v2[1] != v3 || (v4 = (_QWORD *)v3[1], (_QWORD *)*v4 != v3) )
      {
        __fastfail(3u);
      }
      *v4 = v2;
      v2[1] = v4;
      HMAssignmentUnlock((__int64)(v3 + 2));
      Win32FreePool(v3);
    }
  }
}
