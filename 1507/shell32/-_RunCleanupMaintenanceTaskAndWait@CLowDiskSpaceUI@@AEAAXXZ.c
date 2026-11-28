/*
 * XREFs of ?_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ @ 0x18021D3D0
 * Callers:
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x18021C384 (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x1800B09A4 (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x1800B1048 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_ConnectToTaskScheduler@CLowDiskSpaceUI@@AEAAJPEAPEAUITaskService@@@Z @ 0x18021C278 (-_ConnectToTaskScheduler@CLowDiskSpaceUI@@AEAAJPEAPEAUITaskService@@@Z.c)
 *     GetTaskSchedulerTask @ 0x18057EA98 (GetTaskSchedulerTask.c)
 */

void __fastcall CLowDiskSpaceUI::_RunCleanupMaintenanceTaskAndWait(CLowDiskSpaceUI *this)
{
  CLowDiskSpaceUI *v1; // rcx
  __int64 v2; // rdx
  int v3; // eax
  OLECHAR *v4; // rdi
  __int64 v5; // rsi
  HWND v6; // rcx
  __int128 v7; // [rsp+30h] [rbp-50h] BYREF
  __int64 v8; // [rsp+40h] [rbp-40h]
  BSTR bstrString; // [rsp+50h] [rbp-30h] BYREF
  __int64 v10; // [rsp+58h] [rbp-28h] BYREF
  int v11; // [rsp+60h] [rbp-20h] BYREF
  struct ITaskService *v12; // [rsp+68h] [rbp-18h] BYREF

  v12 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v12);
  if ( (int)CLowDiskSpaceUI::_ConnectToTaskScheduler(v1, &v12) >= 0 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
    if ( (int)GetTaskSchedulerTask(v12, v2, &v10) >= 0 )
    {
      bstrString = 0LL;
      v3 = SHSysAllocString(0LL, &bstrString);
      v4 = bstrString;
      if ( v3 >= 0 )
      {
        bstrString = 0LL;
        v5 = v10;
        v7 = xmmword_180687B38;
        v8 = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&bstrString);
        if ( (*(int (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)v5 + 104LL))(v5, &v7, 2LL) >= 0 )
        {
          v11 = 0;
          do
            SHProcessMessagesUntilEvent(v6, 0LL, 0x1388u);
          while ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 72LL))(v10, &v11) >= 0 && v11 != 3 );
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&bstrString);
      }
      if ( v4 )
        SysFreeString(v4);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v12);
}
