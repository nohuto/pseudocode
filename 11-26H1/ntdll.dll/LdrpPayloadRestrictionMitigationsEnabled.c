/*
 * XREFs of LdrpPayloadRestrictionMitigationsEnabled
 * Callers:
 *     AVrfInitializeVerifier
 *     LdrpInitializeExecutionOptions
 * Callees:
 *     <none>
 */

char LdrpPayloadRestrictionMitigationsEnabled()
{
  char v0; // cl
  bool v1; // r8
  bool v2; // al

  v0 = 1;
  v1 = (((unsigned __int64)qword_1801E04F8 >> 20) & 3) == 1
    || (BYTE2(qword_1801E04F8) & 3) == 1
    || (BYTE3(qword_1801E04F8) & 3) == 1
    || (((unsigned __int64)qword_1801E04F8 >> 28) & 3) == 1
    || (BYTE4(qword_1801E04F8) & 3) == 1
    || (BYTE5(qword_1801E04F8) & 3) == 1;
  v2 = (((unsigned __int64)qword_1801E0530 >> 20) & 3) == 1
    || (BYTE2(qword_1801E0530) & 3) == 1
    || (BYTE3(qword_1801E0530) & 3) == 1
    || (((unsigned __int64)qword_1801E0530 >> 28) & 3) == 1
    || (BYTE4(qword_1801E0530) & 3) == 1
    || (BYTE5(qword_1801E0530) & 3) == 1;
  if ( !v1 && !v2 )
  {
    return 0;
  }
  return v0;
}
