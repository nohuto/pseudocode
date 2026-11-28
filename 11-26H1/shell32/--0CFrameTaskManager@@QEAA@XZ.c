/*
 * XREFs of ??0CFrameTaskManager@@QEAA@XZ @ 0x18016DD5C
 * Callers:
 *     CFrameTaskManager_CreateInstance @ 0x18016DCD4 (CFrameTaskManager_CreateInstance.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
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
