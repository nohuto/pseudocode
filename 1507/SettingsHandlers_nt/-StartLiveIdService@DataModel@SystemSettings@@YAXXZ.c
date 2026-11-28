/*
 * XREFs of ?StartLiveIdService@DataModel@SystemSettings@@YAXXZ @ 0x1801C972C
 * Callers:
 *     ?OnSingletonInit@CUserManagerSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1801DBF50 (-OnSingletonInit@CUserManagerSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 */

void __fastcall SystemSettings::DataModel::StartLiveIdService(SystemSettings::DataModel *this)
{
  SC_HANDLE v1; // rax
  SC_HANDLE v2; // rdi
  SC_HANDLE v3; // rax
  SC_HANDLE v4; // rbx
  SERVICE_NOTIFY_2W pNotifyBuffer; // [rsp+20h] [rbp-68h] BYREF

  v1 = OpenSCManagerW(0LL, 0LL, 4u);
  v2 = v1;
  if ( v1 )
  {
    v3 = OpenServiceW(v1, L"wlidsvc", 0x14u);
    v4 = v3;
    if ( v3 )
    {
      if ( StartServiceW(v3, 0, 0LL) )
      {
        memset_0(&pNotifyBuffer, 0, sizeof(pNotifyBuffer));
        pNotifyBuffer.dwVersion = 2;
        pNotifyBuffer.pfnNotifyCallback = (PFN_SC_NOTIFY_CALLBACK)std::basic_ios<unsigned short>::_Add_vtordisp2;
        if ( !NotifyServiceStatusChangeW(v4, 8u, &pNotifyBuffer) )
          SleepEx(0x1388u, 1);
      }
      CloseServiceHandle(v4);
    }
    CloseServiceHandle(v2);
  }
}
