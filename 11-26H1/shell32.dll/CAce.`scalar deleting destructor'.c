/*
 * XREFs of ??_GCAce@@QEAAPEAXI@Z
 * Callers:
 *     ??$DPA_DeleteCB@VCAce@@@@YAHPEAVCAce@@PEAX@Z
 *     ?_ApplyPassiveFTP@@YAXXZ
 *     ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z
 *     ?CreateInstance@CAce@@SAJPEAXKEEPEAPEAV1@@Z
 * Callees:
 *     ??1CAce@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

HLOCAL *__fastcall CAce::`scalar deleting destructor'(HLOCAL *this)
{
  CAce::~CAce(this);
  operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
