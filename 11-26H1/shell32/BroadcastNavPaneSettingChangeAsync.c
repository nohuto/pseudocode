/*
 * XREFs of BroadcastNavPaneSettingChangeAsync @ 0x1805399C8
 * Callers:
 *     ?SetNavPaneContextMenuOption@@YAJHW4NamespacePinnedFolderWNFData@@0@Z @ 0x1802E7130 (-SetNavPaneContextMenuOption@@YAJHW4NamespacePinnedFolderWNFData@@0@Z.c)
 *     SetNavPaneContextMenuExpandToCurrentFolderOption @ 0x1802E7440 (SetNavPaneContextMenuExpandToCurrentFolderOption.c)
 *     SetNavPaneContextMenuShowAllFoldersOption @ 0x1802E7490 (SetNavPaneContextMenuShowAllFoldersOption.c)
 *     SetNavPaneContextMenuShowLibrariesOption @ 0x1802E74E0 (SetNavPaneContextMenuShowLibrariesOption.c)
 *     ?OnSettingSet@CAdvancedDlgEventListener@@UEAAXK@Z @ 0x1805115B0 (-OnSettingSet@CAdvancedDlgEventListener@@UEAAXK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180049B20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6259a5fd494ad68eb0209429e5626cfd_____lambda_6259a5fd494ad68eb0209429e5626cfd___ @ 0x180539584 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6259a5fd494ad.c)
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
