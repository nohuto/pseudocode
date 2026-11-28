/*
 * XREFs of ?_DismissHelper@CImmersiveLauncher@@AEAAJPEAUIImmersiveApplication@@W4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z @ 0x180289DC8
 * Callers:
 *     ?Dismiss@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z @ 0x180288DF0 (-Dismiss@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z.c)
 *     ?DismissToImmersiveApplication@CImmersiveLauncher@@UEAAJPEAUIImmersiveApplication@@W4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z @ 0x180288E40 (-DismissToImmersiveApplication@CImmersiveLauncher@@UEAAJPEAUIImmersiveApplication@@W4IMMERSIVELA.c)
 *     ?DismissToLastDesktopApplication@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z @ 0x180288E70 (-DismissToLastDesktopApplication@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z.c)
 * Callees:
 *     ?DismissPopupMenu@@YA_NI@Z @ 0x180012BB8 (-DismissPopupMenu@@YA_NI@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetActiveZband@CImmersiveLauncher@@AEBA?AW4ZBID@@XZ @ 0x180289FD4 (-_GetActiveZband@CImmersiveLauncher@@AEBA-AW4ZBID@@XZ.c)
 *     ?_Hide@CImmersiveLauncher@@AEAAJW4HIDE_TYPE@1@W4ZBID@@@Z @ 0x18028A30C (-_Hide@CImmersiveLauncher@@AEAAJW4HIDE_TYPE@1@W4ZBID@@@Z.c)
 *     ?_IsZbandBelow@CImmersiveLauncher@@AEBA_NW4ZBID@@@Z @ 0x18028A8C8 (-_IsZbandBelow@CImmersiveLauncher@@AEBA_NW4ZBID@@@Z.c)
 */

__int64 __fastcall CImmersiveLauncher::_DismissHelper(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // rdi
  int v7; // esi
  unsigned int ActiveZband; // eax
  __int64 v9; // rcx
  int v10; // eax
  void *ppvOut[7]; // [rsp+20h] [rbp-38h] BYREF
  int v13; // [rsp+60h] [rbp+8h] BYREF
  int v14; // [rsp+78h] [rbp+20h] BYREF

  DismissPopupMenu();
  if ( *(_DWORD *)(a1 + 272) != 4 )
    return (unsigned int)-2147023728;
  v6 = *(_QWORD *)(a1 + 216);
  v7 = 0;
  v13 = 1;
  (*(void (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v6 + 136LL))(v6, a3, &v13);
  if ( v13 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 248) + 48LL))(*(_QWORD *)(a1 + 248), a3);
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 160) + 56LL))(*(_QWORD *)(a1 + 160), 3LL, 1LL);
    ActiveZband = CImmersiveLauncher::_GetActiveZband();
    if ( (unsigned __int8)CImmersiveLauncher::_IsZbandBelow(v9, ActiveZband) )
    {
      v10 = CImmersiveLauncher::_Hide(a1, 0LL);
    }
    else
    {
      if ( a2 )
      {
        ppvOut[0] = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
        if ( IUnknown_QueryService(
               *(IUnknown **)(a1 + 176),
               (const GUID *const)&SID_PerMonitorDesktopVisibilityService,
               &GUID_2af0421a_a7bc_4b7e_be85_7e17c0ffee84,
               ppvOut) >= 0
          && (*(int (__fastcall **)(void *, _QWORD, int *))(*(_QWORD *)ppvOut[0] + 24LL))(ppvOut[0], 0LL, &v14) >= 0
          && v14 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 144) + 112LL))(
            *(_QWORD *)(a1 + 144),
            *(_QWORD *)(a1 + 176),
            1LL);
        }
        v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 144) + 56LL))(
               *(_QWORD *)(a1 + 144),
               a2,
               1LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
        goto LABEL_14;
      }
      if ( a3 != 5 )
        return (unsigned int)v7;
      v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 144) + 112LL))(
              *(_QWORD *)(a1 + 144),
              *(_QWORD *)(a1 + 176),
              1LL);
    }
    v7 = v10;
LABEL_14:
    if ( v7 < 0 )
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 160) + 64LL))(
        *(_QWORD *)(a1 + 160),
        3LL,
        1LL);
  }
  return (unsigned int)v7;
}
