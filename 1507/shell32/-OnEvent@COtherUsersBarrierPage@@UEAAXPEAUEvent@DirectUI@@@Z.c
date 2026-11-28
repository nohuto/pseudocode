/*
 * XREFs of ?OnEvent@COtherUsersBarrierPage@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803ECC00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ShellExecuteExW @ 0x1800B5780 (ShellExecuteExW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z @ 0x1803873F4 (--8@YA_NAEBQ6A-AVUID@@XZAEBV0@@Z.c)
 *     ?_DoWizard@COtherUsersBarrierPage@@AEAAXXZ @ 0x1803ECEBC (-_DoWizard@COtherUsersBarrierPage@@AEAAXXZ.c)
 */

void __fastcall COtherUsersBarrierPage::OnEvent(COtherUsersBarrierPage *this, DirectUI::Element **a2)
{
  unsigned __int16 ID; // bx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-39h] BYREF
  BOOL SecuritySet[2]; // [rsp+A0h] [rbp+37h] BYREF

  if ( *((_DWORD *)a2 + 5) == 1 )
  {
    *(_QWORD *)SecuritySet = DirectUI::Button::Click;
    if ( operator==((__int64 (__fastcall **)(char *))SecuritySet, a2 + 1) )
    {
      ID = DirectUI::Element::GetID(*a2);
      if ( (unsigned __int16)StrToID(L"HomeGroupOnlyMemberPasswordLink", v5) == ID
        || (unsigned __int16)StrToID(L"HomeGroupOnlyMemberPasswordShield", v6) == ID )
      {
        *(_QWORD *)SecuritySet = 0LL;
        if ( CoCreateInstance(
               &CLSID_OpenControlPanel,
               0LL,
               0x17u,
               &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
               (LPVOID *)SecuritySet) >= 0 )
          (*(void (__fastcall **)(_QWORD, const wchar_t *, const wchar_t *, _QWORD))(**(_QWORD **)SecuritySet + 24LL))(
            *(_QWORD *)SecuritySet,
            L"Microsoft.HomeGroup",
            L"Passkey",
            *((_QWORD *)this + 26));
        goto LABEL_19;
      }
      if ( (unsigned __int16)StrToID(L"ViewHomegroupSettingsLink", v7) == ID )
      {
        *(_QWORD *)SecuritySet = 0LL;
        if ( CoCreateInstance(
               &CLSID_OpenControlPanel,
               0LL,
               0x17u,
               &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
               (LPVOID *)SecuritySet) >= 0 )
          (*(void (__fastcall **)(_QWORD, const wchar_t *, _QWORD, _QWORD))(**(_QWORD **)SecuritySet + 24LL))(
            *(_QWORD *)SecuritySet,
            L"Microsoft.HomeGroup",
            0LL,
            *((_QWORD *)this + 26));
LABEL_19:
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
        goto LABEL_20;
      }
      if ( (unsigned __int16)StrToID(L"OpenTroubleshooterLink", v8) == ID )
      {
        pExecInfo.cbSize = 112;
        memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
        pExecInfo.fMask = 512;
        pExecInfo.lpFile = L"%systemroot%\\System32\\msdt.exe";
        pExecInfo.nShow = 1;
        pExecInfo.lpParameters = L"-id HomegroupDiagnostic";
        ShellExecuteExW(&pExecInfo);
      }
      else if ( (unsigned __int16)StrToID(L"HomeGroupCreateButton", v9) == ID
             || (unsigned __int16)StrToID(L"HomeGroupJoinButton", v10) == ID
             || (unsigned __int16)StrToID(L"HomeGroupMergeButton", v11) == ID
             || (unsigned __int16)StrToID(L"HomeGroupPasswordButton", v12) == ID
             || (unsigned __int16)StrToID(L"HomeGroupAutoCreatedWizardLink", v13) == ID
             || (unsigned __int16)StrToID(L"HomeGroupAutoCreatedWizardShield", v14) == ID )
      {
        COtherUsersBarrierPage::_DoWizard(this);
      }
    }
  }
LABEL_20:
  DirectUI::Element::OnEvent(this, (struct DirectUI::Event *)a2);
}
