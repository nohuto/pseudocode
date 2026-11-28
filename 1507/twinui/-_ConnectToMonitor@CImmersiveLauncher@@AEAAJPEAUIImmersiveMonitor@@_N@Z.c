/*
 * XREFs of ?_ConnectToMonitor@CImmersiveLauncher@@AEAAJPEAUIImmersiveMonitor@@_N@Z @ 0x18011111C
 * Callers:
 *     ?_InitLayoutManager@CImmersiveLauncher@@AEAAJXZ @ 0x180111074 (-_InitLayoutManager@CImmersiveLauncher@@AEAAJXZ.c)
 *     ?ConnectToMonitor@CImmersiveLauncher@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180288D10 (-ConnectToMonitor@CImmersiveLauncher@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x1800C6994 (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 *     ?RegisterForSyncLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z @ 0x1801062B0 (-RegisterForSyncLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z.c)
 *     ??$As@UIImmersiveLayoutSyncRegistration@@@?$ComPtr@UIImmersiveLayout@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLayoutSyncRegistration@@@WRL@Microsoft@@@Details@12@@Z @ 0x180137D70 (--$As@UIImmersiveLayoutSyncRegistration@@@-$ComPtr@UIImmersiveLayout@@@WRL@Microsoft@@QEBAJV-$Co.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_UpdateInitState@CImmersiveLauncher@@AEAAXXZ @ 0x18028B284 (-_UpdateInitState@CImmersiveLauncher@@AEAAXXZ.c)
 */

__int64 __fastcall CImmersiveLauncher::_ConnectToMonitor(CImmersiveLauncher *this, IUnknown *punk, char a3)
{
  __int64 *v3; // r15
  HRESULT Service; // ebx
  __int64 (__fastcall *v8)(RTL_SRWLOCK *, int, struct IImmersiveLayoutChanges *, unsigned int *); // rdi
  int v9; // eax
  struct IImmersiveLayoutChanges *v11; // [rsp+50h] [rbp+8h] BYREF
  CLayoutManager *v12; // [rsp+68h] [rbp+20h] BYREF

  v3 = (__int64 *)((char *)this + 176);
  Service = 0;
  if ( !(unsigned int)SHIsSameObject(
                        *((CMultitaskingViewElementBase **)this + 22),
                        (CMultitaskingViewElementBase *)punk) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 16);
    Service = IUnknown_QueryService(
                punk,
                (const GUID *const)&SID_ImmersiveLayout,
                &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
                (void **)this + 16);
    if ( Service == -2147467263 )
      Service = -2147019873;
    if ( Service >= 0 )
    {
      v11 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
      Service = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IImmersiveLayoutChanges **))this + 32))(
                  *((_QWORD *)this + 32),
                  &GUID_6a5e657d_223a_4875_838b_c311ed73523b,
                  &v11);
      if ( Service >= 0 )
      {
        v12 = 0LL;
        Service = Microsoft::WRL::ComPtr<IImmersiveLayout>::As<IImmersiveLayoutSyncRegistration>(
                    (char *)this + 128,
                    &v12);
        if ( Service >= 0 )
        {
          v8 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, int, struct IImmersiveLayoutChanges *, unsigned int *))(*(_QWORD *)v12 + 24LL);
          v9 = v8 == CLayoutManager::RegisterForSyncLayoutChanges
             ? CLayoutManager::RegisterForSyncLayoutChanges((RTL_SRWLOCK *)v12, 6, v11, (unsigned int *)this + 48)
             : v8((RTL_SRWLOCK *)v12, 6, v11, (unsigned int *)this + 48);
          Service = v9;
          if ( v9 >= 0 )
            Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=(v3, (__int64)punk);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    }
  }
  if ( a3 )
    CImmersiveLauncher::_UpdateInitState(this);
  return (unsigned int)Service;
}
