/*
 * XREFs of KiInitializeGlobalState
 * Callers:
 *     KiInitializeBootStructures
 * Callees:
 *     <none>
 */

void *KiInitializeGlobalState()
{
  void *result; // rax

  KiGlobalState = &KiInitState;
  result = &unk_140F28084;
  qword_140F27D28 = &unk_140F28084;
  return result;
}
