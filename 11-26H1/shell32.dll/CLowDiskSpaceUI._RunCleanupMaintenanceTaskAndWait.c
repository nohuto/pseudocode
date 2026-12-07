/*
 * XREFs of ?_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ
 * Callers:
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ
 * Callees:
 *     ?_ConnectToTaskScheduler@CLowDiskSpaceUI@@AEAAJPEAPEAUITaskService@@@Z
 *     ?GetTaskSchedulerTask@@YAJPEAUITaskService@@PEBGPEAPEAUIRegisteredTask@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
void __fastcall CLowDiskSpaceUI::_RunCleanupMaintenanceTaskAndWait(CLowDiskSpaceUI *this)
{
  CLowDiskSpaceUI *v1; // rcx
  const unsigned __int16 *v2; // rdx
  int v3; // eax
  OLECHAR *v4; // rsi
  struct IRegisteredTask *v5; // rdi
  HRESULT (__stdcall *RunEx)(IRegisteredTask *, VARIANT, LONG, LONG, BSTR, IRunningTask **); // rbx
  HWND v7; // rcx
  struct ITaskService *v8; // [rsp+40h] [rbp-19h] BYREF
  BSTR bstrString; // [rsp+48h] [rbp-11h] BYREF
  __int128 v10; // [rsp+50h] [rbp-9h] BYREF
  __int64 v11; // [rsp+60h] [rbp+7h]
  int v12; // [rsp+70h] [rbp+17h] BYREF
  struct IRegisteredTask *v13; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v14; // [rsp+80h] [rbp+27h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  if ( (int)CLowDiskSpaceUI::_ConnectToTaskScheduler(v1, &v8) >= 0 )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    if ( (int)GetTaskSchedulerTask(v8, v2, &v13) >= 0 )
    {
      bstrString = 0LL;
      v3 = SHSysAllocString(0LL, &bstrString);
      v4 = bstrString;
      if ( v3 >= 0 )
      {
        v14 = 0LL;
        v5 = v13;
        RunEx = v13->lpVtbl->RunEx;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        v10 = xmmword_180662570;
        v11 = 0LL;
        if ( ((int (__fastcall *)(struct IRegisteredTask *, __int128 *, __int64))RunEx)(v5, &v10, 2LL) >= 0 )
        {
          v12 = 0;
          do
          {
            SHProcessMessagesUntilEvent(v7, 0LL, 0x1388u);
          }
          while ( ((int (__fastcall *)(struct IRegisteredTask *, int *))v13->lpVtbl->get_State)(v13, &v12) >= 0
               && v12 != 3 );
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      }
      if ( v4 )
      {
        SysFreeString(v4);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
}
