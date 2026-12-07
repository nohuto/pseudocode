/*
 * XREFs of CleanupShadow
 * Callers:
 *     ?xxxFreeWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CleanupShadow(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 *i; // rdx
  __int64 *v6; // rbx
  __int64 v7; // rcx

  for ( i = (__int64 *)(W32GetUserSessionState(a1, a2, a3, a4) + 64504); ; i = v6 + 2 )
  {
    v6 = (__int64 *)*i;
    if ( !*i )
    {
      break;
    }
    if ( v6[1] == a1 )
    {
      v7 = *i;
      *i = v6[2];
      HMAssignmentUnlock(v7);
      HMAssignmentUnlock((__int64)(v6 + 1));
      Win32FreePool(v6);
      return;
    }
  }
}
