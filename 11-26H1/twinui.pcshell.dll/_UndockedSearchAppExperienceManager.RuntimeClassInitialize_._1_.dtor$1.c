/*
 * XREFs of _UndockedSearchAppExperienceManager::RuntimeClassInitialize_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VISearchAppPositioner@@U?$default_delete@VISearchAppPositioner@@@wistd@@@wistd@@QEAA@XZ
 */

__int64 __fastcall UndockedSearchAppExperienceManager::RuntimeClassInitialize_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<ISearchAppPositioner,wistd::default_delete<ISearchAppPositioner>>::~unique_ptr<ISearchAppPositioner,wistd::default_delete<ISearchAppPositioner>>(*(__int64 (__fastcall *****)(_QWORD, __int64))(a2 + 200));
}
