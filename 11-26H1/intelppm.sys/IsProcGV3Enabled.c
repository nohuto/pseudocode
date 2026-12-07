/*
 * XREFs of IsProcGV3Enabled
 * Callers:
 *     ValidatePStateCapability
 * Callees:
 *     <none>
 */

bool IsProcGV3Enabled()
{
  unsigned __int64 v0; // rax

  v0 = __readmsr(0x1A0u);
  return (v0 & 0x10000) != 0;
}
