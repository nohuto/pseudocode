/*
 * XREFs of _IsGameManager::GetGlobalStringFromGameConfigStore_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@QEAA@XZ
 */

void __fastcall IsGameManager::GetGlobalStringFromGameConfigStore_::_1_::dtor_0(__int64 a1, void **a2)
{
  wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>::~unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>(
    a2 + 8,
    (const struct std::nothrow_t *)a2);
}
