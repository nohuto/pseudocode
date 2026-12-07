/*
 * XREFs of ?Release@CExtractIconBase@@UEAAKXZ
 * Callers:
 *     ??1?$com_ptr_t@VCFileSystemDriveProps@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?GetState@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?Release@CExtractIconBase@@W7EAAKXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CExtractIconBase::Release(CExtractIconBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
  {
    (*(void (__fastcall **)(CExtractIconBase *, __int64))(*(_QWORD *)this + 56LL))(this, 1LL);
  }
  return v1;
}
