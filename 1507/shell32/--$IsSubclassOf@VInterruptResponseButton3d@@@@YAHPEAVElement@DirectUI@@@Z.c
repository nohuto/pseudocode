/*
 * XREFs of ??$IsSubclassOf@VInterruptResponseButton3d@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18032EA58
 * Callers:
 *     ?GetAdjacent@ConfirmationInterruptElement@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x180331C40 (-GetAdjacent@ConfirmationInterruptElement@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IsSubclassOf<InterruptResponseButton3d>(__int64 a1)
{
  __int64 v1; // rdi

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  return (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v1 + 80LL))(
           v1,
           InterruptResponseButton3d::s_pClassInfo);
}
