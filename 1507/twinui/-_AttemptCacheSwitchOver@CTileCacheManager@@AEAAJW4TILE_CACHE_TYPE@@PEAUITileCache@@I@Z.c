/*
 * XREFs of ?_AttemptCacheSwitchOver@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@PEAUITileCache@@I@Z @ 0x18031E2F4
 * Callers:
 *     ?_HandleScaleChange@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@@Z @ 0x18031F3B4 (-_HandleScaleChange@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@@Z.c)
 *     ?_ReorderCacheFiles@CTileCacheManager@@AEAAJXZ @ 0x18031FBB4 (-_ReorderCacheFiles@CTileCacheManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheManager::_AttemptCacheSwitchOver(_RTL_CRITICAL_SECTION *a1, int a2, __int64 a3, char a4)
{
  __int64 v4; // rbx
  unsigned int v8; // r12d
  __int64 v9; // rsi
  int v10; // edi
  _RTL_CRITICAL_SECTION *lpCriticalSection; // [rsp+20h] [rbp-48h]
  __int64 v13; // [rsp+70h] [rbp+8h] BYREF
  __int64 v14; // [rsp+80h] [rbp+18h] BYREF

  v4 = a2;
  lpCriticalSection = a1 + 2;
  v8 = 0;
  EnterCriticalSection(a1 + 2);
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  (***((void (__fastcall ****)(_QWORD, GUID *, __int64 *))&a1[1].LockCount + v4))(
    *((_QWORD *)&a1[1].LockCount + v4),
    &GUID_4db26388_69fb_494b_8cd0_a6c5b269b78b,
    &v13);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13);
  v9 = 0LL;
  if ( (a4 & 1) == 0
    || (v10 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)&a1[1].LockCount + v4) + 24LL))(*((_QWORD *)&a1[1].LockCount
                                                                                                + v4)),
        v10 == (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a3 + 24LL))(a3)) )
  {
    v9 = _InterlockedExchange64((volatile __int64 *)&a1[1].LockCount + v4, a3);
    a3 = v9;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&a1[1].LockCount + v4) + 8LL))(*((_QWORD *)&a1[1].LockCount + v4));
  }
  else
  {
    v8 = -2147467259;
  }
  if ( (a4 & 2) != 0 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))a3)(a3, &GUID_41dcae8a_f508_4ed7_813e_31faed2c4073, &v14) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  }
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 32LL))(v13);
  LeaveCriticalSection(lpCriticalSection);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return v8;
}
