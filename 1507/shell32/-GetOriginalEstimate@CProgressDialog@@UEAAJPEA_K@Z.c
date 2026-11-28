/*
 * XREFs of ?GetOriginalEstimate@CProgressDialog@@UEAAJPEA_K@Z @ 0x18032A1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CProgressDialog::GetOriginalEstimate(CProgressDialog *this, unsigned __int64 *a2)
{
  __int64 v2; // rdi
  __int64 result; // rax

  *a2 = 0LL;
  v2 = *((_QWORD *)this + 2);
  result = 2147500037LL;
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned __int64 *))(*(_QWORD *)v2 + 72LL))(*((_QWORD *)this + 2), a2);
  return result;
}
