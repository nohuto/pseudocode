/*
 * XREFs of ?RegisterHook@GameControllerVirtualKeyManager@@UEAAJPEAUIGameControllerVirtualKeyHook@@PEA_K@Z @ 0x1800BCA40
 * Callers:
 *     ?RegisterNexusKey@BroadcastDVRComponent@@AEAAJPEAUIServiceProvider@@@Z @ 0x1800BBC64 (-RegisterNexusKey@BroadcastDVRComponent@@AEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ??$_Insert_nohint@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@U_Nil@2@@?$_Tree@V?$_Tmap_traits@_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@@std@@@std@@@std@@_N@1@_N$$QEAU?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@1@U_Nil@1@@Z @ 0x1800BCDC4 (--$_Insert_nohint@U-$pair@$$CB_KV-$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GameControllerVirtualKeyManager::RegisterHook(
        GameControllerVirtualKeyManager *this,
        struct IGameControllerVirtualKeyHook *a2,
        unsigned __int64 *a3)
{
  int v5; // esi
  unsigned __int64 v6; // r14
  int v7; // r8d
  unsigned __int64 v9; // [rsp+38h] [rbp-30h] BYREF
  struct IGameControllerVirtualKeyHook *v10; // [rsp+40h] [rbp-28h] BYREF
  char v11; // [rsp+48h] [rbp-20h] BYREF
  char v12; // [rsp+80h] [rbp+18h] BYREF

  v5 = (int)this;
  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  if ( !a2 )
    return 2147942487LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 80, (__int64)&v12);
  v6 = qword_18072CD30++;
  try
  {
    v9 = v6;
    v10 = a2;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v10);
    std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::WRL::ComPtr<IGameControllerVirtualKeyHook>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::WRL::ComPtr<IGameControllerVirtualKeyHook>>>,0>>::_Insert_nohint<std::pair<unsigned __int64 const,Microsoft::WRL::ComPtr<IGameControllerVirtualKeyHook>>,std::_Nil>(
      v5 + 120,
      (unsigned int)&v11,
      v7,
      (unsigned int)&v9,
      byte_180730F84);
    if ( v10 )
      (*(void (__fastcall **)(struct IGameControllerVirtualKeyHook *))(*(_QWORD *)v10 + 16LL))(v10);
    *a3 = v6;
  }
  catch ( std::bad_alloc )
  {
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v12);
    return 2147942414LL;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v12);
  return 0LL;
}
