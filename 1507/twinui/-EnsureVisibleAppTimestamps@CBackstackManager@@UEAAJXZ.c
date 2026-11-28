/*
 * XREFs of ?EnsureVisibleAppTimestamps@CBackstackManager@@UEAAJXZ @ 0x1801F8100
 * Callers:
 *     ?ResumeUpdates@CBackstackManager@@UEAAJXZ @ 0x1801F8290 (-ResumeUpdates@CBackstackManager@@UEAAJXZ.c)
 *     ?SuspendUpdates@CBackstackManager@@UEAAJXZ @ 0x1801F83D0 (-SuspendUpdates@CBackstackManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1801F8744 (-_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 */

__int64 __fastcall CBackstackManager::EnsureVisibleAppTimestamps(IUnknown **this)
{
  unsigned int i; // esi
  void *v3; // rdi
  unsigned int v5; // [rsp+50h] [rbp+30h] BYREF
  void *ppvOut; // [rsp+58h] [rbp+38h] BYREF
  IUnknown *punk; // [rsp+60h] [rbp+40h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         *(this - 7),
         (const GUID *const)&SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         &ppvOut) >= 0
    && (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v5) >= 0 )
  {
    punk = 0LL;
    for ( i = 0; i < v5; ++i )
    {
      v3 = ppvOut;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      if ( (*(int (__fastcall **)(void *, _QWORD, IUnknown **))(*(_QWORD *)v3 + 40LL))(v3, i, &punk) >= 0 )
        CBackstackManager::_EnsureVisibleAppTimestampsForMonitor((CBackstackManager *)(this - 8), punk);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  return 0LL;
}
