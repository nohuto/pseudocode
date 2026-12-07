/*
 * XREFs of ?KiSetIdealProcessorThread@@YAJPEAU_KTHREAD@@KEPEAKE@Z
 * Callers:
 *     ?KiAdaptThreadIdealProcessorForProcessIdealSetChange@@YAXPEAU_KPROCESS@@PEAU_KTHREAD@@PEAU_KAFFINITY_EX@@2PEAE3PEAK@Z
 *     KeSetIdealProcessorThreadEx
 * Callees:
 *     KiAcquireThreadStateLockForWrite
 *     KiCheckPrcbAffinityEx
 *     KiQueueTebUpdateApc
 *     KiReleaseThreadStateLock
 *     KiUpdateSharedReadyQueueAffinityThread
 */

__int64 __fastcall KiSetIdealProcessorThread(
        struct _KTHREAD *a1,
        volatile unsigned int a2,
        char a3,
        unsigned int *a4,
        char a5)
{
  volatile unsigned int UserIdealProcessor; // eax
  _KAFFINITY_EX *UserAffinity; // rcx
  __int64 v10; // rdi
  char v11; // bp
  unsigned __int64 v12; // rcx
  __int64 result; // rax
  _OWORD v14[2]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v15; // [rsp+40h] [rbp-38h]

  v15 = 0LL;
  memset(v14, 0, sizeof(v14));
  if ( !a3 && (a1->MiscFlags & 8) != 0 )
  {
    UserAffinity = a1->UserAffinity;
    UserIdealProcessor = a1->UserIdealProcessor;
  }
  else
  {
    UserIdealProcessor = a1->IdealProcessor;
    UserAffinity = a1->Affinity;
  }
  if ( a4 )
  {
    *a4 = UserIdealProcessor;
  }
  v10 = KiProcessorBlock[a2];
  if ( !KiCheckPrcbAffinityEx(UserAffinity, v10) )
  {
    return 3221225473LL;
  }
  if ( (a1->MiscFlags & 8) != 0 && !a3 )
  {
    a1->UserIdealProcessor = a2;
    a1->UserAffinityPrimaryGroup = *(unsigned __int8 *)(v10 + 208);
LABEL_11:
    KiQueueTebUpdateApc((__int64)a1, a5);
    return 0LL;
  }
  v11 = 0;
  KiAcquireThreadStateLockForWrite((__int64)a1, (__int64 *)v14);
  a1->IdealProcessor = a2;
  a1->AffinityPrimaryGroup = *(unsigned __int8 *)(v10 + 208);
  if ( !a3 )
  {
    a1->UserIdealProcessor = a2;
    v11 = 1;
    a1->UserAffinityPrimaryGroup = *(unsigned __int8 *)(v10 + 208);
  }
  KiUpdateSharedReadyQueueAffinityThread(v10, (__int64)a1);
  KiReleaseThreadStateLock(v12, (__int64)v14);
  result = 0LL;
  if ( v11 )
  {
    goto LABEL_11;
  }
  return result;
}
