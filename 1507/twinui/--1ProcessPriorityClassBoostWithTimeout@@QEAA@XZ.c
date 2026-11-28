/*
 * XREFs of ??1ProcessPriorityClassBoostWithTimeout@@QEAA@XZ @ 0x18024EA54
 * Callers:
 *     ??1CCortanaExperienceManager@@UEAA@XZ @ 0x18024E6BC (--1CCortanaExperienceManager@@UEAA@XZ.c)
 *     _CCortanaExperienceManager::_CCortanaExperienceManager_::_1_::dtor$19 @ 0x18024E9E6 (_CCortanaExperienceManager--_CCortanaExperienceManager_--_1_--dtor$19.c)
 *     ??1CStartExperienceManager@@MEAA@XZ @ 0x1802523F8 (--1CStartExperienceManager@@MEAA@XZ.c)
 *     _CStartExperienceManager::_CStartExperienceManager_::_1_::dtor$14 @ 0x180252713 (_CStartExperienceManager--_CStartExperienceManager_--_1_--dtor$14.c)
 * Callees:
 *     <none>
 */

void __fastcall ProcessPriorityClassBoostWithTimeout::~ProcessPriorityClassBoostWithTimeout(
        ProcessPriorityClassBoostWithTimeout *this)
{
  _TP_WAIT *v2; // rcx

  v2 = (_TP_WAIT *)*((_QWORD *)this + 1);
  if ( v2 )
    CloseThreadpoolWait(v2);
  wistd::unique_ptr<ProcessPriorityClassBoost,wistd::default_delete<ProcessPriorityClassBoost>>::_Delete((void ***)this);
}
