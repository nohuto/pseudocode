/*
 * XREFs of ?Initialize@PENDING_APP_LAUNCH@@QEAAJPEAUIImmersiveApplication@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01@Z @ 0x1801DF2EC
 * Callers:
 *     ?OnActivationWithImmersiveAppTargetPreference@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01@Z @ 0x1801DF370 (-OnActivationWithImmersiveAppTargetPreference@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveA.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??4?$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z @ 0x1800BF0A0 (--4-$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall PENDING_APP_LAUNCH::Initialize(__int64 a1, __int64 a2, int a3, __int64 a4, int a5)
{
  *(_DWORD *)(a1 + 72) = a5;
  *(_DWORD *)(a1 + 32) = a3;
  Microsoft::WRL::ComPtr<ITileViewSink>::operator=((__int64 *)(a1 + 24), a2);
  Microsoft::WRL::ComPtr<ITileViewSink>::operator=((__int64 *)(a1 + 64), a4);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 40);
  *(_QWORD *)(a1 + 48) = -1LL;
  *(_QWORD *)(a1 + 56) = -1LL;
  return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a4 + 32LL))(a4, a1 + 40);
}
