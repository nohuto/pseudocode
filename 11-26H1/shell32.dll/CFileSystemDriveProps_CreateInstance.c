/*
 * XREFs of ?CFileSystemDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z
 * Callers:
 *     ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z
 * Callees:
 *     ??0CFileSystemDriveProps@@QEAA@PEAVCMountPoint@@@Z
 *     ??1?$com_ptr_t@VCFileSystemDriveProps@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Init@CFileSystemDriveProps@@QEAAJPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CFileSystemDriveProps_CreateInstance(struct CMountPoint *a1, char *a2, struct CDriveProps **a3)
{
  CFileSystemDriveProps *v6; // rax
  CExtractIconBase *v7; // rax
  __int64 v8; // r8
  const char *v9; // r9
  struct CDriveProps *v10; // rdi
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // r9
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  CExtractIconBase *v17; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  v6 = (CFileSystemDriveProps *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v6 )
  {
    v17 = 0LL;
    goto LABEL_7;
  }
  v7 = CFileSystemDriveProps::CFileSystemDriveProps(v6, a1);
  v17 = v7;
  v10 = v7;
  if ( !v7 )
  {
LABEL_7:
    v12 = -2147024882;
    v14 = 1833LL;
    v13 = 2147942414LL;
    goto LABEL_8;
  }
  v11 = CFileSystemDriveProps::Init((void **)v7, a2, v8, v9);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = (unsigned int)v11;
    v14 = 1834LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(retaddr, v14, (__int64)"shell\\shell32\\drvx.cpp", (const char *)v13);
    goto LABEL_9;
  }
  v17 = 0LL;
  v12 = 0;
  *a3 = v10;
LABEL_9:
  wil::com_ptr_t<CFileSystemDriveProps,wil::err_returncode_policy>::~com_ptr_t<CFileSystemDriveProps,wil::err_returncode_policy>(&v17);
  return v12;
}
