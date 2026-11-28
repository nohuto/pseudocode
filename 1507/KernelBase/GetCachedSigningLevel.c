/*
 * XREFs of GetCachedSigningLevel @ 0x1800BA110
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

BOOL __cdecl GetCachedSigningLevel(
        HANDLE File,
        PULONG Flags,
        PULONG SigningLevel,
        PUCHAR Thumbprint,
        PULONG ThumbprintSize,
        PULONG ThumbprintAlgorithm)
{
  int CachedSigningLevel; // eax

  CachedSigningLevel = NtGetCachedSigningLevel(
                         File,
                         Flags,
                         (PSE_SIGNING_LEVEL)SigningLevel,
                         Thumbprint,
                         ThumbprintSize,
                         ThumbprintAlgorithm);
  if ( CachedSigningLevel >= 0 )
    return 1;
  BaseSetLastNTError(CachedSigningLevel);
  return 0;
}
