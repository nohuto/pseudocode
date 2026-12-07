/*
 * XREFs of ??1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ
 * Callers:
 *     _Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::DoesCachedProfileExist_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey(HKEY *this)
{
  HKEY v1; // rcx

  v1 = *this;
  if ( v1 )
  {
    RegCloseKey(v1);
  }
}
