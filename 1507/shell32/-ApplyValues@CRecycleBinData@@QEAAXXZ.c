/*
 * XREFs of ?ApplyValues@CRecycleBinData@@QEAAXXZ @ 0x18043DE60
 * Callers:
 *     ?_OnApply@CLocalRecycleBinPropDlg@@AEAAXXZ @ 0x18043EB58 (-_OnApply@CLocalRecycleBinPropDlg@@AEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CRecycleBinData::ApplyValues(CRecycleBinData *this)
{
  __int64 v1; // rax
  unsigned int v3; // esi

  v1 = *((int *)this + 4);
  if ( *((_DWORD *)this + 6) != (_DWORD)v1 )
  {
    if ( (*(int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)this + 184LL))(*(_QWORD *)this, v1 << 20) < 0 )
      *((_DWORD *)this + 4) = *((_DWORD *)this + 6);
    else
      *((_DWORD *)this + 6) = *((_DWORD *)this + 4);
  }
  v3 = *((_DWORD *)this + 5);
  if ( *((_DWORD *)this + 7) != v3 )
  {
    if ( (*(int (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)this + 200LL))(*(_QWORD *)this, v3) < 0 )
      *((_DWORD *)this + 5) = *((_DWORD *)this + 7);
    else
      *((_DWORD *)this + 7) = *((_DWORD *)this + 5);
  }
}
