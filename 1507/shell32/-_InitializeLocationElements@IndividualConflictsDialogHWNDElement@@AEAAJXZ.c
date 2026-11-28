/*
 * XREFs of ?_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ @ 0x18045449C
 * Callers:
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x180454F08 (-_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_InitializeLocation@IndividualConflictsDialogHWNDElement@@AEAAJPEAUIShellItem@@_NPEBG22222PEAVElement@DirectUI@@@Z @ 0x180454294 (-_InitializeLocation@IndividualConflictsDialogHWNDElement@@AEAAJPEAUIShellItem@@_NPEBG22222PEAVE.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_InitializeLocationElements(
        IndividualConflictsDialogHWNDElement *this)
{
  __int64 v1; // rdi
  IndividualConflictsDialogHWNDElement **v2; // r15
  int StringW; // ebx
  __int64 v5; // rdi
  char v6; // di
  __int64 v7; // rdx
  unsigned __int16 v8; // ax
  WCHAR Buffer[264]; // [rsp+50h] [rbp-238h] BYREF

  v1 = *((_QWORD *)this + 54);
  v2 = (IndividualConflictsDialogHWNDElement **)((char *)this + 480);
  CoTaskMemFree(*((LPVOID *)this + 60));
  StringW = (*(__int64 (__fastcall **)(__int64, __int64, IndividualConflictsDialogHWNDElement **))(*(_QWORD *)v1 + 40LL))(
              v1,
              2148007937LL,
              v2);
  if ( StringW >= 0 )
  {
    v5 = *((_QWORD *)this + 55);
    CoTaskMemFree(*((LPVOID *)this + 61));
    StringW = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v5 + 40LL))(
                v5,
                2148007937LL,
                (char *)this + 488);
    if ( StringW >= 0 )
    {
      memset_0(Buffer, 0, 0x208uLL);
      StringW = LoadStringW(g_hinst, 0x81A0u, Buffer, 260);
      if ( StringW >= 0 )
      {
        v6 = StrCmpW(Buffer, L"%1%2") == 0;
        StringW = IndividualConflictsDialogHWNDElement::_InitializeLocation(
                    *v2,
                    *((struct IShellItem **)this + 54),
                    v6,
                    L"eltSourceLabel",
                    L"eltSourceLink",
                    L"idSourcePathLabel",
                    (const unsigned __int16 *)*v2,
                    L"eltGlobalSourceLabel",
                    L"eltGlobalSourceCheckbox",
                    *((struct DirectUI::Element **)this + 37));
        if ( StringW >= 0 )
        {
          StringW = IndividualConflictsDialogHWNDElement::_InitializeLocation(
                      *((IndividualConflictsDialogHWNDElement **)this + 61),
                      *((struct IShellItem **)this + 55),
                      v6,
                      L"eltDestinationLabel",
                      L"eltDestinationLink",
                      L"idDestinationPathLabel",
                      *((const unsigned __int16 **)this + 61),
                      L"eltGlobalDestinationLabel",
                      L"eltGlobalDestinationCheckbox",
                      *((struct DirectUI::Element **)this + 38));
          if ( StringW >= 0 )
          {
            v8 = StrToID(L"eltDestinationLink", v7);
            *((_QWORD *)this + 39) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 38), v8);
          }
        }
      }
    }
  }
  return (unsigned int)StringW;
}
