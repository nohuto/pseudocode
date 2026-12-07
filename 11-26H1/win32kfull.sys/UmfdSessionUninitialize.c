/*
 * XREFs of UmfdSessionUninitialize
 * Callers:
 *     <none>
 * Callees:
 *     ?SessionUninitialize@UmfdHostLifeTimeManager@@CAXXZ
 *     ?UmfdCallSessionUninitialize@@YAXXZ
 *     ?Uninitialize@UmfdAllocation@@SAXXZ
 *     ?Uninitialize@UmfdReliabilityManager@@YAXXZ
 */

void __fastcall UmfdSessionUninitialize(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  UmfdReliabilityManager *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdi
  PVOID *v15; // rbx
  __int64 SessionState; // rbx
  void *v17; // rcx

  if ( *(_QWORD *)(W32GetSessionState(a1, a2) + 104) )
  {
    UmfdCallSessionUninitialize(v3, v2);
    UmfdAllocation::Uninitialize(v5, v4);
    UmfdReliabilityManager::Uninitialize(v7, v6);
    UmfdHostLifeTimeManager::SessionUninitialize(v9, v8);
    v14 = *(_QWORD *)(W32GetSessionState(v11, v10) + 96);
    v15 = *(PVOID **)(v14 + 24160);
    if ( v15 )
    {
      ExFreePoolWithTag(v15[6], 0);
      ExFreePoolWithTag(v15, 0);
      *(_QWORD *)(v14 + 24160) = 0LL;
    }
    SessionState = W32GetSessionState(v13, v12);
    v17 = *(void **)(SessionState + 104);
    if ( v17 )
    {
      EngFreeMem(v17);
      *(_QWORD *)(SessionState + 104) = 0LL;
    }
  }
}
