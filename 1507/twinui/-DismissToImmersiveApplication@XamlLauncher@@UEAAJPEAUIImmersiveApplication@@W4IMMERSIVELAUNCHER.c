/*
 * XREFs of ?DismissToImmersiveApplication@XamlLauncher@@UEAAJPEAUIImmersiveApplication@@W4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z @ 0x18036CF90
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?DismissToImmersiveApp_Unexpected@OneStartTelemetry@@SAXXZ @ 0x18036CF18 (-DismissToImmersiveApp_Unexpected@OneStartTelemetry@@SAXXZ.c)
 */

__int64 __fastcall XamlLauncher::DismissToImmersiveApplication(__int64 a1, __int64 a2, unsigned int a3)
{
  if ( !*(_QWORD *)(a1 + 208) )
    return 2147943568LL;
  OneStartTelemetry::DismissToImmersiveApp_Unexpected();
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 208) + 56LL))(*(_QWORD *)(a1 + 208), a3);
  return 0LL;
}
