/*
 * XREFs of sub_180001100 @ 0x180001100
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

int sub_180001100()
{
  memset_0(&CDeviceEventHandler::s_csAutoplayPrompt, 0, sizeof(CDeviceEventHandler::s_csAutoplayPrompt));
  return atexit((void (__cdecl *)())nullsub_3);
}
