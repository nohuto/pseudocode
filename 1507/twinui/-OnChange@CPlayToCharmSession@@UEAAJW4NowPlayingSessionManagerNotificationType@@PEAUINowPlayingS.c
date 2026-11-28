/*
 * XREFs of ?OnChange@CPlayToCharmSession@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x18047C910
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180029CF0 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z @ 0x18047EFB4 (-_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z.c)
 *     ?_GetConnection@CPlayToCharmSession@@AEAAJPEAPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18047F050 (-_GetConnection@CPlayToCharmSession@@AEAAJPEAPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x18047FEEC (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 *     WPP_SF_dS @ 0x180480980 (WPP_SF_dS_ea_180480980.c)
 *     ?GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z @ 0x1805486F8 (-GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::OnChange(__int64 a1, int a2, __int64 a3, const WCHAR *a4)
{
  const WCHAR *v4; // rdi
  int Tile; // r14d
  bool v9; // si
  struct IPlayToDeviceConnectionPriv *v10; // rdi
  int v11; // eax
  unsigned __int16 **v12; // r8
  struct IPlayToDeviceConnectionPriv *v14; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v15; // [rsp+38h] [rbp-28h] BYREF
  _RTL_CRITICAL_SECTION *v16; // [rsp+40h] [rbp-20h] BYREF
  const WCHAR *v17; // [rsp+48h] [rbp-18h] BYREF
  __int64 v18; // [rsp+50h] [rbp-10h]
  __int64 v19; // [rsp+58h] [rbp-8h]
  DWORD dwProcessId; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v21; // [rsp+B0h] [rbp+50h]

  v21 = a3;
  v4 = 0LL;
  Tile = 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_dS(*((_QWORD *)WPP_GLOBAL_Control + 12), (__int64)a4);
  }
  if ( a2 == 2 )
  {
    v14 = 0LL;
    v9 = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    if ( CPlayToCharmSession::_GetConnection((CPlayToCharmSession *)(a1 - 32), &v14) >= 0 )
    {
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      v10 = v14;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      v18 = -1LL;
      v19 = -1LL;
      v11 = (*(__int64 (__fastcall **)(struct IPlayToDeviceConnectionPriv *, const WCHAR **))(*(_QWORD *)v10 + 24LL))(
              v10,
              &v17);
      v4 = 0LL;
      Tile = v11;
      if ( v11 >= 0 )
        v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
               &v17,
               a4,
               -1) != 2;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      if ( !v9 )
        goto LABEL_18;
    }
    Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 240, (__int64)&v16);
    Tile = CPlayToCharmSession::_FindTile((CPlayToCharmSession *)(a1 - 32), (const unsigned __int16 *)a4, &v15);
    if ( Tile >= 0 )
    {
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 8 * v15) + 72LL) != 4 )
        goto LABEL_14;
      v9 = 0;
    }
    if ( !v9 )
    {
LABEL_17:
      Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v16);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      return (unsigned int)Tile;
    }
LABEL_14:
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, DWORD *, _QWORD))(*(_QWORD *)v21 + 24LL))(v21, 0LL, &dwProcessId, 0LL) >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      v18 = -1LL;
      v19 = -1LL;
      CallerIdentity::GetAppIdFromProcessId(dwProcessId, &v17, v12);
      v4 = v17;
    }
    CPlayToCharmSession::_UpdateState(a1 - 32, a4, v4, 3LL, 0);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
    goto LABEL_17;
  }
  return (unsigned int)Tile;
}
