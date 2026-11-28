/*
 * XREFs of ?s_SendEventsToMonitorConnectedObjects@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x1800BBE50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImmersiveMonitorManager::s_SendEventsToMonitorConnectedObjects(_QWORD **p, unsigned int *pData)
{
  if ( *((_DWORD *)p + 9) )
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*p[2] + 248LL))(p[2], pData[2]);
  return 1LL;
}
