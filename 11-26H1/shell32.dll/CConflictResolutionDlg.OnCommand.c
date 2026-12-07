/*
 * XREFs of ?OnCommand@CConflictResolutionDlg@@MEAA_J_K_J@Z
 * Callers:
 *     ?DialogProc@CConflictResolutionDlg@@IEAA_JI_K_J@Z
 * Callees:
 *     ??0UID@@QEAA@P6A?AV0@XZ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CConflictResolutionDlg::OnCommand(CConflictResolutionDlg *this, __int64 a2)
{
  __int64 result; // rax
  __int64 KeyFocusedElement; // rax
  __int64 v5; // r14
  __int64 v6; // rdi
  unsigned __int8 (__fastcall *v7)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  __int64 v9; // r8
  HWND v10; // rcx
  __int64 v11; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v12[8]; // [rsp+28h] [rbp-60h] BYREF
  __int64 v13; // [rsp+30h] [rbp-58h]
  __int64 v14; // [rsp+48h] [rbp-40h]
  int v15; // [rsp+50h] [rbp-38h]
  int v16; // [rsp+54h] [rbp-34h]

  if ( a2 == 2 || a2 == 61536 )
  {
    **((_DWORD **)this + 51) = 0x80000000;
    v10 = (HWND)*((_QWORD *)this + 33);
    goto LABEL_10;
  }
  if ( !a2 || (result = 0LL, a2 == 1) )
  {
    KeyFocusedElement = DirectUI::HWNDElement::GetKeyFocusedElement();
    v5 = KeyFocusedElement;
    if ( KeyFocusedElement )
    {
      v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)KeyFocusedElement + 280LL))(KeyFocusedElement);
      v7 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 80LL);
      ClassInfoPtr = DirectUI::Button::GetClassInfoPtr();
      if ( v7(v6, ClassInfoPtr) )
      {
        v13 = 0LL;
        UID::UID((UID *)&v11, (__int64 (__fastcall *)(char *))DirectUI::Button::Click);
        v13 = v11;
        v14 = 1LL;
        LOBYTE(v9) = 1;
        v15 = -1;
        v16 = -1;
        DirectUI::Element::FireEvent(v5, (__int64)v12, v9, 0LL);
        return 1LL;
      }
    }
    **((_DWORD **)this + 51) = 0x80000000;
    v10 = (HWND)*((_QWORD *)this + 33);
LABEL_10:
    EndDialog(v10, 0LL);
    return 1LL;
  }
  return result;
}
