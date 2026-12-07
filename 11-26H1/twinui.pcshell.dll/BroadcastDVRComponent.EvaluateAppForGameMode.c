/*
 * XREFs of ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z
 * Callers:
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z
 *     ?OnApplicationViewChangedGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z
 *     ?OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@VString@Internal@Windows@@@std@@@std@@YAXPEAVString@Internal@Windows@@QEAV123@AEAV?$allocator@VString@Internal@Windows@@@0@@Z
 *     ??$_Move_unchecked@PEAVString@Internal@Windows@@PEAV123@@std@@YAPEAVString@Internal@Windows@@PEAV123@00@Z
 *     ??$_Sort_unchecked@PEAVString@Internal@Windows@@U?$less@X@std@@@std@@YAXPEAVString@Internal@Windows@@0_JU?$less@X@0@@Z
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy@?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@AEAAXXZ
 *     ?_Tidy@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@AEAAXXZ
 *     ?ApplyGameRelatedForGameModeProcess@BroadcastDVRComponent@@AEAAXKAEBV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@@Z
 *     ?clear@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAAXXZ
 *     ?GetGameModeRequest@BroadcastDVRComponent@@AEAAXW4GameModeReason@@PEAUGameConfigInfo@@PEAU_RM_GAME_MODE_RESOURCE_REQUEST@@@Z
 *     ?GetNonServiceProcessListAndIds@BroadcastDVRComponent@@AEAAXAEAV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@@Z
 *     ?GetSortedUniqueProcessList@BroadcastDVRComponent@@AEAAXAEBV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@AEAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@3@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z
 *     ?IsGameModeGame@BroadcastDVRComponent@@AEAA_NPEAUGameConfigInfo@@PEAW4GameModeReason@@@Z
 *     ?push_back@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAAX$$QEAVString@Internal@Windows@@@Z
 *     ?RemoveKnownProcessesFromProcessList@BroadcastDVRComponent@@AEAAXAEBV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@AEAV23@@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?TelemetryLogProcessesLaunchedAfterGame@BroadcastDVRComponent@@AEAAXAEBV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@@Z
 *     ?TelemetryLogProcessesLaunchedWithGame@BroadcastDVRComponent@@AEAAXAEBV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=6
void __fastcall BroadcastDVRComponent::EvaluateAppForGameMode(
        BroadcastDVRComponent *this,
        struct IApplicationView *a2,
        HWND *a3)
{
  LSTATUS ValueW; // eax
  bool v7; // sf
  BroadcastDVRComponent *v8; // rcx
  struct GameConfigInfo *v9; // r12
  HWND v10; // r15
  HWND v11; // rbx
  int IsExpandedResources; // eax
  BroadcastDVRComponent *v13; // rcx
  int v14; // edi
  HSTRING *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  HSTRING *v18; // r15
  __int128 i; // rdi
  const char *v20; // r9
  HANDLE v21; // rbx
  const WCHAR *FileNameW; // rax
  int LargestValidResourceRequest; // esi
  int v24; // eax
  int v25; // eax
  HSTRING *v26; // rcx
  __int64 v27; // rcx
  bool v28; // [rsp+40h] [rbp-2B8h] BYREF
  DWORD v29; // [rsp+44h] [rbp-2B4h] BYREF
  DWORD pcbData[2]; // [rsp+48h] [rbp-2B0h] BYREF
  unsigned int pvData; // [rsp+50h] [rbp-2A8h] BYREF
  HANDLE v32; // [rsp+58h] [rbp-2A0h] BYREF
  HANDLE hProcess; // [rsp+60h] [rbp-298h] BYREF
  __int128 v34; // [rsp+68h] [rbp-290h] BYREF
  __int64 v35; // [rsp+78h] [rbp-280h]
  __int128 v36; // [rsp+80h] [rbp-278h] BYREF
  __int128 v37; // [rsp+90h] [rbp-268h]
  __int64 v38; // [rsp+A0h] [rbp-258h]
  WCHAR Filename[264]; // [rsp+B0h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+0h]

  pvData = 0;
  pcbData[0] = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Policies\\Microsoft\\Windows\\GameDVR",
             L"AllowAutoGameMode",
             0x10u,
             0LL,
             &pvData,
             pcbData);
  v7 = ValueW < 0;
  if ( ValueW > 0 )
  {
    v7 = 1;
  }
  if ( (v7 || pvData)
    && (SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\GameBar", L"AutoGameModeEnabled", &pvData) < 0 || pvData) )
  {
    v29 = 0;
    v28 = 0;
    v9 = (struct GameConfigInfo *)(a3 + 2);
    v10 = *a3;
    v11 = a3[1];
    IsExpandedResources = BroadcastDVRComponent::IsExpandedResources(v8, a2, &v28);
    if ( IsExpandedResources != -2147023728 && IsExpandedResources != -2147024444 )
    {
      v13 = retaddr;
      if ( IsExpandedResources < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2010LL,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          (const char *)(unsigned int)IsExpandedResources);
      }
    }
    LOBYTE(v13) = v28;
    v14 = v28 ? 5 : 0;
    pcbData[0] = v14;
    if ( !v28 )
    {
      if ( !BroadcastDVRComponent::IsGameModeGame(v13, v9, (enum GameModeReason *)pcbData) )
      {
        return;
      }
      v14 = pcbData[0];
    }
    if ( v10 )
    {
      v11 = v10;
    }
    GetWindowThreadProcessId(v11, &v29);
    if ( v29 )
    {
      if ( v29 == *((_DWORD *)this + 114) )
      {
        try
        {
          v34 = 0LL;
          v35 = 0LL;
          BroadcastDVRComponent::GetNonServiceProcessListAndIds((__int64)this, (__int64)&v34);
          BroadcastDVRComponent::ApplyGameRelatedForGameModeProcess((__int64)this, v29, &v34);
          v36 = 0LL;
          *(_QWORD *)&v37 = 0LL;
          BroadcastDVRComponent::GetSortedUniqueProcessList(v15, (__int64 *)&v34, (__int64)&v36);
          BroadcastDVRComponent::RemoveKnownProcessesFromProcessList(v16, (HSTRING **)this + 44, (HSTRING **)&v36);
          BroadcastDVRComponent::TelemetryLogProcessesLaunchedAfterGame(v17, (__int64)&v36);
          v18 = (HSTRING *)v36;
          for ( i = v36; (_QWORD)i != *((_QWORD *)&i + 1); *(_QWORD *)&i = i + 8 )
          {
            std::vector<Windows::Internal::String>::push_back((HSTRING **)this + 44, (HSTRING *)i);
          }
          if ( v18 != *((HSTRING **)&i + 1) )
          {
            *(_QWORD *)&i = std::_Move_unchecked<Windows::Internal::String *,Windows::Internal::String *>(
                              *((HSTRING **)&i + 1),
                              *((HSTRING **)&i + 1),
                              v18);
            std::_Destroy_range<std::allocator<Windows::Internal::String>>(
              (HSTRING *)i,
              *((Windows::Internal::String **)&i + 1));
            *((_QWORD *)&v36 + 1) = i;
          }
          std::_Sort_unchecked<Windows::Internal::String *,std::less<void>>(
            *((Windows::Internal::String **)this + 44),
            *((Windows::Internal::String **)this + 45),
            (__int64)(*((_QWORD *)this + 45) - *((_QWORD *)this + 44)) >> 3,
            0LL);
          std::vector<Windows::Internal::String>::_Tidy((__int64)&v36);
          std::vector<std::pair<unsigned long,Windows::Internal::String>>::_Tidy((__int64)&v34);
        }
        catch ( std::bad_alloc )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2049LL,
            (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
            (const char *)0x8007000ELL);
        }
      }
      else
      {
        hProcess = 0LL;
        v32 = OpenProcess(0x1000u, 0, v29);
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=(
          &hProcess,
          &v32);
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v32);
        v21 = hProcess;
        if ( hProcess )
        {
          v32 = 0LL;
          *(_QWORD *)pcbData = a2;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)pcbData);
          if ( !a2
            || (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(
                      (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))pcbData,
                      (__int64 *)&v32) < 0
            || !K32GetModuleFileNameExW(v21, 0LL, Filename, 0x104u)
            || (FileNameW = PathFindFileNameW(Filename),
                CompareStringOrdinal(FileNameW, -1, L"applicationframehost.exe", -1, 1) != 2) )
          {
            v36 = 0LL;
            v37 = 0LL;
            v38 = 0LL;
            RmGameModeInitializeResourceRequest((__int64)&v36);
            LargestValidResourceRequest = RmGameModeGetLargestValidResourceRequest((__int64)&v36);
            if ( LargestValidResourceRequest >= 0 )
            {
              BroadcastDVRComponent::GetGameModeRequest((__int64)this, v14, (__int64)v9, (__int64)&v36);
              v24 = RmGameModeRegisterProcess((__int64)v21, (__int64)&v36, 0LL);
              if ( v24 >= 0 )
              {
                *((_DWORD *)this + 114) = v29;
                v34 = 0LL;
                v35 = 0LL;
                BroadcastDVRComponent::GetNonServiceProcessListAndIds((__int64)this, (__int64)&v34);
                BroadcastDVRComponent::ApplyGameRelatedForGameModeProcess((__int64)this, v29, &v34);
                std::vector<Windows::Internal::String>::clear((__int64)this + 352);
                BroadcastDVRComponent::GetSortedUniqueProcessList(v26, (__int64 *)&v34, (__int64)this + 352);
                BroadcastDVRComponent::TelemetryLogProcessesLaunchedWithGame(v27, (__int64)this + 352);
                std::vector<std::pair<unsigned long,Windows::Internal::String>>::_Tidy((__int64)&v34);
              }
              else if ( v24 != -1073740008 )
              {
                v25 = v24 | 0x10000000;
                if ( v25 < 0 )
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    2096LL,
                    (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                    (const char *)(unsigned int)v25);
                }
              }
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                2082LL,
                (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                (const char *)(LargestValidResourceRequest | 0x10000000u));
            }
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)pcbData);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v32);
        }
        else
        {
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x842,
            (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
            v20);
        }
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hProcess);
      }
    }
  }
}
