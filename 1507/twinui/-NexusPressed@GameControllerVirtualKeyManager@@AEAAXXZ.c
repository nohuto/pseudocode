/*
 * XREFs of ?NexusPressed@GameControllerVirtualKeyManager@@AEAAXXZ @ 0x18026DE74
 * Callers:
 *     ?NexusPressedCallback@GameControllerVirtualKeyManager@@CAXPEAXE@Z @ 0x18026DF80 (-NexusPressedCallback@GameControllerVirtualKeyManager@@CAXPEAXE@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall GameControllerVirtualKeyManager::NexusPressed(GameControllerVirtualKeyManager *this)
{
  __int64 *v2; // rdi
  __int64 v3; // rbx
  __int64 *v4; // rax
  __int64 *i; // rax
  char v6; // [rsp+50h] [rbp+8h] BYREF
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v8; // [rsp+60h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 160, (__int64)&v8);
  v2 = (__int64 *)**((_QWORD **)this + 25);
  while ( v2 != *((__int64 **)this + 25) )
  {
    v7 = v2[5];
    v3 = v7;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v7);
    v6 = 0;
    (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v3 + 24LL))(v3, &v6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    if ( !*((_BYTE *)v2 + 25) )
    {
      v4 = (__int64 *)v2[2];
      if ( *((_BYTE *)v4 + 25) )
      {
        for ( i = (__int64 *)v2[1]; !*((_BYTE *)i + 25) && v2 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v2 = i;
        v2 = i;
      }
      else
      {
        do
        {
          v2 = v4;
          v4 = (__int64 *)*v4;
        }
        while ( !*((_BYTE *)v4 + 25) );
      }
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v8);
}
