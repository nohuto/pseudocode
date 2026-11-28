/*
 * XREFs of ?_CreateComponentWithSxs@CImmersiveShellCreationBehavior@@AEAAJ_NPEBUIMMERSIVE_SHELL_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x1800CE48C
 * Callers:
 *     ?CreatePerMonitorComponent@CImmersiveShellCreationBehavior@@UEAAJHIAEBU_GUID@@PEAPEAX@Z @ 0x1800CE3B0 (-CreatePerMonitorComponent@CImmersiveShellCreationBehavior@@UEAAJHIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$GetClassObject@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x180041AE0 (--$GetClassObject@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z.c)
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x180042810 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x180060A80 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCLayoutManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800CDA90 (-CreateInstance@-$SimpleClassFactory@VCLayoutManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEB.c)
 *     ?CreateInstance@?$SimpleClassFactory@VTabletModeViewManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E4BE0 (-CreateInstance@-$SimpleClassFactory@VTabletModeViewManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkno.c)
 *     ?CreateInstance@?$SimpleClassFactory@VPerMonitorShellPositionerManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E78B0 (-CreateInstance@-$SimpleClassFactory@VPerMonitorShellPositionerManager@@$0A@@WRL@Microsoft@@UEAA.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCRudeWindowManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800EFB50 (-CreateInstance@-$SimpleClassFactory@VCRudeWindowManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCLauncherTipContextMenu@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F4AD0 (-CreateInstance@-$SimpleClassFactory@VCLauncherTipContextMenu@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnk.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveShellCreationBehavior::_CreateComponentWithSxs(
        CImmersiveShellCreationBehavior *this,
        __int64 a2,
        const IID *const *a3,
        const struct _GUID *a4,
        LPVOID *a5)
{
  LPVOID *v5; // rsi
  __int64 *v8; // rax
  __int64 v9; // rdx
  volatile int *v10; // rdx
  int Instance; // ebx
  __int64 (__fastcall *v12)(__int64, __int64, const GUID *, LPVOID *); // rdi
  int v13; // eax
  LPVOID *v14; // rdi
  void (__fastcall *v15)(LPVOID *); // rsi
  LPVOID *ppv; // rdi

  v5 = a5;
  *a5 = 0LL;
  if ( ((_BYTE)a3[1] & 2) == 0 )
  {
    if ( ((_BYTE)a3[1] & 4) != 0 )
    {
      ppv = (LPVOID *)((char *)this + 64);
      if ( !*((_QWORD *)this + 8) )
      {
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 8);
        Instance = CoCreateInstance(
                     &CLSID_AppCoreImmersiveComponentCreator,
                     0LL,
                     1u,
                     &GUID_329e4902_ae76_4a2c_a557_e9c4aa2ab9d8,
                     ppv);
        if ( Instance < 0 )
          return (unsigned int)Instance;
      }
      return (unsigned int)(*(__int64 (__fastcall **)(LPVOID, const IID *const, const struct _GUID *, LPVOID *))(*(_QWORD *)*ppv + 24LL))(
                             *ppv,
                             *a3,
                             a4,
                             v5);
    }
    else
    {
      return (unsigned int)CoCreateInstance(*a3, 0LL, 1u, a4, v5);
    }
  }
  a5 = 0LL;
  v8 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  Instance = Microsoft::WRL::Details::GetClassObject<1>(
               (Microsoft::WRL::Details::ModuleBase *)v8,
               v9,
               *(_QWORD **)a3,
               (__int64)&GUID_00000001_0000_0000_c000_000000000046,
               &a5);
  if ( Instance >= 0 )
  {
    v12 = (__int64 (__fastcall *)(__int64, __int64, const GUID *, LPVOID *))*((_QWORD *)*a5 + 3);
    if ( (char *)v12 == (char *)Microsoft::WRL::SimpleClassFactory<CLayoutManager,0>::CreateInstance )
    {
      v13 = Microsoft::WRL::SimpleClassFactory<CLayoutManager,0>::CreateInstance((__int64)a5, 0LL, a4, v5);
    }
    else if ( (char *)v12 == (char *)Microsoft::WRL::SimpleClassFactory<PerMonitorShellPositionerManager,0>::CreateInstance )
    {
      v13 = Microsoft::WRL::SimpleClassFactory<PerMonitorShellPositionerManager,0>::CreateInstance(a5, 0LL, a4, v5);
    }
    else if ( (char *)v12 == (char *)Microsoft::WRL::SimpleClassFactory<CRudeWindowManager,0>::CreateInstance )
    {
      v13 = Microsoft::WRL::SimpleClassFactory<CRudeWindowManager,0>::CreateInstance(a5, 0LL, a4, v5);
    }
    else if ( (char *)v12 == (char *)Microsoft::WRL::SimpleClassFactory<CLauncherTipContextMenu,0>::CreateInstance )
    {
      v13 = Microsoft::WRL::SimpleClassFactory<CLauncherTipContextMenu,0>::CreateInstance(a5, 0LL, a4, v5);
    }
    else if ( (char *)v12 == (char *)Microsoft::WRL::SimpleClassFactory<TabletModeViewManager,0>::CreateInstance )
    {
      v13 = Microsoft::WRL::SimpleClassFactory<TabletModeViewManager,0>::CreateInstance(a5, 0LL, a4, v5);
    }
    else
    {
      v13 = v12((__int64)a5, 0LL, a4, v5);
    }
    Instance = v13;
  }
  v14 = a5;
  if ( a5 )
  {
    a5 = 0LL;
    v15 = (void (__fastcall *)(LPVOID *))*((_QWORD *)*v14 + 2);
    if ( (char *)v15 == (char *)Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release )
      Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        v14,
        v10);
    else
      v15(v14);
  }
  return (unsigned int)Instance;
}
