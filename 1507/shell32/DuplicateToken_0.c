/*
 * XREFs of DuplicateToken_0 @ 0x180158FC2
 * Callers:
 *     ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x180019D40 (-_LUAIsTokenAdmin@@YAHPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall DuplicateToken_0(
        HANDLE ExistingTokenHandle,
        SECURITY_IMPERSONATION_LEVEL ImpersonationLevel,
        PHANDLE DuplicateTokenHandle)
{
  return DuplicateToken(ExistingTokenHandle, ImpersonationLevel, DuplicateTokenHandle);
}
