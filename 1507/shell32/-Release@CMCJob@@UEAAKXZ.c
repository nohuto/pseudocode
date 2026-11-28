/*
 * XREFs of ?Release@CMCJob@@UEAAKXZ @ 0x18045F1C0
 * Callers:
 *     ?CreateJob@CEnumJobInfo@@QEAAJPEAUIClassFactory@@PEAPEAVCMCJob@@@Z @ 0x18045E988 (-CreateJob@CEnumJobInfo@@QEAAJPEAUIClassFactory@@PEAPEAVCMCJob@@@Z.c)
 *     ?Release@CMCEnumJob@@UEAAKXZ @ 0x18045F1B0 (-Release@CMCEnumJob@@UEAAKXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMCJob::Release(CMCJob *this)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this != (CMCJob *)32 )
    (**((void (__fastcall ***)(char *, __int64))this - 4))((char *)this - 32, 1LL);
  return v1;
}
