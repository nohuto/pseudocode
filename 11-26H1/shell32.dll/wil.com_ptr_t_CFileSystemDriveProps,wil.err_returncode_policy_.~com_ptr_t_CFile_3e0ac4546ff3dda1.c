/*
 * XREFs of ??1?$com_ptr_t@VCFileSystemDriveProps@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ?CFileSystemDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z
 *     ?CMountedDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z
 *     ?CShellDriveProps_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z
 *     ?Invoke@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?Release@CDrvSizeThreadData@@QEAAJXZ
 *     _CDrivesCleanUpCommand::GetState_::_1_::dtor$0
 *     _CDrivesCleanUpCommand::Invoke_::_1_::dtor$0
 * Callees:
 *     ?Release@CExtractIconBase@@UEAAKXZ
 */

__int64 __fastcall wil::com_ptr_t<CFileSystemDriveProps,wil::err_returncode_policy>::~com_ptr_t<CFileSystemDriveProps,wil::err_returncode_policy>(
        CExtractIconBase **a1)
{
  CExtractIconBase *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return CExtractIconBase::Release(v1);
  }
  return result;
}
