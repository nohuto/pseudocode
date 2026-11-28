/*
 * XREFs of ?GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PEAPEAUIUnknown@@@Z @ 0x1800256A4
 * Callers:
 *     ??$GetActivationFactory@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGPEAUHSTRING__@@PEAPEAUIActivationFactory@@@Z @ 0x180024F88 (--$GetActivationFactory@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGPEAUHSTRING__@@PEAP.c)
 * Callees:
 *     ??$CreateActivationFactory@V?$SimpleSealedActivationFactory@VCLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180011830 (--$CreateActivationFactory@V-$SimpleSealedActivationFactory@VCLauncherOptions@@$0A@@WRL@Microsof.c)
 *     ??$CreateActivationFactory@VCBrokeredLauncher@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180011930 (--$CreateActivationFactory@VCBrokeredLauncher@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012.c)
 *     ?QueryInterface@CBrokeredLauncher@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180025510 (-QueryInterface@CBrokeredLauncher@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180034254 (-AcquireSRWLockShared@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRW.c)
 *     ?GetLock@ModuleBase@Details@WRL@Microsoft@@UEBAPEAU_RTL_SRWLOCK@@XZ @ 0x180041EF0 (-GetLock@ModuleBase@Details@WRL@Microsoft@@UEBAPEAU_RTL_SRWLOCK@@XZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180042658 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AV-$SyncLockT@USRWLockExclusiveTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180062F58 (-InternalUnlock@-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@W.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::GetCacheEntry(
        Microsoft::WRL::Details *this,
        struct Microsoft::WRL::Details::ModuleBase *a2,
        GUID *a3,
        const struct _GUID *a4,
        const struct Microsoft::WRL::Details::CreatorMap *Ptr)
{
  void **v5; // r12
  struct _RTL_SRWLOCK *(__fastcall *v10)(Microsoft::WRL::Details::ModuleBase *__hidden); // rsi
  struct _RTL_SRWLOCK *Lock; // rax
  void *v12; // rcx
  __int64 (__fastcall *v13)(CBrokeredLauncher *, GUID *, void **); // rdi
  unsigned int Interface; // eax
  unsigned int v15; // ebx
  __int64 result; // rax
  __int64 (__fastcall *v17)(struct Microsoft::WRL::Details::ModuleBase *, __int64, __int64, __int64); // rsi
  const struct Microsoft::WRL::Details::CreatorMap *v18; // rsi
  struct _RTL_SRWLOCK *(__fastcall *v19)(Microsoft::WRL::Details::ModuleBase *__hidden); // r14
  struct _RTL_SRWLOCK *v20; // rax
  void *v21; // rcx
  _BYTE v22[16]; // [rsp+20h] [rbp-10h] BYREF
  char v23; // [rsp+78h] [rbp+48h] BYREF

  v5 = (void **)Ptr;
  Ptr = 0LL;
  *v5 = 0LL;
  if ( **(_QWORD **)a4[1].Data4 )
  {
    v10 = *(struct _RTL_SRWLOCK *(__fastcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(*(_QWORD *)this + 56LL);
    if ( v10 == Microsoft::WRL::Details::ModuleBase::GetLock )
      Lock = Microsoft::WRL::Details::ModuleBase::GetLock(this);
    else
      Lock = v10(this);
    wil::AcquireSRWLockShared(&v23, Lock);
    v12 = **(void ***)a4[1].Data4;
    if ( v12 )
    {
      Ptr = (const struct Microsoft::WRL::Details::CreatorMap *)DecodePointer(v12);
      v13 = **(__int64 (__fastcall ***)(CBrokeredLauncher *, GUID *, void **))Ptr;
      if ( v13 == CBrokeredLauncher::QueryInterface )
        Interface = CBrokeredLauncher::QueryInterface(Ptr, a3, v5);
      else
        Interface = v13(Ptr, a3, v5);
      v15 = Interface;
      Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v23);
      return v15;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v23);
  }
  v17 = *(__int64 (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *, __int64, __int64, __int64))&a4->Data1;
  if ( *(__int64 (__fastcall **)(_BYTE *, __int64, __int64, __int64))&a4->Data1 == Microsoft::WRL::Details::CreateActivationFactory<CBrokeredLauncher> )
  {
    result = Microsoft::WRL::Details::CreateActivationFactory<CBrokeredLauncher>(
               a2,
               (__int64)a4,
               (__int64)a3,
               (__int64)&Ptr);
  }
  else if ( (char *)v17 == (char *)Microsoft::WRL::Details::CreateActivationFactory<Microsoft::WRL::SimpleSealedActivationFactory<CLauncherOptions,0>> )
  {
    result = Microsoft::WRL::Details::CreateActivationFactory<Microsoft::WRL::SimpleSealedActivationFactory<CLauncherOptions,0>>(
               a2,
               (__int64)a4,
               (__int64)a3,
               (__int64)&Ptr);
  }
  else
  {
    result = v17(a2, (__int64)a4, (__int64)a3, (__int64)&Ptr);
  }
  if ( (int)result >= 0 )
  {
    if ( (*(_BYTE *)a2 & 4) != 0 )
      goto LABEL_18;
    v18 = 0LL;
    v19 = *(struct _RTL_SRWLOCK *(__fastcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(*(_QWORD *)this + 56LL);
    v20 = v19 == Microsoft::WRL::Details::ModuleBase::GetLock
        ? Microsoft::WRL::Details::ModuleBase::GetLock(this)
        : v19(this);
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v22, v20);
    v21 = **(void ***)a4[1].Data4;
    if ( v21 )
    {
      v18 = (const struct Microsoft::WRL::Details::CreatorMap *)DecodePointer(v21);
      (*(void (__fastcall **)(const struct Microsoft::WRL::Details::CreatorMap *))(*(_QWORD *)v18 + 8LL))(v18);
    }
    else
    {
      **(_QWORD **)a4[1].Data4 = EncodePointer(Ptr);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(v22);
    if ( v18 )
    {
      (*(void (__fastcall **)(const struct Microsoft::WRL::Details::CreatorMap *))(*(_QWORD *)Ptr + 16LL))(Ptr);
      (*(void (__fastcall **)(const struct Microsoft::WRL::Details::CreatorMap *))(*(_QWORD *)Ptr + 16LL))(Ptr);
    }
    else
    {
LABEL_18:
      v18 = Ptr;
    }
    *v5 = v18;
    return 0LL;
  }
  return result;
}
