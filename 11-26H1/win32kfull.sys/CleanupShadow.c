/*
 * XREFs of CleanupShadow
 * Callers:
 *     ?xxxFreeWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CleanupShadow(__int64 a1, __int64 a2)
{
  __int64 *i; // rdx
  __int64 *v4; // rbx
  __int64 v5; // rcx

  for ( i = (__int64 *)(W32GetUserSessionState(a1, a2) + 64504); ; i = v4 + 2 )
  {
    v4 = (__int64 *)*i;
    if ( !*i )
    {
      break;
    }
    if ( v4[1] == a1 )
    {
      v5 = *i;
      *i = v4[2];
      HMAssignmentUnlock(v5);
      HMAssignmentUnlock((__int64)(v4 + 1));
      Win32FreePool(v4);
      return;
    }
  }
}
