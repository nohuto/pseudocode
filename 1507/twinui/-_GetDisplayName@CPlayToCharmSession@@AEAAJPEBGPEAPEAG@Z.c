/*
 * XREFs of ?_GetDisplayName@CPlayToCharmSession@@AEAAJPEBGPEAPEAG@Z @ 0x18047F47C
 * Callers:
 *     ?Stop@CPlayToCharmSession@@UEAAJXZ @ 0x18047E0E0 (-Stop@CPlayToCharmSession@@UEAAJXZ.c)
 * Callees:
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x18002A078 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z @ 0x18047EFB4 (-_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::_GetDisplayName(
        CPlayToCharmSession *this,
        const WCHAR *a2,
        unsigned __int16 **a3)
{
  int Tile; // ebx
  unsigned __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 272, (__int64)&v9);
  Tile = CPlayToCharmSession::_FindTile(this, a2, &v8);
  if ( Tile >= 0 )
    Tile = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
             (__int64 *)(*(_QWORD *)(*((_QWORD *)this + 30) + 8 * v8) + 24LL),
             a3);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v9);
  return (unsigned int)Tile;
}
