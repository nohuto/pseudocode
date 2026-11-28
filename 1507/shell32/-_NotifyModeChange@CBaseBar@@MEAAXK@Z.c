/*
 * XREFs of ?_NotifyModeChange@CBaseBar@@MEAAXK@Z @ 0x180542660
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CBaseBar::_NotifyModeChange(CBaseBar *this, unsigned int a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 9);
  if ( v2 )
  {
    *((_DWORD *)this + 28) = a2;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 48LL))(v2, a2);
  }
}
