/*
 * XREFs of ?WndProc@CBaseDlg@@MEAA_JI_K_J@Z @ 0x180484290
 * Callers:
 *     ?WndProc@CLocalRecycleBinPropDlg@@EEAA_JI_K_J@Z @ 0x18043E490 (-WndProc@CLocalRecycleBinPropDlg@@EEAA_JI_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CBaseDlg::WndProc(CBaseDlg *this, int a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  int v5; // edx
  int v6; // edx
  int v7; // edx

  result = 0LL;
  v5 = a2 - 2;
  if ( !v5 )
    return (*(__int64 (__fastcall **)(CBaseDlg *, __int64, __int64))(*(_QWORD *)this + 32LL))(this, a3, a4);
  v6 = v5 - 76;
  if ( !v6 )
    return (*(__int64 (__fastcall **)(CBaseDlg *, __int64, __int64))(*(_QWORD *)this + 16LL))(this, a3, a4);
  v7 = v6 - 194;
  if ( !v7 )
    return (*(__int64 (__fastcall **)(CBaseDlg *, __int64, __int64))(*(_QWORD *)this + 24LL))(this, a3, a4);
  if ( v7 == 1 )
    return (*(__int64 (__fastcall **)(CBaseDlg *, __int64, __int64))(*(_QWORD *)this + 8LL))(this, a3, a4);
  return result;
}
