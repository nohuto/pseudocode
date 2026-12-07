/*
 * XREFs of ?Cleanup@CursorApiRouter@@SAXXZ
 * Callers:
 *     EditionDriverUninitialize
 * Callees:
 *     <none>
 */

void __fastcall CursorApiRouter::Cleanup(int a1, int a2, __int64 a3)
{
  int v3; // edx
  int v4; // ecx
  __int64 v5; // r8
  int v6; // edx
  int v7; // ecx
  __int64 v8; // rbx
  __int64 v9; // r8

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 37480) )
  {
    v8 = *(_QWORD *)(W32GetUserSessionState(v4, v3, v5) + 37480);
    if ( v8 )
    {
      Win32FreePool(*(void **)(v8 + 64));
      *(_QWORD *)(v8 + 64) = 0LL;
      *(_DWORD *)(v8 + 72) = 0;
      Win32FreePool((void *)v8);
    }
    *(_QWORD *)(W32GetUserSessionState(v7, v6, v9) + 37480) = 0LL;
  }
}
