/*
 * XREFs of CmpFlushNotifiesOnKeyBodyList
 * Callers:
 *     CmDeleteKey
 *     CmDeleteLayeredKey
 *     CmpCompleteUnloadKey
 *     CmpFlushNotifiesPostCallback
 *     CmpInvalidateAllHigherLayerKcbsPostCallback
 *     CmpInvalidateSubtreeWorker
 *     CmpLightWeightCommitDeleteKeyUoW
 *     CmpLightWeightCommitRecreateKeyUoW
 *     CmpPerformUnloadKey
 *     CmpRefreshHive
 *     CmpRefreshWorkerRoutine
 *     CmpRemoveHiveFromNamespace
 *     CmpTransMgrFreeVolatileData
 *     CmRenameKey
 * Callees:
 *     CmpFlushNotify
 *     CmpKeyEnumStackFreeResumeContext
 */

void __fastcall CmpFlushNotifiesOnKeyBodyList(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 *v4; // rdi
  __int64 *v6; // rbx
  __int16 v8; // bp
  struct _PRIVILEGE_SET *v10; // rcx
  __int64 i; // rbx
  unsigned __int64 v12; // rdi
  struct _PRIVILEGE_SET *v13; // rcx

  v4 = (__int64 *)(a1 + 120);
  v6 = *(__int64 **)(a1 + 120);
  v8 = a2;
  while ( v6 != v4 )
  {
    if ( *(v6 - 2) )
    {
      LOBYTE(a2) = a4;
      CmpFlushNotify((__int64)(v6 - 4), a2, 0LL);
    }
    v10 = (struct _PRIVILEGE_SET *)_InterlockedExchange64(v6 + 7, 0LL);
    if ( v10 )
    {
      CmpKeyEnumStackFreeResumeContext(v10, a3, 1);
    }
    *((_WORD *)v6 + 8) |= v8;
    v6 = (__int64 *)*v6;
  }
  for ( i = 0LL; i != 4; ++i )
  {
    v12 = *(_QWORD *)(a1 + 8 * i + 136);
    if ( v12 >= 3 && v12 == _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8 * i + 136), 2LL, v12) )
    {
      if ( *(_QWORD *)(v12 + 16) )
      {
        LOBYTE(a2) = a4;
        CmpFlushNotify(v12, a2, 0LL);
      }
      v13 = (struct _PRIVILEGE_SET *)_InterlockedExchange64((volatile __int64 *)(v12 + 88), 0LL);
      if ( v13 )
      {
        CmpKeyEnumStackFreeResumeContext(v13, a3, 1);
      }
      *(_WORD *)(v12 + 48) |= v8;
      _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8 * i + 136), v12, 2LL);
    }
  }
}
