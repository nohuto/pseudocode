/*
 * XREFs of ?Initialize@CFilePlaceholder@@UEAAJPEBGK@Z @ 0x1803C2610
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009DF30 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x1800A3CF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B1594 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800B8964 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetFileDataFromHandle@CFilePlaceholder@@AEAAJPEAX@Z @ 0x1803C3784 (-_GetFileDataFromHandle@CFilePlaceholder@@AEAAJPEAX@Z.c)
 *     ?CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KW4CREATE_PLACEHOLDER_FILE_OPEN_OPTION@123@KPEAPEAX@Z @ 0x180432EBC (-CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES.c)
 */

__int64 __fastcall CFilePlaceholder::Initialize(CFilePlaceholder *this, const unsigned __int16 *a2, int a3)
{
  int PlaceholderFile; // ebx
  _RTL_CRITICAL_SECTION *v8; // [rsp+40h] [rbp-38h] BYREF
  void *v9; // [rsp+48h] [rbp-30h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 72), &v8);
  if ( (a3 & 0x1000) != 0 )
  {
    PlaceholderFile = -2147024809;
  }
  else if ( *((_QWORD *)this + 14) )
  {
    PlaceholderFile = -2147023649;
  }
  else
  {
    v9 = 0LL;
    PlaceholderFile = Windows::Internal::FilePlaceholderHelper::CreatePlaceholderFile(a2, 128LL, 7LL);
    if ( PlaceholderFile >= 0 )
    {
      PlaceholderFile = CFilePlaceholder::_GetFileDataFromHandle(this, v9);
      if ( PlaceholderFile >= 0 )
      {
        *((_DWORD *)this + 34) = a3;
        PlaceholderFile = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                            (LPVOID *)this + 14,
                            (__int64)a2,
                            0xFFFFFFFFFFFFFFFFuLL);
      }
    }
    CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&v9);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v8);
  return (unsigned int)PlaceholderFile;
}
