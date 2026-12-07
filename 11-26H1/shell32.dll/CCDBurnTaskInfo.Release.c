/*
 * XREFs of ?Release@CCDBurnTaskInfo@@UEAAKXZ
 * Callers:
 *     ?EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z
 * Callees:
 *     ??1CCDBurnTaskInfo@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CCDBurnTaskInfo::Release(CCDBurnTaskInfo *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 9);
  if ( !v2 && this )
  {
    CCDBurnTaskInfo::~CCDBurnTaskInfo((LPITEMIDLIST *)this);
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v2;
}
