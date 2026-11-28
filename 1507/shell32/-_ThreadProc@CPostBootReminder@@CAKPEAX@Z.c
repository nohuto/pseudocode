/*
 * XREFs of ?_ThreadProc@CPostBootReminder@@CAKPEAX@Z @ 0x18014D940
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CPostBootReminder@@UEAAKXZ @ 0x180062340 (-Release@CPostBootReminder@@UEAAKXZ.c)
 *     ?_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z @ 0x1800B92D4 (-_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CreateUserNotificationFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAUIUserNotification@@@Z @ 0x1803488B4 (-CreateUserNotificationFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAUIUserNotification@@@Z.c)
 *     ?GetSubKeyPropertyBag@@YAJPEAUHKEY__@@KKPEAPEAUIPropertyBag@@PEAG_K@Z @ 0x1803489DC (-GetSubKeyPropertyBag@@YAJPEAUHKEY__@@KKPEAPEAUIPropertyBag@@PEAG_K@Z.c)
 *     ?_InvokeFromPropertyBag@@YAJPEAUIPropertyBag@@@Z @ 0x180348B64 (-_InvokeFromPropertyBag@@YAJPEAUIPropertyBag@@@Z.c)
 */

__int64 __fastcall CPostBootReminder::_ThreadProc(unsigned __int16 *a1)
{
  unsigned int v2; // r8d
  unsigned int v4; // ebp
  int SubKeyPropertyBag; // r12d
  char *v6; // r14
  unsigned __int64 v7; // [rsp+28h] [rbp-50h]
  struct IPropertyBag *propBag; // [rsp+30h] [rbp-48h] BYREF
  struct IUserNotification *v9; // [rsp+38h] [rbp-40h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_PostBootReminder_ReminderThread_Start);
  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders",
          0,
          0x20019u,
          &hKey) )
  {
    v4 = 0;
    do
    {
      SubKeyPropertyBag = GetSubKeyPropertyBag(hKey, v4, v2, &propBag, a1 + 14, v7);
      if ( !SubKeyPropertyBag )
      {
        if ( (int)CreateUserNotificationFromPropertyBag(propBag, &v9) >= 0 )
        {
          v6 = (char *)(a1 + 8);
          if ( !a1 )
            v6 = 0LL;
          if ( !((unsigned int (__fastcall *)(struct IUserNotification *, char *, _QWORD))v9->lpVtbl->Show)(v9, v6, 0LL) )
            _InvokeFromPropertyBag(propBag);
          ((void (__fastcall *)(struct IUserNotification *))v9->lpVtbl->Release)(v9);
        }
        ((void (__fastcall *)(struct IPropertyBag *))propBag->lpVtbl->Release)(propBag);
      }
      ++v4;
      a1[14] = 0;
    }
    while ( !SubKeyPropertyBag );
    RegCloseKey(hKey);
    SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders");
  }
  CPostBootReminder::Release((CPostBootReminder *)a1);
  _TrayLoadInProc((__int128 *)&CLSID_PostBootReminder, 2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_PostBootReminder_ReminderThread_Stop);
  return 0LL;
}
