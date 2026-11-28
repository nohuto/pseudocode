/*
 * XREFs of ?_OnCommand@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x1804BEB44
 * Callers:
 *     ?_DialogProc@IndividualConflictsDialogHWNDElement@@AEAA_JI_K_J@Z @ 0x1804BD470 (-_DialogProc@IndividualConflictsDialogHWNDElement@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     ??0UID@@QEAA@P6A?AV0@XZ@Z @ 0x1801DC734 (--0UID@@QEAA@P6A-AV0@XZ@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_OnCommand(
        IndividualConflictsDialogHWNDElement *this,
        unsigned __int64 a2)
{
  __int64 v3; // r15
  __int64 KeyFocusedElement; // rax
  DirectUI::Element *v5; // r14
  __int64 v6; // rdi
  unsigned __int8 (__fastcall *v7)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  HWND v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-40h] BYREF
  __int128 v14; // [rsp+28h] [rbp-38h] BYREF
  __int128 v15; // [rsp+38h] [rbp-28h]
  __int64 v16; // [rsp+48h] [rbp-18h]
  __int64 v17; // [rsp+50h] [rbp-10h]

  if ( a2 == 2 || a2 == 61536 )
  {
    v11 = (HWND)*((_QWORD *)this + 37);
    goto LABEL_11;
  }
  v3 = 0LL;
  if ( a2 <= 1 )
  {
    KeyFocusedElement = DirectUI::HWNDElement::GetKeyFocusedElement();
    v5 = (DirectUI::Element *)KeyFocusedElement;
    if ( KeyFocusedElement )
    {
      v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)KeyFocusedElement + 280LL))(KeyFocusedElement);
      v7 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 80LL);
      ClassInfoPtr = DirectUI::CCPushButton::GetClassInfoPtr();
      if ( v7(v6, ClassInfoPtr) )
      {
        *((_QWORD *)&v14 + 1) = 0LL;
        UID::UID((UID *)&v13, (__int64 (__fastcall *)(char *))DirectUI::Button::Click);
        *((_QWORD *)&v14 + 1) = v13;
        v16 = 1LL;
        v17 = 0LL;
        LOBYTE(v15) = 0;
        DirectUI::Element::FireEvent(v5, (struct DirectUI::Event *)&v14, 1, 0);
        return v3;
      }
      v9 = (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v5 + 280LL))(v5);
      if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v9 + 80LL))(
             v9,
             CheckboxElement::s_pClassInfo) )
      {
        v16 = 0LL;
        v14 = 0LL;
        v15 = 0LL;
        DWORD2(v15) = 0;
        BYTE8(v14) = 0;
        v10 = *(_QWORD *)v5;
        *(_QWORD *)&v14 = v5;
        *(_QWORD *)&v15 = 1LL;
        LODWORD(v16) = 65549;
        (*(void (__fastcall **)(DirectUI::Element *, __int128 *))(v10 + 72))(v5, &v14);
        return v3;
      }
      v11 = (HWND)*((_QWORD *)this + 37);
LABEL_11:
      EndDialog(v11, 1LL);
      return 1LL;
    }
  }
  return v3;
}
