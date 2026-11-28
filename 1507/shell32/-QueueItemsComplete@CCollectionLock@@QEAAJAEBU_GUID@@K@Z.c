/*
 * XREFs of ?QueueItemsComplete@CCollectionLock@@QEAAJAEBU_GUID@@K@Z @ 0x180429DCC
 * Callers:
 *     ?InternalResumeRT@CCollectionTask@@UEAAJXZ @ 0x18042F590 (-InternalResumeRT@CCollectionTask@@UEAAJXZ.c)
 *     ?InternalResumeRT@CFillPropertiesTask@@UEAAJXZ @ 0x18042F630 (-InternalResumeRT@CFillPropertiesTask@@UEAAJXZ.c)
 * Callees:
 *     DSA_DeleteItem @ 0x1800ADD10 (DSA_DeleteItem.c)
 *     DSA_GetItem @ 0x1800B91E0 (DSA_GetItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetTaskIndex@CCollectionLock@@AEAAJAEBU_GUID@@PEAI@Z @ 0x180429FEC (-_GetTaskIndex@CCollectionLock@@AEAAJAEBU_GUID@@PEAI@Z.c)
 */

__int64 __fastcall CCollectionLock::QueueItemsComplete(CCollectionLock *this, const struct _GUID *a2, int a3)
{
  int TaskIndex; // r15d
  __int64 v6; // r12
  int *v7; // rdx
  int v8; // esi
  unsigned int v10; // [rsp+20h] [rbp-48h] BYREF
  int pitem; // [rsp+28h] [rbp-40h] BYREF
  __int64 v12; // [rsp+30h] [rbp-38h]

  TaskIndex = CCollectionLock::_GetTaskIndex(this, a2, &v10);
  if ( TaskIndex >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
    v6 = 56LL * v10;
    v7 = *(int **)(v6 + *((_QWORD *)this + 20) + 8);
    if ( v7 )
      v8 = *v7;
    else
      v8 = 0;
    while ( --v8 >= 0 )
    {
      if ( DSA_GetItem(*(HDSA *)(v6 + *((_QWORD *)this + 20) + 8), v8, &pitem)
        && pitem == a3
        && g_pfn_DSA_DeleteItem(*(HDSA *)(v6 + *((_QWORD *)this + 20) + 8), v8) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  }
  return (unsigned int)TaskIndex;
}
