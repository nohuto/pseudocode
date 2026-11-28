/*
 * XREFs of ImpersonateAnonymousToken @ 0x18006ABD0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

BOOL __stdcall ImpersonateAnonymousToken(HANDLE ThreadHandle)
{
  int v1; // eax

  v1 = NtImpersonateAnonymousToken(ThreadHandle);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}
