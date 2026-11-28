/*
 * XREFs of ?_InitLayoutManager@CImmersiveLauncher@@AEAAJXZ @ 0x180111074
 * Callers:
 *     ?_Initialize@CImmersiveLauncher@@AEAAJXZ @ 0x180111410 (-_Initialize@CImmersiveLauncher@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConnectToMonitor@CImmersiveLauncher@@AEAAJPEAUIImmersiveMonitor@@_N@Z @ 0x18011111C (-_ConnectToMonitor@CImmersiveLauncher@@AEAAJPEAUIImmersiveMonitor@@_N@Z.c)
 *     ?LAUNCHER_VERIFY_INIT_RESULT@CImmersiveLauncher@@AEAA_NPEAJ@Z @ 0x18011218C (-LAUNCHER_VERIFY_INIT_RESULT@CImmersiveLauncher@@AEAA_NPEAJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveLauncher::_InitLayoutManager(CImmersiveLauncher *this)
{
  __int64 v1; // rdi
  unsigned int v3; // ebx
  int v5; // [rsp+40h] [rbp+8h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp+10h] BYREF

  v1 = *((_QWORD *)this + 17);
  punk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, GUID *, IUnknown **))(*(_QWORD *)v1 + 72LL))(
         v1,
         0LL,
         &IID_IImmersiveMonitor,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &punk);
  if ( CImmersiveLauncher::LAUNCHER_VERIFY_INIT_RESULT(this, &v5) )
    v3 = CImmersiveLauncher::_ConnectToMonitor(this, punk, 0);
  else
    v3 = v5;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  return v3;
}
