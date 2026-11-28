/*
 * XREFs of ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x180146FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x1801470F0 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 *     ?AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z @ 0x180147AF8 (-AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z.c)
 *     ?RegisterForHardwareNotifications@CMountPoint@@SAJH@Z @ 0x180147D60 (-RegisterForHardwareNotifications@CMountPoint@@SAJH@Z.c)
 *     ?InitNotificationsThreadID@CMountPoint@@SAJXZ @ 0x180147E98 (-InitNotificationsThreadID@CMountPoint@@SAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??_GCChangeNotify@@QEAAPEAXI@Z @ 0x180251788 (--_GCChangeNotify@@QEAAPEAXI@Z.c)
 *     ?UninitNotificationsThreadID@CMountPoint@@SAXXZ @ 0x1802BF5E8 (-UninitNotificationsThreadID@CMountPoint@@SAXXZ.c)
 */

__int64 __fastcall CChangeNotify::s_ThreadProc(CChangeNotify *a1)
{
  IUnknown *v2; // rdx
  int v3; // esi
  unsigned int *v4; // rdi
  HRESULT v5; // ebp
  unsigned int v6; // edx
  DWORD dwRegister; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_ChangeNotify_ChangeNotifyThread_Start);
  if ( a1 )
    v2 = (IUnknown *)((char *)a1 + 16);
  else
    v2 = 0LL;
  v3 = 0;
  v4 = (unsigned int *)&unk_18064DF10;
  v5 = CoRegisterClassObject(&CLSID_NotificationDataProvider, v2, 5u, 1u, &dwRegister);
  do
  {
    CChangeNotify::AddSpecialAlias(a1, v4[1], *v4, v4[2]);
    ++v3;
    v4 += 3;
  }
  while ( (unsigned __int64)v3 < 5 );
  v9 = 0LL;
  CMountPoint::InitNotificationsThreadID();
  CMountPoint::RegisterForHardwareNotifications(1);
  CChangeNotify::_MessagePump(a1);
  CMountPoint::RegisterForHardwareNotifications(0);
  CMountPoint::UninitNotificationsThreadID();
  if ( v5 >= 0 )
    CoRevokeClassObject(dwRegister);
  if ( a1 )
    CChangeNotify::`scalar deleting destructor'(a1, v6);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_ChangeNotify_ChangeNotifyThread_Stop);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
  return 0LL;
}
