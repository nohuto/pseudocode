/*
 * XREFs of SeIsLearningModeLoggingEnabled
 * Callers:
 *     PsConvertToGuiThread
 * Callees:
 *     <none>
 */

bool __fastcall SeIsLearningModeLoggingEnabled(__int64 a1)
{
  return (*(_DWORD *)(a1 + 200) & 0x1000000) != 0;
}
