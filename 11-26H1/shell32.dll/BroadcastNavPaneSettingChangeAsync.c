/*
 * XREFs of BroadcastNavPaneSettingChangeAsync
 * Callers:
 *     ?OnSettingSet@CAdvancedDlgEventListener@@UEAAXK@Z
 *     ?SetNavPaneContextMenuOption@@YAJHW4NamespacePinnedFolderWNFData@@0@Z
 *     SetNavPaneContextMenuExpandToCurrentFolderOption
 *     SetNavPaneContextMenuShowAllFoldersOption
 *     SetNavPaneContextMenuShowLibrariesOption
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6259a5fd494ad68eb0209429e5626cfd_____lambda_6259a5fd494ad68eb0209429e5626cfd___
 */

__int64 __fastcall BroadcastNavPaneSettingChangeAsync(unsigned int a1)
{
  DWORD CurrentThreadId; // edi
  __int64 *v3; // rax
  volatile int *v4; // rdx
  __int64 v5; // rbx
  __int64 v6; // rcx
  unsigned int v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  SHGlobalCounterIncrement(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  v8 = a1;
  CurrentThreadId = GetCurrentThreadId();
  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6259a5fd494ad68eb0209429e5626cfd_____lambda_6259a5fd494ad68eb0209429e5626cfd___(
         &v9,
         &v8);
  v5 = *v3;
  *v3 = 0LL;
  v6 = v9;
  v10 = v5;
  if ( v9 )
  {
    v9 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(v6, v4);
  }
  SHTaskPoolQueueTask(1LL, 2LL, CurrentThreadId, 0LL, v5, 0LL);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
}
