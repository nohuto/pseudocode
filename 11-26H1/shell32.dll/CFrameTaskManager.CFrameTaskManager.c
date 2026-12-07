/*
 * XREFs of ??0CFrameTaskManager@@QEAA@XZ
 * Callers:
 *     CFrameTaskManager_CreateInstance
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ
 */

CFrameTaskManager *__fastcall CFrameTaskManager::CFrameTaskManager(CFrameTaskManager *this)
{
  __int64 v1; // rdx
  _QWORD *v2; // rcx
  CFrameTaskManager *result; // rax

  CObjectWithSite::CObjectWithSite((CFrameTaskManager *)((char *)this + 8));
  *(_DWORD *)(v1 + 24) = 1;
  *v2 = &CFrameTaskManager::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)v1 = &CFrameTaskManager::`vftable'{for `IFrameTaskManager'};
  result = (CFrameTaskManager *)v1;
  *(_QWORD *)(v1 + 32) = 0LL;
  *(_QWORD *)(v1 + 40) = 0LL;
  return result;
}
