/*
 * XREFs of ?Release@CExtractIconBase@@UEAAKXZ @ 0x1800B6A70
 * Callers:
 *     ?GetState@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1800B4D40 (-GetState@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ??1?$com_ptr_t@VCFileSystemDriveProps@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800B6B78 (--1-$com_ptr_t@VCFileSystemDriveProps@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801CB360 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Release@CExtractIconBase@@W7EAAKXZ @ 0x18032FF20 (-Release@CExtractIconBase@@W7EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExtractIconBase::Release(CExtractIconBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    (*(void (__fastcall **)(CExtractIconBase *, __int64))(*(_QWORD *)this + 56LL))(this, 1LL);
  return v1;
}
