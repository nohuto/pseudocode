/*
 * XREFs of MiSetIdealProcessorThread
 * Callers:
 *     MiSetThreadAffinity
 * Callees:
 *     __security_check_cookie
 *     KeQueryPriorityThread
 *     KeRevertToUserGroupAffinityThread
 *     KeSetIdealProcessorThreadEx
 *     KeSetPriorityThread
 *     KeSetSystemGroupAffinityThread
 */

__int64 __fastcall MiSetIdealProcessorThread(__int64 a1)
{
  _GROUP_AFFINITY v1; // xmm1
  _KTHREAD *CurrentThread; // rbx
  KPRIORITY v4; // edi
  int v5; // esi
  unsigned int v7; // [rsp+20h] [rbp-38h] BYREF
  _GROUP_AFFINITY Affinity; // [rsp+28h] [rbp-30h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+38h] [rbp-20h] BYREF

  v1 = *(_GROUP_AFFINITY *)(a1 + 8);
  v7 = 0;
  PreviousAffinity = 0LL;
  Affinity = v1;
  if ( !v1.Mask )
  {
    return 0xFFFFFFFFLL;
  }
  CurrentThread = KeGetCurrentThread();
  v4 = KeQueryPriorityThread(CurrentThread) >= 16 ? -1 : KeSetPriorityThread(CurrentThread, 16);
  KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
  KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  v5 = KeSetIdealProcessorThreadEx(CurrentThread, *(_DWORD *)(a1 + 4), &v7);
  if ( v4 != -1 )
  {
    KeSetPriorityThread(CurrentThread, v4);
  }
  if ( v5 >= 0 )
  {
    return v7;
  }
  else
  {
    return 0xFFFFFFFFLL;
  }
}
