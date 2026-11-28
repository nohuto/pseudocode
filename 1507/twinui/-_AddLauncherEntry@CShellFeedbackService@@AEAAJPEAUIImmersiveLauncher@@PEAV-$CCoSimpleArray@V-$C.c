/*
 * XREFs of ?_AddLauncherEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveLauncher@@PEAV?$CCoSimpleArray@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@@@@@@Z @ 0x18026AE4C
 * Callers:
 *     ?GetRecentApplications@CShellFeedbackService@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1802697C0 (-GetRecentApplications@CShellFeedbackService@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAU_FILETIME@@PEAV?$CCoSimpleArray@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@@@@@@Z @ 0x18026AB70 (-_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAU_FILETIME@@PEAV-$CCoSimpleArray.c)
 */

__int64 __fastcall CShellFeedbackService::_AddLauncherEntry(__int64 a1, IUnknown *a2, _QWORD *a3)
{
  int Window; // ebx
  __int64 v7; // rcx
  HWND phwnd; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+50h] [rbp+8h] BYREF
  char v11; // [rsp+68h] [rbp+20h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  Window = IUnknown_QueryService(
             *(IUnknown **)(a1 + 8),
             &IID_IRealmActivationHistory,
             &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
             &ppvOut);
  if ( Window >= 0 )
  {
    Window = (*(__int64 (__fastcall **)(void *, __int64, char *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, 4LL, &v11);
    if ( Window >= 0 )
    {
      Window = IUnknown_GetWindow(a2, &phwnd);
      if ( Window >= 0 )
        Window = CShellFeedbackService::_AddClassicAppEntry(v7, phwnd, (__int64)&v11, a3);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)Window;
}
