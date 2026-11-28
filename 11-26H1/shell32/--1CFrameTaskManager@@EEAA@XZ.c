/*
 * XREFs of ??1CFrameTaskManager@@EEAA@XZ @ 0x1805416B4
 * Callers:
 *     ??_GCFrameTaskManager@@EEAAPEAXI@Z @ 0x180541730 (--_GCFrameTaskManager@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DSA_DestroyCallback @ 0x180077E34 (DSA_DestroyCallback.c)
 *     ?CancelAllWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x1801D5040 (-CancelAllWorkItems@CFrameTaskManager@@UEAAJXZ.c)
 */

void __fastcall CFrameTaskManager::~CFrameTaskManager(CFrameTaskManager *this)
{
  struct _DSA *v2; // rcx

  *(_QWORD *)this = &CFrameTaskManager::`vftable'{for `IFrameTaskManager'};
  *((_QWORD *)this + 1) = &CFrameTaskManager::`vftable'{for `CObjectWithSite'};
  CFrameTaskManager::CancelAllWorkItems(this);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
  v2 = (struct _DSA *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    DSA_DestroyCallback(v2, CFrameTaskManager::s_ReleaseWorkItemEntryCB, 0LL);
    *((_QWORD *)this + 5) = 0LL;
  }
  CObjectWithSite::~CObjectWithSite((CFrameTaskManager *)((char *)this + 8));
}
