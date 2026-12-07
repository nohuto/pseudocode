/*
 * XREFs of ?CSTPop@@YAHPEAIPEAPEAX@Z
 * Callers:
 *     CSTCleanupStack
 *     HandleSystemThreadCreationFailure
 *     xxxCreateSystemThreads
 * Callees:
 *     <none>
 */

__int64 __fastcall CSTPop(unsigned int *a1, void **a2)
{
  __int64 UserSessionState; // rax
  __int64 i; // r8
  void *v6; // rcx
  unsigned int v7; // ecx
  __int64 result; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  for ( i = 0LL; (unsigned int)i < 0x1E; i = (unsigned int)(i + 1) )
  {
    v6 = *(void **)(UserSessionState + 24 * i + 72560);
    if ( v6 )
    {
      *a2 = v6;
      v7 = *(_DWORD *)(UserSessionState + 24 * i + 72576);
      *(_DWORD *)(UserSessionState + 24 * i + 72576) = 0;
      *(_QWORD *)(UserSessionState + 24 * i + 72560) = 0LL;
      result = 1LL;
      *a1 = v7;
      return result;
    }
  }
  return 0LL;
}
