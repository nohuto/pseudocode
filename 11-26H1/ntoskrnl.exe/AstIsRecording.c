/*
 * XREFs of AstIsRecording
 * Callers:
 *     AstLogDeviceCreated
 *     AstLogDeviceSDDLUpdated
 * Callees:
 *     <none>
 */

bool AstIsRecording()
{
  return dword_140E06DF0 && AstIsActive;
}
