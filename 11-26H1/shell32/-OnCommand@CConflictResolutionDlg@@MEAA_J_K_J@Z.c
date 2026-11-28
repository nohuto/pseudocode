/*
 * XREFs of ?OnCommand@CConflictResolutionDlg@@MEAA_J_K_J@Z @ 0x1803BEBE0
 * Callers:
 *     ?DialogProc@CConflictResolutionDlg@@IEAA_JI_K_J@Z @ 0x1803BE3F0 (-DialogProc@CConflictResolutionDlg@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     ??0UID@@QEAA@P6A?AV0@XZ@Z @ 0x1801DC734 (--0UID@@QEAA@P6A-AV0@XZ@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConflictResolutionDlg::OnCommand(CConflictResolutionDlg *this, __int64 a2)
{
  __int64 result; // rax
  __int64 KeyFocusedElement; // rax
  DirectUI::Element *v5; // r14
  __int64 v6; // rdi
  unsigned __int8 (__fastcall *v7)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  HWND v9; // rcx
  __int64 v10; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v11[8]; // [rsp+28h] [rbp-60h] BYREF
  __int64 v12; // [rsp+30h] [rbp-58h]
  __int64 v13; // [rsp+48h] [rbp-40h]
  int v14; // [rsp+50h] [rbp-38h]
  int v15; // [rsp+54h] [rbp-34h]

  if ( a2 == 2 || a2 == 61536 )
  {
    **((_DWORD **)this + 51) = 0x80000000;
    v9 = (HWND)*((_QWORD *)this + 33);
    goto LABEL_10;
  }
  if ( !a2 || (result = 0LL, a2 == 1) )
  {
    KeyFocusedElement = DirectUI::HWNDElement::GetKeyFocusedElement();
    v5 = (DirectUI::Element *)KeyFocusedElement;
    if ( KeyFocusedElement )
    {
      v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)KeyFocusedElement + 280LL))(KeyFocusedElement);
      v7 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 80LL);
      ClassInfoPtr = DirectUI::Button::GetClassInfoPtr();
      if ( v7(v6, ClassInfoPtr) )
      {
        v12 = 0LL;
        UID::UID((UID *)&v10, (__int64 (__fastcall *)(char *))DirectUI::Button::Click);
        v12 = v10;
        v13 = 1LL;
        v14 = -1;
        v15 = -1;
        DirectUI::Element::FireEvent(v5, (struct DirectUI::Event *)v11, 1, 0);
        return 1LL;
      }
    }
    **((_DWORD **)this + 51) = 0x80000000;
    v9 = (HWND)*((_QWORD *)this + 33);
LABEL_10:
    EndDialog(v9, 0LL);
    return 1LL;
  }
  return result;
}
