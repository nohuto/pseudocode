/*
 * XREFs of GreMultiUserCleanupSession
 * Callers:
 *     CleanupRemoteHandles
 * Callees:
 *     GreDeleteFastMutex
 */

void __fastcall GreMultiUserCleanupSession(_QWORD *a1)
{
  char *v2; // rcx

  a1[1] = 0LL;
  a1[2] = 0LL;
  a1[4] = 0LL;
  a1[3] = 0LL;
  v2 = (char *)a1[7];
  if ( v2 )
  {
    GreDeleteFastMutex(v2);
    a1[7] = 0LL;
  }
}
