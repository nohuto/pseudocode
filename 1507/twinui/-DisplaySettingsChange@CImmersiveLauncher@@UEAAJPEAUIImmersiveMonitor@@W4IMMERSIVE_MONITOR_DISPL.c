/*
 * XREFs of ?DisplaySettingsChange@CImmersiveLauncher@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180111EE0
 * Callers:
 *     <none>
 * Callees:
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x1800C6994 (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CurrentMonitorConnected@CImmersiveLauncher@@AEAA_NXZ @ 0x180289D04 (-_CurrentMonitorConnected@CImmersiveLauncher@@AEAA_NXZ.c)
 *     ?_ResetMonitor@CImmersiveLauncher@@AEAAJXZ @ 0x18028AC38 (-_ResetMonitor@CImmersiveLauncher@@AEAAJXZ.c)
 *     ?_TransferToMonitor@CImmersiveLauncher@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18028B164 (-_TransferToMonitor@CImmersiveLauncher@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_UpdateInitState@CImmersiveLauncher@@AEAAXXZ @ 0x18028B284 (-_UpdateInitState@CImmersiveLauncher@@AEAAXXZ.c)
 */

__int64 __fastcall CImmersiveLauncher::DisplaySettingsChange(__int64 a1, CMultitaskingViewElementBase *a2, char a3)
{
  int v3; // edi
  CImmersiveLauncher *v8; // rsi
  bool v9; // al
  bool v10; // r12
  bool v11; // al
  __int64 v12; // rdi
  __int64 *v13; // rcx
  __int64 v14; // rdi
  struct IImmersiveMonitor *v15[2]; // [rsp+30h] [rbp-10h] BYREF
  int v16; // [rsp+80h] [rbp+40h] BYREF
  __int64 v17; // [rsp+98h] [rbp+58h] BYREF

  v3 = 0;
  if ( !*(_DWORD *)(a1 + 160) )
    return (unsigned int)v3;
  if ( (a3 & 0x22) == 0 )
    return (unsigned int)v3;
  v8 = (CImmersiveLauncher *)(a1 - 40);
  v9 = CImmersiveLauncher::_CurrentMonitorConnected((CImmersiveLauncher *)(a1 - 40));
  v16 = 0;
  v10 = v9;
  (*(void (__fastcall **)(CMultitaskingViewElementBase *, int *))(*(_QWORD *)a2 + 48LL))(a2, &v16);
  if ( (a3 & 0x20) == 0 && ((a3 & 2) == 0 || v10 || !v16) )
    return (unsigned int)v3;
  v11 = (unsigned int)SHIsSameObject(*(CMultitaskingViewElementBase **)(a1 + 136), a2) != 0;
  if ( v16 )
  {
    if ( v10 && !v11 )
      return (unsigned int)v3;
    v17 = 0LL;
    if ( v11 )
    {
      CImmersiveLauncher::_ResetMonitor(v8);
      Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=(&v17, (__int64)a2);
    }
    else
    {
      v14 = *(_QWORD *)(a1 + 96);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, GUID *, __int64 *))(*(_QWORD *)v14 + 72LL))(
             v14,
             0LL,
             &IID_IImmersiveMonitor,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &v17);
      if ( v3 < 0 )
      {
LABEL_22:
        v13 = &v17;
LABEL_23:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
        return (unsigned int)v3;
      }
    }
    v3 = CImmersiveLauncher::_TransferToMonitor(v8, a2);
    goto LABEL_22;
  }
  if ( v11 )
  {
    v12 = *(_QWORD *)(a1 + 96);
    v15[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v15);
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, GUID *, struct IImmersiveMonitor **))(*(_QWORD *)v12 + 72LL))(
           v12,
           0LL,
           &IID_IImmersiveMonitor,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           v15);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, __int64 *))(*(_QWORD *)v15[0] + 48LL))(v15[0], &v17);
      if ( v3 >= 0 )
      {
        if ( (_DWORD)v17 )
          v3 = CImmersiveLauncher::_TransferToMonitor(v8, v15[0]);
        else
          CImmersiveLauncher::_UpdateInitState(v8);
      }
    }
    v13 = (__int64 *)v15;
    goto LABEL_23;
  }
  return (unsigned int)v3;
}
