/*
 * XREFs of PspJobIsAppSilo
 * Callers:
 *     NtSetInformationJobObject
 * Callees:
 *     PsIsServerSilo
 */

bool __fastcall PspJobIsAppSilo(__int64 a1)
{
  return (*(_DWORD *)(a1 + 1552) & 0x40000000) != 0 && !PsIsServerSilo(a1);
}
