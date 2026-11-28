/*
 * XREFs of ?s_WizardThreadProc@CWizardThread@@CAKPEAX@Z @ 0x1803ECF40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??_GCWizardThread@@QEAAPEAXI@Z @ 0x1803ECA14 (--_GCWizardThread@@QEAAPEAXI@Z.c)
 *     ?FreeSharingSettingsMembers@@YAXPEAUHOMEGROUP_SHARING_SETTINGS@@@Z @ 0x180558210 (-FreeSharingSettingsMembers@@YAXPEAUHOMEGROUP_SHARING_SETTINGS@@@Z.c)
 *     ?GetPreferredHomeGroupPassword@@YAJPEAPEAUIHomeGroupPassword@@@Z @ 0x180558434 (-GetPreferredHomeGroupPassword@@YAJPEAPEAUIHomeGroupPassword@@@Z.c)
 *     ?GetPreferredHomegroupSharingPreferencesForUser@@YAJPEBGPEAUHOMEGROUP_SHARING_SETTINGS@@@Z @ 0x18055857C (-GetPreferredHomegroupSharingPreferencesForUser@@YAJPEBGPEAUHOMEGROUP_SHARING_SETTINGS@@@Z.c)
 */

__int64 __fastcall CWizardThread::s_WizardThreadProc(_DWORD *a1)
{
  int v2; // ecx
  int v3; // r14d
  __int64 v4; // rax
  _BYTE v6[8]; // [rsp+50h] [rbp-B0h] BYREF
  int v7; // [rsp+58h] [rbp-A8h]
  BOOL SecuritySet[2]; // [rsp+78h] [rbp-88h] BYREF
  _DWORD v9[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v10; // [rsp+88h] [rbp-78h]
  int v11; // [rsp+90h] [rbp-70h]
  struct IHomeGroupPassword *v12[2]; // [rsp+98h] [rbp-68h] BYREF
  DWORD pcbBuffer; // [rsp+A8h] [rbp-58h] BYREF
  WCHAR Buffer[264]; // [rsp+B0h] [rbp-50h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_OtherUsersBarrier_WizardThread_Start);
  if ( CoCreateInstance(&CLSID_CXWizard, 0LL, 1u, &GUID_777ba87a_2498_4875_933a_3067de883070, (LPVOID *)SecuritySet) >= 0 )
  {
    v2 = a1[2];
    v3 = 4;
    v4 = *((_QWORD *)a1 + 2);
    v11 = 0;
    v12[0] = 0LL;
    v9[0] = v2;
    v10 = v4;
    v12[1] = *((struct IHomeGroupPassword **)a1 + 3);
    v9[1] = 1;
    if ( (v2 & 0x8C10) != 0x8010 )
      goto LABEL_12;
    pcbBuffer = 257;
    if ( GetUserNameW(Buffer, &pcbBuffer) )
    {
      if ( (int)GetPreferredHomegroupSharingPreferencesForUser(Buffer, (struct HOMEGROUP_SHARING_SETTINGS *)v6) >= 0
        && (v6[4] & 0xF) == 0
        && !v7 )
      {
        v3 = 12;
      }
      FreeSharingSettingsMembers((struct HOMEGROUP_SHARING_SETTINGS *)v6);
    }
    if ( (int)GetPreferredHomeGroupPassword(v12) >= 0 )
    {
LABEL_12:
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, _DWORD, int, _QWORD, _DWORD *, _DWORD))(**(_QWORD **)SecuritySet + 176LL))(
        *(_QWORD *)SecuritySet,
        *(_QWORD *)a1,
        0LL,
        &CLSID_HgTask,
        0,
        v3,
        0LL,
        v9,
        0);
      if ( v12[0] )
        (*(void (__fastcall **)(struct IHomeGroupPassword *))(*(_QWORD *)v12[0] + 16LL))(v12[0]);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  if ( a1 )
    CWizardThread::`scalar deleting destructor'((CWizardThread *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_OtherUsersBarrier_WizardThread_Stop);
  return 0LL;
}
