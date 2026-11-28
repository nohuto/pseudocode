/*
 * XREFs of _dynamic_atexit_destructor_for__Microsoft::Diagnostics::CExtensionManager::m_defaultExtension__ @ 0x1800EEE90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall dynamic_atexit_destructor_for__Microsoft::Diagnostics::CExtensionManager::m_defaultExtension__()
{
  if ( (unsigned __int64)qword_1801448C0 >= 8 )
    operator delete(*(void **)Microsoft::Diagnostics::CExtensionManager::m_defaultExtension);
  qword_1801448C0 = 7LL;
  qword_1801448B8 = 0LL;
  Microsoft::Diagnostics::CExtensionManager::m_defaultExtension[0] = 0;
}
