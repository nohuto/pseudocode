/*
 * XREFs of ?FinishOperations@CRecycleBinFinishOperation@@UEAAJJ@Z @ 0x180349400
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     UpdateRecycleBinIcon @ 0x18014AC1C (UpdateRecycleBinIcon.c)
 */

__int64 __fastcall CRecycleBinFinishOperation::FinishOperations(CRecycleBinFinishOperation *this)
{
  int v2; // eax
  int v3; // ecx

  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 56LL))(*((_QWORD *)this + 4));
  v3 = 0;
  if ( v2 >= 0 )
  {
    LOBYTE(v3) = v2 != 0;
    UpdateRecycleBinIcon(v3);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 2) + 32LL))(
    *((_QWORD *)this + 2),
    *((unsigned int *)this + 6));
  return 0LL;
}
