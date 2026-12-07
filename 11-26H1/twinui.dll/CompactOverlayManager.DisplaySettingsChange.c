/*
 * XREFs of ?DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIImmersiveMonitorManager@@@?$ComPtr@UIImmersiveMonitorNotificationService@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 *     ?ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ
 *     ?erase@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@QEAA_KAEBV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?lock@?$locked_struct@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@2@XZ
 *     ?MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CompactOverlayManager::DisplaySettingsChange(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        struct IImmersiveMonitor *a2,
        char a3)
{
  CompactOverlayManager *v6; // rsi
  _QWORD *v7; // r15
  int updated; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rbx
  void (__fastcall *v12)(__int64, _QWORD, GUID *, GUID *, __int64 *); // rdi
  __int64 *v13; // rax
  int v14; // eax
  __int64 v15; // rdx
  __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  struct IUnknown *v18; // [rsp+38h] [rbp-18h] BYREF
  _QWORD v19[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  int v21; // [rsp+80h] [rbp+30h] BYREF
  __int64 v22; // [rsp+98h] [rbp+48h] BYREF

  v21 = 0;
  v6 = (CompactOverlayManager *)(a1 - 14);
  if ( !*((_DWORD *)a1 + 52) )
  {
    return 0LL;
  }
  wil::locked_struct<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
    (__int64)(a1 + 77),
    v19);
  v7 = (_QWORD *)v19[0];
  if ( (a3 & 0x20) != 0
    && (*(int (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)a2 + 48LL))(a2, &v21) >= 0 )
  {
    if ( v21 )
    {
      updated = CompactOverlayManager::MonitorAdded((CompactOverlayManager *)a1, a2);
      v9 = updated;
      if ( updated < 0 )
      {
        v10 = 429LL;
LABEL_24:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v10,
          (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
          (const char *)(unsigned int)updated);
        goto LABEL_25;
      }
      goto LABEL_19;
    }
    v18 = (struct IUnknown *)a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v18);
    std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::erase(
      v7 + 1,
      &v18);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
    updated = CompactOverlayManager::UpdateElevatedZOrder(v6);
    v9 = updated;
    if ( updated < 0 )
    {
      v10 = 438LL;
      goto LABEL_24;
    }
    updated = CompactOverlayManager::ClearFullscreenListenerForMonitor(v6, (struct IUnknown *)a2);
    v9 = updated;
    if ( updated < 0 )
    {
      v10 = 441LL;
      goto LABEL_24;
    }
    v17 = 0LL;
    v22 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService>::As<IImmersiveMonitorManager>(a1 + 7, &v22) >= 0 )
    {
      v11 = v22;
      v12 = *(void (__fastcall **)(__int64, _QWORD, GUID *, GUID *, __int64 *))(*(_QWORD *)v22 + 72LL);
      v13 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v17);
      v12(v11, 0LL, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, v13);
    }
    v14 = CompactOverlayManager::EnsurePositioner(v6);
    v9 = v14;
    if ( v14 < 0 )
    {
      v15 = 452LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        (const char *)(unsigned int)v14);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
LABEL_25:
      wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v19);
      return v9;
    }
    v14 = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveMonitor *, __int64))(*(_QWORD *)*v7 + 120LL))(
            *v7,
            a2,
            v17);
    v9 = v14;
    if ( v14 < 0 )
    {
      v15 = 453LL;
      goto LABEL_15;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  }
LABEL_19:
  if ( (a3 & 0x10) != 0 )
  {
    updated = CompactOverlayManager::EnsurePositioner(v6);
    v9 = updated;
    if ( updated < 0 )
    {
      v10 = 460LL;
      goto LABEL_24;
    }
    updated = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 184LL))(*v7);
    v9 = updated;
    if ( updated < 0 )
    {
      v10 = 461LL;
      goto LABEL_24;
    }
  }
  wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v19);
  return 0LL;
}
