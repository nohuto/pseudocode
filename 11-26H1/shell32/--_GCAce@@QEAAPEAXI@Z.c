/*
 * XREFs of ??_GCAce@@QEAAPEAXI@Z @ 0x18017DF24
 * Callers:
 *     ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z @ 0x18007EB60 (-_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z.c)
 *     ??$DPA_DeleteCB@VCAce@@@@YAHPEAVCAce@@PEAX@Z @ 0x18017DF00 (--$DPA_DeleteCB@VCAce@@@@YAHPEAVCAce@@PEAX@Z.c)
 *     ?CreateInstance@CAce@@SAJPEAXKEEPEAPEAV1@@Z @ 0x1802F7990 (-CreateInstance@CAce@@SAJPEAXKEEPEAPEAV1@@Z.c)
 *     ?_ApplyPassiveFTP@@YAXXZ @ 0x1802F94E0 (-_ApplyPassiveFTP@@YAXXZ.c)
 * Callees:
 *     ??1CAce@@QEAA@XZ @ 0x18017DF50 (--1CAce@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CAce *__fastcall CAce::`scalar deleting destructor'(CAce *this)
{
  CAce::~CAce(this);
  operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
