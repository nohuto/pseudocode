/*
 * XREFs of ?DecrementUniqueness@GdiHandleManager@Cxx@@UEAAXPEAVOBJECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IncrementOrDecrementUniqueness@GdiHandleManager@Cxx@@AEAAXPEAVOBJECT@@_N@Z
 */

void __fastcall Cxx::GdiHandleManager::DecrementUniqueness(Cxx::GdiHandleManager *this, struct OBJECT *a2)
{
  Cxx::GdiHandleManager::_IncrementOrDecrementUniqueness(this, a2, 0);
}
