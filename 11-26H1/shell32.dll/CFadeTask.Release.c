/*
 * XREFs of ?Release@CFadeTask@@UEAAKXZ
 * Callers:
 *     ?s_FadeThreadProc@CFadeTask@@CAKPEAX@Z
 *     CFadeTask_CreateInstance
 * Callees:
 *     ??1CFadeTask@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CFadeTask::Release(CFadeTask *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CFadeTask::~CFadeTask(this);
    operator delete(this, (const struct std::nothrow_t *)0x40);
  }
  return v2;
}
