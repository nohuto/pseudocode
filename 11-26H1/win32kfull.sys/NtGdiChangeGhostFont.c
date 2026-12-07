/*
 * XREFs of NtGdiChangeGhostFont
 * Callers:
 *     <none>
 * Callees:
 *     ?GreChangeGhostFont@@YAHPEAXH@Z
 */

_BOOL8 __fastcall NtGdiChangeGhostFont(__int64 a1, int a2)
{
  void *v4; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0LL;
  GreProbeAndReadFromUntrustedVa((__int64)&v4, 8LL, a1, 8LL, 1LL);
  return (unsigned int)GreChangeGhostFont((__int64)v4, a2) != 0;
}
