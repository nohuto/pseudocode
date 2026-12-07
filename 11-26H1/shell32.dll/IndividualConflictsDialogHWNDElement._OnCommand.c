/*
 * XREFs of ?_OnCommand@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z
 * Callers:
 *     ?_DialogProc@IndividualConflictsDialogHWNDElement@@AEAA_JI_K_J@Z
 * Callees:
 *     ??0UID@@QEAA@P6A?AV0@XZ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_OnCommand(
        IndividualConflictsDialogHWNDElement *this,
        unsigned __int64 a2)
{
  __int64 v3; // r15
  __int64 KeyFocusedElement; // rax
  __int64 v5; // r14
  __int64 v6; // rdi
  unsigned __int8 (__fastcall *v7)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rax
  HWND v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-40h] BYREF
  __int128 v15; // [rsp+28h] [rbp-38h] BYREF
  __int128 v16; // [rsp+38h] [rbp-28h]
  __int64 v17; // [rsp+48h] [rbp-18h]
  __int64 v18; // [rsp+50h] [rbp-10h]

  if ( a2 == 2 || a2 == 61536 )
  {
    v12 = (HWND)*((_QWORD *)this + 37);
    goto LABEL_11;
  }
  v3 = 0LL;
  if ( a2 <= 1 )
  {
    KeyFocusedElement = DirectUI::HWNDElement::GetKeyFocusedElement();
    v5 = KeyFocusedElement;
    if ( KeyFocusedElement )
    {
      v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)KeyFocusedElement + 280LL))(KeyFocusedElement);
      v7 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 80LL);
      ClassInfoPtr = DirectUI::CCPushButton::GetClassInfoPtr();
      if ( v7(v6, ClassInfoPtr) )
      {
        *((_QWORD *)&v15 + 1) = 0LL;
        UID::UID((UID *)&v14, (__int64 (__fastcall *)(char *))DirectUI::Button::Click);
        *((_QWORD *)&v15 + 1) = v14;
        LOBYTE(v9) = 1;
        v17 = 1LL;
        v18 = 0LL;
        LOBYTE(v16) = 0;
        DirectUI::Element::FireEvent(v5, (__int64)&v15, v9, 0LL);
        return v3;
      }
      v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 280LL))(v5);
      if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v10 + 80LL))(
             v10,
             CheckboxElement::s_pClassInfo) )
      {
        v17 = 0LL;
        v15 = 0LL;
        v16 = 0LL;
        DWORD2(v16) = 0;
        BYTE8(v15) = 0;
        v11 = *(_QWORD *)v5;
        *(_QWORD *)&v15 = v5;
        *(_QWORD *)&v16 = 1LL;
        LODWORD(v17) = 65549;
        (*(void (__fastcall **)(__int64, __int128 *))(v11 + 72))(v5, &v15);
        return v3;
      }
      v12 = (HWND)*((_QWORD *)this + 37);
LABEL_11:
      EndDialog(v12, 1LL);
      return 1LL;
    }
  }
  return v3;
}
