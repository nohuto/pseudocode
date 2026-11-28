/*
 * XREFs of ?_StopRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ @ 0x1800F2918
 * Callers:
 *     ??1CPlayToReceiverManager@@MEAA@XZ @ 0x1800F2868 (--1CPlayToReceiverManager@@MEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CPlayToReceiverManager::_StopRegistryMonitor(CPlayToReceiverManager *this)
{
  _TP_WAIT *v2; // rcx
  HANDLE *v3; // rbx
  HANDLE v4; // rdx
  HKEY v5; // rcx
  _FILETIME pftTimeout; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_TP_WAIT *)*((_QWORD *)this + 8);
  v3 = (HANDLE *)((char *)this + 56);
  if ( v2 )
  {
    v4 = *v3;
    pftTimeout = 0LL;
    SetThreadpoolWait(v2, v4, &pftTimeout);
    *((_QWORD *)this + 8) = 0LL;
  }
  v5 = (HKEY)*((_QWORD *)this + 6);
  if ( v5 )
  {
    RegCloseKey(v5);
    *((_QWORD *)this + 6) = 0LL;
  }
  if ( *v3 )
  {
    CloseHandle(*v3);
    *v3 = 0LL;
  }
}
