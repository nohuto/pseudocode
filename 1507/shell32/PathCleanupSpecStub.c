/*
 * XREFs of PathCleanupSpecStub @ 0x1800B5370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall PathCleanupSpecStub(PCWSTR pszDir, PWSTR pszSpec)
{
  return PathCleanupSpec(pszDir, pszSpec);
}
