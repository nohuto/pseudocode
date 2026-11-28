/*
 * XREFs of ?GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180026C90
 * Callers:
 *     ?s_GetExtensionRegistrationByAppId@@YAJPEBGPEAPEAUIExtensionRegistration@Foundation@Windows@@@Z @ 0x1800258E8 (-s_GetExtensionRegistrationByAppId@@YAJPEBGPEAPEAUIExtensionRegistration@Foundation@Windows@@@Z.c)
 *     ?RefreshUsageData@CExtensionList@@UEAAJXZ @ 0x18053E8D0 (-RefreshUsageData@CExtensionList@@UEAAJXZ.c)
 * Callees:
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180026248 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180034200 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEAA@XZ @ 0x1801B64AC (--1-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1801BC368 (--1-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@M.c)
 */

__int64 __fastcall CExtensionList::GetAt(CExtensionList *this, unsigned int a2, const struct _GUID *a3, void **a4)
{
  unsigned __int64 v4; // rbx
  unsigned int v6; // esi
  int v9; // eax
  int v10; // ebx
  int v12; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CExtensionListItem *v14; // [rsp+40h] [rbp+8h] BYREF
  char v15; // [rsp+58h] [rbp+20h] BYREF

  v4 = a2;
  v6 = 0;
  *a4 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared((char *)this + 104, &v15);
  if ( v4 >= *((_QWORD *)this + 3) )
  {
    v10 = -2147316575;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x46B,
      (unsigned int)"shell\\lib\\cul\\extensionpointshelpers.cpp",
      (const char *)0x80028CA1LL,
      v12);
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::~SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>(&v15);
    goto LABEL_5;
  }
  Microsoft::WRL::ComPtr<IExtensionListItem>::operator=(&v14, (CExtensionListItem **)(*((_QWORD *)this + 2) + 8 * v4));
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::~SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>(&v15);
  v9 = (**(__int64 (__fastcall ***)(CExtensionListItem *, const struct _GUID *, void **))v14)(v14, a3, a4);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x46E,
      (unsigned int)"shell\\lib\\cul\\extensionpointshelpers.cpp",
      (const char *)(unsigned int)v9,
      v12);
LABEL_5:
    v6 = v10;
  }
  Microsoft::WRL::ComPtr<IExtensionListItem>::~ComPtr<IExtensionListItem>(&v14);
  return v6;
}
