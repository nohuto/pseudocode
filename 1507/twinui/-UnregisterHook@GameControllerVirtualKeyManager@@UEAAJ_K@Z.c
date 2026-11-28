/*
 * XREFs of ?UnregisterHook@GameControllerVirtualKeyManager@@UEAAJ_K@Z @ 0x18026DFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18026E0F8 (-erase@-$_Tree@V-$_Tmap_traits@_KV-$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@U-$le.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GameControllerVirtualKeyManager::UnregisterHook(
        GameControllerVirtualKeyManager *this,
        unsigned __int64 a2)
{
  char *v4; // r9
  __int64 *v5; // rax
  __int64 *v6; // rcx
  __int64 *v7; // r8
  unsigned int v8; // ebx
  _RTL_CRITICAL_SECTION *v10; // [rsp+40h] [rbp+8h] BYREF
  char v11; // [rsp+50h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 80, (__int64)&v10);
  v4 = (char *)this + 120;
  v5 = (__int64 *)*((_QWORD *)this + 15);
  v6 = (__int64 *)v5[1];
  v7 = v5;
  v8 = 0;
  while ( !*((_BYTE *)v6 + 25) )
  {
    if ( v6[4] >= a2 )
    {
      v7 = v6;
      v6 = (__int64 *)*v6;
    }
    else
    {
      v6 = (__int64 *)v6[2];
    }
  }
  if ( v7 == v5 || a2 < v7[4] )
    v7 = v5;
  if ( v7 == v5 )
    v8 = -2147023728;
  else
    std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::WRL::ComPtr<IGameControllerVirtualKeyHook>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::WRL::ComPtr<IGameControllerVirtualKeyHook>>>,0>>::erase(
      v4,
      &v11);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v10);
  return v8;
}
