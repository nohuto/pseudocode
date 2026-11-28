/*
 * XREFs of ?WndProc@IndividualConflictsDialogHWNDElement@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x180453310
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::WndProc(
        IndividualConflictsDialogHWNDElement *this,
        HWND a2,
        unsigned int a3,
        unsigned __int64 a4,
        __int64 a5)
{
  __int64 v9; // rdi
  __int64 v10; // rdi

  if ( a3 == 275 && a4 == 1 )
  {
    if ( *((_QWORD *)this + 25) )
    {
      v9 = *((_QWORD *)this + 29);
      if ( v9 )
      {
        if ( *((_BYTE *)this + 240) )
        {
          v10 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 280LL))(*((_QWORD *)this + 29));
          if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v10 + 80LL))(
                 v10,
                 ConflictItemElement::s_pClassInfo) )
          {
            ++*(_DWORD *)(*((_QWORD *)this + 59) + 40LL);
          }
        }
      }
    }
  }
  return DirectUI::HWNDElement::WndProc(this, a2, a3, a4, a5);
}
