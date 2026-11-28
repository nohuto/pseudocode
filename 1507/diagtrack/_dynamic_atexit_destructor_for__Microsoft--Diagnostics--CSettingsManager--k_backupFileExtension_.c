/*
 * XREFs of _dynamic_atexit_destructor_for__Microsoft::Diagnostics::CSettingsManager::k_backupFileExtension__ @ 0x1800EF230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_atexit_destructor_for__Microsoft::Diagnostics::CSettingsManager::k_backupFileExtension__()
{
  __int64 result; // rax

  if ( (unsigned __int64)qword_1801437D8 >= 8 )
    operator delete((void *)Microsoft::Diagnostics::CSettingsManager::k_backupFileExtension);
  result = 0LL;
  qword_1801437D8 = 7LL;
  qword_1801437D0 = 0LL;
  LOWORD(Microsoft::Diagnostics::CSettingsManager::k_backupFileExtension) = 0;
  return result;
}
