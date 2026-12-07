/*
 * XREFs of ??_GCAppInfo@@QEAAPEAXI@Z
 * Callers:
 *     ?_DeleteAppInfo@COpenWithArray@@CAHPEAVCAppInfo@@PEAX@Z
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z
 * Callees:
 *     ??1CAppInfo@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

LPVOID *__fastcall CAppInfo::`scalar deleting destructor'(LPVOID *this)
{
  CAppInfo::~CAppInfo(this);
  operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
