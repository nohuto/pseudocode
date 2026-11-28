/*
 * XREFs of ?DisplaySettingsChange@WindowSizeConverter@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1801370A0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsurePosition@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationFrame@@@Z @ 0x180078FE0 (-EnsurePosition@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationFrame@@@Z.c)
 *     ?GetFrameForMonitor@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIApplicationFrame@@@Z @ 0x1800790B0 (-GetFrameForMonitor@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIApplicationFrame@@@.c)
 *     ?EnsureEntry@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1800790F8 (-EnsureEntry@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$ResultFromException@V_lambda_6f3a3f4cefdfa37528e03e74f0971391_@@@wil@@YAJ$$QEAV_lambda_6f3a3f4cefdfa37528e03e74f0971391_@@@Z @ 0x180492554 (--$ResultFromException@V_lambda_6f3a3f4cefdfa37528e03e74f0971391_@@@wil@@YAJ$$QEAV_lambda_6f3a3f.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WindowSizeConverter::DisplaySettingsChange(__int64 a1, struct IImmersiveMonitor *a2, char a3)
{
  WindowSizeConverter *v6; // rcx
  _QWORD v8[3]; // [rsp+28h] [rbp-18h] BYREF
  struct IApplicationFrame *v9; // [rsp+60h] [rbp+20h] BYREF
  char v10; // [rsp+78h] [rbp+38h] BYREF

  if ( *(_DWORD *)(a1 + 48) )
  {
    if ( (a3 & 0x20) != 0
      && (*(int (__fastcall **)(struct IImmersiveMonitor *, struct IApplicationFrame **))(*(_QWORD *)a2 + 48LL))(
           a2,
           &v9) >= 0 )
    {
      if ( (_DWORD)v9 )
      {
        WindowSizeConverter::EnsureEntry((WindowSizeConverter *)(a1 - 72), a2);
      }
      else if ( (*(int (__fastcall **)(struct IImmersiveMonitor *, char *))(*(_QWORD *)a2 + 24LL))(a2, &v10) >= 0 )
      {
        v8[0] = a1 - 72;
        v8[1] = &v10;
        wil::ResultFromException<_lambda_6f3a3f4cefdfa37528e03e74f0971391_>(v8);
      }
    }
    if ( (a3 & 0x10) != 0 )
    {
      v9 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v9);
      if ( (int)WindowSizeConverter::GetFrameForMonitor((WindowSizeConverter *)(a1 - 72), a2, &v9) >= 0 )
        WindowSizeConverter::EnsurePosition(v6, a2, v9);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v9);
    }
  }
  return 0LL;
}
