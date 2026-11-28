/*
 * XREFs of ?OnCommand@CConflictResolutionDlg@@MEAA_J_K_J@Z @ 0x1803E8720
 * Callers:
 *     ?s_DialogProc@CConflictResolutionDlg@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1803EA9A0 (-s_DialogProc@CConflictResolutionDlg@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CConflictResolutionDlg::OnCommand(CConflictResolutionDlg *this, unsigned __int64 a2)
{
  __int64 v2; // rbp
  __int64 KeyFocusedElement; // rax
  DirectUI::Element *v5; // r15
  __int64 v6; // rsi
  __int64 ClassInfoPtr; // rax
  HWND v8; // rcx
  _BYTE v10[8]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v11[8]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v12; // [rsp+30h] [rbp-48h]
  __int64 v13; // [rsp+48h] [rbp-30h]
  int v14; // [rsp+50h] [rbp-28h]
  int v15; // [rsp+54h] [rbp-24h]

  v2 = 0LL;
  if ( a2 == 2 || a2 == 61536 )
  {
    **((_DWORD **)this + 47) = 0x80000000;
    v8 = (HWND)*((_QWORD *)this + 31);
    goto LABEL_9;
  }
  if ( a2 <= 1 )
  {
    KeyFocusedElement = DirectUI::HWNDElement::GetKeyFocusedElement();
    v5 = (DirectUI::Element *)KeyFocusedElement;
    if ( KeyFocusedElement )
    {
      v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)KeyFocusedElement + 280LL))(KeyFocusedElement);
      ClassInfoPtr = DirectUI::Button::GetClassInfoPtr();
      if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 80LL))(v6, ClassInfoPtr) )
      {
        v12 = 0LL;
        v12 = *(_QWORD *)DirectUI::Button::Click(v10);
        v13 = 1LL;
        v14 = -1;
        v15 = -1;
        DirectUI::Element::FireEvent(v5, (struct DirectUI::Event *)v11, 1, 0);
        return 1LL;
      }
    }
    **((_DWORD **)this + 47) = 0x80000000;
    v8 = (HWND)*((_QWORD *)this + 31);
LABEL_9:
    EndDialog(v8, 0LL);
    return 1LL;
  }
  return v2;
}
