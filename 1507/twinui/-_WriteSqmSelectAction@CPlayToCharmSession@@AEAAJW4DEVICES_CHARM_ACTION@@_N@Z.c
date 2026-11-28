/*
 * XREFs of ?_WriteSqmSelectAction@CPlayToCharmSession@@AEAAJW4DEVICES_CHARM_ACTION@@_N@Z @ 0x180480184
 * Callers:
 *     ?Connect@CPlayToCharmSession@@UEAAJPEBG@Z @ 0x18047B7B0 (-Connect@CPlayToCharmSession@@UEAAJPEBG@Z.c)
 *     ?Disconnect@CPlayToCharmSession@@UEAAJXZ @ 0x18047B930 (-Disconnect@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?WriteSqmAction@CPlayToCharmSession@@UEAAJW4DEVICES_CHARM_ACTION@@@Z @ 0x18047E640 (-WriteSqmAction@CPlayToCharmSession@@UEAAJW4DEVICES_CHARM_ACTION@@@Z.c)
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x18047FEEC (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 * Callees:
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x18002A008 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801DE5E8 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 */

__int64 __fastcall CPlayToCharmSession::_WriteSqmSelectAction(__int64 a1, unsigned int a2, char a3)
{
  _QWORD *v3; // rbx
  char v5; // r12
  const char *v6; // rbp
  const WCHAR **v7; // rcx
  __int64 v8; // rsi
  unsigned int v9; // r15d
  __int64 v10; // r9
  const WCHAR *v11; // rdi
  __int64 v13; // [rsp+B0h] [rbp+8h] BYREF
  unsigned int v14; // [rsp+B8h] [rbp+10h]
  char v15; // [rsp+C0h] [rbp+18h]
  _RTL_CRITICAL_SECTION *v16; // [rsp+C8h] [rbp+20h] BYREF

  v15 = a3;
  v14 = a2;
  v3 = (_QWORD *)(a1 + 160);
  v5 = 0;
  v6 = 0LL;
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)(a1 + 160)) )
  {
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           v7,
           (const WCHAR *)L"Local",
           -1) == 2 )
    {
      v5 = 1;
      v6 = L"Local";
    }
    else
    {
      v8 = *(_QWORD *)(a1 + 312);
      v5 = 0;
      if ( v8
        && (*(int (__fastcall **)(_QWORD, _QWORD, __int64 *))(*(_QWORD *)v8 + 72LL))(*(_QWORD *)(a1 + 312), *v3, &v13) >= 0 )
      {
        v6 = (const char *)(v13 + 3920);
      }
    }
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 272, (__int64)&v16);
  v9 = *(_DWORD *)(a1 + 248);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v16);
  v11 = &pszStr1;
  if ( v6 )
    v11 = (const WCHAR *)v6;
  LOBYTE(v10) = (*(_DWORD *)(a1 + 128) & 8) != 0;
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, _BYTE, char, _BYTE, _BYTE, char, const WCHAR *))(**(_QWORD **)(a1 + 96) + 120LL))(
           *(_QWORD *)(a1 + 96),
           v14,
           v9,
           v10,
           *(_DWORD *)(a1 + 128) & 7,
           *(_BYTE *)(a1 + 104),
           v5,
           *(_BYTE *)(a1 + 105),
           0,
           v15,
           v11);
}
