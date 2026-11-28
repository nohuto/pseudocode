/*
 * XREFs of ?IsWin8DPIScalingEnabled@CDisplayDataSingleton@@QEAA_NXZ @ 0x1800BFA64
 * Callers:
 *     ?ClearWin8DPIScalingValue@CDisplayDataSingleton@@QEAAXXZ @ 0x1800B9F88 (-ClearWin8DPIScalingValue@CDisplayDataSingleton@@QEAAXXZ.c)
 *     ?OnSingletonInit@CDisplayDataSingleton@@MEAAJXZ @ 0x1800C06C0 (-OnSingletonInit@CDisplayDataSingleton@@MEAAJXZ.c)
 *     ?ShowDpiSignoutPromptDialog@CDisplayDataSingleton@@QEAAJPEAUHWND__@@@Z @ 0x1800C324C (-ShowDpiSignoutPromptDialog@CDisplayDataSingleton@@QEAAJPEAUHWND__@@@Z.c)
 *     ?_Initialize@DisplayDPIOverride@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x1800C55B0 (-_Initialize@DisplayDPIOverride@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CDisplayDataSingleton::IsWin8DPIScalingEnabled(CDisplayDataSingleton *this)
{
  int v2; // [rsp+50h] [rbp+8h] BYREF
  int v3; // [rsp+54h] [rbp+Ch]
  DWORD v4; // [rsp+58h] [rbp+10h] BYREF

  v3 = HIDWORD(this);
  v4 = 4;
  v2 = 0;
  RegGetValueW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"Win8DpiScaling", 0x20000018u, 0LL, &v2, &v4);
  return v2 != 0;
}
