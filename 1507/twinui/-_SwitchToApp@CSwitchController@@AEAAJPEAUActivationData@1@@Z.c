/*
 * XREFs of ?_SwitchToApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z @ 0x18004FA44
 * Callers:
 *     ?SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z @ 0x1800503D0 (-SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z.c)
 *     ?SwitchToApp@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEBUSWITCH_TO_APP_OPTIONS@@@Z @ 0x1801DE8A0 (-SwitchToApp@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEBUSWITCH_TO_APP_OPTIONS@@@Z.c)
 *     ?SwitchToAppWithCallback@CSwitchController@@UEAAJPEBGPEBUSWITCH_TO_APP_OPTIONS@@PEAUISwitchToAppCallback@@PEA_K@Z @ 0x1801DE9F0 (-SwitchToAppWithCallback@CSwitchController@@UEAAJPEBGPEBUSWITCH_TO_APP_OPTIONS@@PEAUISwitchToApp.c)
 * Callees:
 *     ?CDelayedTileActivation_CreateInstance@@YAJPEAUIImmersiveApplicationManager@@PEAUIImmersiveApplication@@W4DelayedActivationFlags@@KAEBU_GUID@@PEAPEAX@Z @ 0x18004EC18 (-CDelayedTileActivation_CreateInstance@@YAJPEAUIImmersiveApplicationManager@@PEAUIImmersiveAppli.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_RemoveAppWithPendingTermination@CSwitchController@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x1801DEF74 (-_RemoveAppWithPendingTermination@CSwitchController@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CSwitchController::_SwitchToApp(IUnknown **this, struct CSwitchController::ActivationData *a2)
{
  struct IImmersiveApplication **v2; // r14
  int Instance; // esi
  __int64 v4; // rdi
  int v7; // eax
  __int64 v8; // rdi
  BOOL v9; // ebx
  struct IImmersiveApplication *v11; // rdi
  __int64 v12; // rdi
  __int64 v13; // [rsp+20h] [rbp-38h]
  int v14; // [rsp+68h] [rbp+10h] BYREF
  void *ppvOut; // [rsp+70h] [rbp+18h] BYREF

  v2 = (struct IImmersiveApplication **)((char *)a2 + 24);
  Instance = 0;
  v4 = *((_QWORD *)a2 + 3);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 56LL))(v4, &v14);
    if ( !v14 )
      goto LABEL_3;
    ppvOut = 0LL;
    v11 = *v2;
    CoTaskMemFree(0LL);
    Instance = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, void **))(*(_QWORD *)v11 + 32LL))(
                 v11,
                 &ppvOut);
    if ( Instance >= 0 )
    {
      if ( (*((_BYTE *)a2 + 8) & 2) == 0 )
        Instance = CSwitchController::_RemoveAppWithPendingTermination((CSwitchController *)this, *v2);
      if ( Instance == -2147023598 )
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v2);
    }
    CoTaskMemFree(ppvOut);
    if ( Instance >= 0 )
    {
LABEL_3:
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
      Instance = IUnknown_QueryService(
                   this[1],
                   &IID_IImmersiveApplicationManager,
                   &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
                   &ppvOut);
      if ( Instance >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(void *, struct IImmersiveApplication *, __int64))(*(_QWORD *)ppvOut + 56LL))(
               ppvOut,
               *v2,
               1LL);
        Instance = v7;
        if ( v7 >= 0 )
        {
          v12 = *((_QWORD *)a2 + 4);
          if ( v12 )
            (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v12 + 24LL))(v12, 0x1000000LL, 0x1000000LL);
        }
        else if ( v7 != -2147024891 )
        {
          v8 = *((_QWORD *)a2 + 4);
          if ( v8 )
          {
            if ( v7 == -2147023598 )
            {
              Instance = 0;
              (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v8 + 24LL))(v8, 0x200000LL, 0x200000LL);
            }
            else if ( v7 == -2147019873 )
            {
              Instance = 0;
            }
          }
          else
          {
            if ( v7 == -2147023598 )
              LODWORD(v8) = 0x200000;
            v9 = *((_BYTE *)a2 + 49) != 0;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)a2 + 32);
            Instance = CDelayedTileActivation_CreateInstance(
                         (__int64)ppvOut,
                         *v2,
                         v9,
                         v8,
                         v13,
                         (struct CSwitchController::ActivationData *)((char *)a2 + 32));
            if ( Instance >= 0 )
              *((_BYTE *)a2 + 49) = 0;
          }
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
    }
  }
  return (unsigned int)Instance;
}
