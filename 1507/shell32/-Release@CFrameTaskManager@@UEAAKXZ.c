/*
 * XREFs of ?Release@CFrameTaskManager@@UEAAKXZ @ 0x180094840
 * Callers:
 *     ??1?$CComPtr@UIFrameTaskManager@@@ATL@@QEAA@XZ @ 0x18001EAAC (--1-$CComPtr@UIFrameTaskManager@@@ATL@@QEAA@XZ.c)
 *     CFrameTaskManager_CreateInstance @ 0x1800BE030 (CFrameTaskManager_CreateInstance.c)
 *     ?Release@CFrameTaskManager@@W7EAAKXZ @ 0x180173FD0 (-Release@CFrameTaskManager@@W7EAAKXZ.c)
 * Callees:
 *     ??_GCFrameTaskManager@@EEAAPEAXI@Z @ 0x180094CAC (--_GCFrameTaskManager@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CFrameTaskManager::Release(CFrameTaskManager *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CFrameTaskManager::`scalar deleting destructor'(this, 1u);
  return v1;
}
