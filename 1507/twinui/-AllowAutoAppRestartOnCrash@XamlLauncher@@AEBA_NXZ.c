/*
 * XREFs of ?AllowAutoAppRestartOnCrash@XamlLauncher@@AEBA_NXZ @ 0x18001B028
 * Callers:
 *     ?Invoke@?$InvokeHelper@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@V_lambda_72400b6e80e04f5c4a9db41dbac2ea77_@@$01@Details@WRL@Microsoft@@UEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x18000BB20 (-Invoke@-$InvokeHelper@U-$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Interna.c)
 *     ?Invoke@?$InvokeHelper@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@V_lambda_f306ead05a54fd0ee74a851d69d69baf_@@$01@Details@WRL@Microsoft@@UEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x18036D1A0 (-Invoke@-$InvokeHelper@U-$ITypedEventHandler@PEAVCortanaExperienceManager@Experienc_ea_18036D1A0.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x18005C980 (SHRegGetBOOLWithREGSAM.c)
 */

_BOOL8 __fastcall XamlLauncher::AllowAutoAppRestartOnCrash(XamlLauncher *this, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+40h] [rbp+8h] BYREF
  int v6; // [rsp+44h] [rbp+Ch]

  v6 = HIDWORD(this);
  v5 = 1;
  SHRegGetBOOLWithREGSAM(
    -2147483646,
    (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Launcher",
    (unsigned int)L"AllowAutoAppRestartOnCrash",
    a4,
    (__int64)&v5);
  return v5 != 0;
}
