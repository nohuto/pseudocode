/*
 * XREFs of _CDrivesCleanUpCommand::GetState_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VCFileSystemDriveProps@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

__int64 __fastcall CDrivesCleanUpCommand::GetState_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<CFileSystemDriveProps,wil::err_returncode_policy>::~com_ptr_t<CFileSystemDriveProps,wil::err_returncode_policy>((CExtractIconBase **)(a2 + 32));
}
