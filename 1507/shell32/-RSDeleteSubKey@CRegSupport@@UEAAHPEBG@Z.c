/*
 * XREFs of ?RSDeleteSubKey@CRegSupport@@UEAAHPEBG@Z @ 0x18014A1E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

_BOOL8 __fastcall CRegSupport::RSDeleteSubKey(CRegSupport *this, const unsigned __int16 *a2)
{
  BOOL v4; // edi
  HKEY v5; // rax
  HKEY v6; // rbp

  v4 = 0;
  v5 = (HKEY)(*(__int64 (__fastcall **)(CRegSupport *, _QWORD))(*(_QWORD *)this + 72LL))(this, 0LL);
  v6 = v5;
  if ( v5 )
  {
    v4 = SHDeleteKeyW(v5, a2) == 0;
    (*(void (__fastcall **)(CRegSupport *, HKEY))(*(_QWORD *)this + 64LL))(this, v6);
  }
  return v4;
}
