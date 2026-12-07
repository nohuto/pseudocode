/*
 * XREFs of NtDeleteWnfStateData
 * Callers:
 *     DifNtDeleteWnfStateDataWrapper
 * Callees:
 *     ExpNtDeleteWnfStateData
 */

NTSTATUS NtDeleteWnfStateData(PCWNF_STATE_NAME StateName, PCSID ExplicitScope)
{
  return ExpNtDeleteWnfStateData((volatile void *)StateName, (unsigned int *)&ExplicitScope->Revision, 1);
}
