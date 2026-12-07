/*
 * XREFs of CleanupInjectedTouchProcess
 * Callers:
 *     _InitializeTouchInjectionWorker
 * Callees:
 *     <none>
 */

__int64 __fastcall CleanupInjectedTouchProcess(__int64 a1)
{
  __int64 v1; // rdi
  void *v3; // rbx
  __int64 v4; // rsi
  _QWORD *v5; // rsi
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  int v9; // edx
  int v10; // ecx
  _QWORD *i; // rbx
  __int64 v12; // r8
  _QWORD *v13; // rdi

  v1 = *(_QWORD *)(a1 + 872);
  v3 = *(void **)(v1 + 88);
  v4 = *(_QWORD *)(v1 + 96);
  if ( *(_QWORD *)(v1 + 16) )
  {
    HMAssignmentUnlock(v1 + 16);
  }
  if ( v3 && v4 )
  {
    RIMRemoveInjectionDevice((__int64)v3, v4);
    ZwClose(v3);
  }
  Win32FreePool(*(void **)(v1 + 80));
  Win32FreePool((void *)v1);
  v5 = 0LL;
  *(_QWORD *)(a1 + 872) = 0LL;
  for ( i = *(_QWORD **)(W32GetUserSessionState(v7, v6, v8) + 20432); i; i = (_QWORD *)*i )
  {
    v13 = (_QWORD *)*i;
    if ( i[1] == a1 )
    {
      if ( v5 )
      {
        *v5 = v13;
      }
      else
      {
        *(_QWORD *)(W32GetUserSessionState(v10, v9, v12) + 20432) = v13;
      }
      Win32FreePool(i);
      return 1LL;
    }
    v5 = i;
  }
  return 1LL;
}
