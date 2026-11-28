/*
 * XREFs of ?DownloadComplete@CImageDownloadTaskGroup@@UEAAJI@Z @ 0x18021CBB0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImageDownloadTaskGroup::DownloadComplete(CImageDownloadTaskGroup *this, unsigned int a2)
{
  unsigned __int64 v2; // rbx
  char v4; // r14
  __int64 v5; // rax
  unsigned int v6; // ebp
  __int64 v7; // r13
  RTL_SRWLOCK *v9; // [rsp+50h] [rbp+8h] BYREF

  v2 = a2;
  v4 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 7, &v9);
  if ( v2 >= *((_QWORD *)this + 10) )
  {
    v6 = -2147024809;
  }
  else
  {
    v5 = *((_QWORD *)this + 9);
    v6 = 0;
    if ( !*(_BYTE *)(v5 + v2) )
    {
      v4 = 1;
      *(_BYTE *)(v5 + v2) = 1;
      ++*((_DWORD *)this + 26);
      v7 = *((_QWORD *)this + 18);
      if ( v7 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v7 + 24LL))(
          *((_QWORD *)this + 18),
          *(_QWORD *)(*((_QWORD *)this + 14) + 8LL * (unsigned int)v2));
      if ( *((_DWORD *)this + 26) == *((_QWORD *)this + 10) )
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
      else
        v4 = 0;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v9);
  if ( v4 )
  {
    if ( SetEvent(*((HANDLE *)this + 6)) )
      return 0;
    else
      return (unsigned int)ResultFromKnownLastError();
  }
  return v6;
}
