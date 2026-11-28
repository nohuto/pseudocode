/*
 * XREFs of ?Release@CCDBurnTaskInfo@@UEAAKXZ @ 0x1804811C0
 * Callers:
 *     ?EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x18048102C (-EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 * Callees:
 *     ??_GCCDBurnTaskInfo@@QEAAPEAXI@Z @ 0x180480FCC (--_GCCDBurnTaskInfo@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CCDBurnTaskInfo::Release(CCDBurnTaskInfo *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 9);
  if ( !v1 && this )
    CCDBurnTaskInfo::`scalar deleting destructor'((LPVOID *)this);
  return v1;
}
