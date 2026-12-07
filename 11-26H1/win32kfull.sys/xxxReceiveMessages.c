/*
 * XREFs of ?xxxReceiveMessages@@YAXPEAUtagTHREADINFO@@@Z
 * Callers:
 *     ?xxxPollAndWaitForSingleObject@@YAKPEAU_KEVENT@@PEAXK@Z
 *     xxxRealInternalGetMessage
 *     xxxWaitForDITMouseInjectionFlush
 * Callees:
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 */

void __fastcall xxxReceiveMessages(struct tagTHREADINFO *a1)
{
  while ( (*(_DWORD *)(*((_QWORD *)a1 + 60) + 8LL) & 0x40) != 0 )
  {
    xxxReceiveMessage(a1);
  }
}
