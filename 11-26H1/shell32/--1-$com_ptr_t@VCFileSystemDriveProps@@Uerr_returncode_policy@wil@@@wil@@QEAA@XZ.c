/*
 * XREFs of ??1?$com_ptr_t@VCFileSystemDriveProps@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800B6B78
 * Callers:
 *     ?CMountedDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z @ 0x1801E329C (-CMountedDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z.c)
 *     ?CFileSystemDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z @ 0x18035EBA4 (-CFileSystemDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z.c)
 *     ?CShellDriveProps_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x18035EC5C (-CShellDriveProps_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 *     ?Invoke@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180360320 (-Invoke@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?Release@CDrvSizeThreadData@@QEAAJXZ @ 0x180360AF0 (-Release@CDrvSizeThreadData@@QEAAJXZ.c)
 *     _CDrivesCleanUpCommand::GetState_::_1_::dtor$0 @ 0x1805CDD1C (_CDrivesCleanUpCommand--GetState_--_1_--dtor$0.c)
 *     _CDrivesCleanUpCommand::Invoke_::_1_::dtor$0 @ 0x1805D53B5 (_CDrivesCleanUpCommand--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@CExtractIconBase@@UEAAKXZ @ 0x1800B6A70 (-Release@CExtractIconBase@@UEAAKXZ.c)
 */

__int64 __fastcall wil::com_ptr_t<CFileSystemDriveProps,wil::err_returncode_policy>::~com_ptr_t<CFileSystemDriveProps,wil::err_returncode_policy>(
        CExtractIconBase **a1)
{
  CExtractIconBase *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return CExtractIconBase::Release(v1);
  return result;
}
