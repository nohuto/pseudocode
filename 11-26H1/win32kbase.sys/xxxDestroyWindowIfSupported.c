/*
 * XREFs of ?xxxDestroyWindowIfSupported@@YAHPEAUtagWND@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall xxxDestroyWindowIfSupported(struct tagWND *a1)
{
  unsigned int v2; // ebx
  int (*v3)(void); // rax
  __int64 v4; // rcx
  unsigned int (__fastcall *v5)(struct tagWND *); // rax

  v2 = 0;
  v3 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 2352LL);
  if ( v3 )
  {
    if ( v3() >= 0 )
    {
      v5 = *(unsigned int (__fastcall **)(struct tagWND *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v4) + 48) + 2360LL);
      if ( v5 )
      {
        return v5(a1);
      }
    }
  }
  return v2;
}
