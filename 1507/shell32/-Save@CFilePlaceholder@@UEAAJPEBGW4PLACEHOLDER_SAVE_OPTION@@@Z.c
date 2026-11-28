/*
 * XREFs of ?Save@CFilePlaceholder@@UEAAJPEBGW4PLACEHOLDER_SAVE_OPTION@@@Z @ 0x1803C2D00
 * Callers:
 *     <none>
 * Callees:
 *     Template_zq @ 0x18002D220 (Template_zq.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009DF30 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x1800A3CF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B1594 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800B8964 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     Template_z @ 0x180119054 (Template_z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetFileDataFromHandle@CFilePlaceholder@@AEAAJPEAX@Z @ 0x1803C3784 (-_GetFileDataFromHandle@CFilePlaceholder@@AEAAJPEAX@Z.c)
 *     ?_SetExtrinsicPropertyStoreFileNameAndGrfMode@CFilePlaceholder@@AEAAJXZ @ 0x1803C3900 (-_SetExtrinsicPropertyStoreFileNameAndGrfMode@CFilePlaceholder@@AEAAJXZ.c)
 *     ?CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KW4CREATE_PLACEHOLDER_FILE_OPEN_OPTION@123@KPEAPEAX@Z @ 0x180432EBC (-CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES.c)
 *     ?SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_PLACEHOLDER_INFORMATION@@PEBW4PLACEHOLDER_STATES@@W4SetFilePlaceholderInformationAndStatesOption@123@@Z @ 0x18043344C (-SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_.c)
 */

__int64 __fastcall CFilePlaceholder::Save(__int64 a1, const wchar_t *a2, int a3)
{
  int Error; // edi
  int v7; // ebx
  int PlaceholderFile; // eax
  bool v9; // si
  HANDLE v10; // rbx
  _RTL_CRITICAL_SECTION *v12; // [rsp+40h] [rbp-48h] BYREF
  char FileInformation[8]; // [rsp+48h] [rbp-40h] BYREF
  HANDLE hFile; // [rsp+50h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_z(a1, &FilePlaceholder_Save_Start, a2);
  if ( *(_QWORD *)(a1 + 96) )
  {
    Error = -2147023649;
    goto LABEL_28;
  }
  if ( a3 )
  {
    if ( a3 != 1 )
    {
      Error = -2147418113;
      goto LABEL_28;
    }
    v7 = 2;
  }
  else
  {
    v7 = 1;
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)(a1 + 56), &v12);
  Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (LPVOID *)(a1 + 96),
            (__int64)a2,
            0xFFFFFFFFFFFFFFFFuLL);
  if ( Error >= 0 )
  {
    hFile = 0LL;
    PlaceholderFile = Windows::Internal::FilePlaceholderHelper::CreatePlaceholderFile(a2, 0x40000000LL, 0LL);
    Error = PlaceholderFile;
    if ( v7 == 2 )
      v9 = PlaceholderFile >= 0 && GetLastError() != 183;
    else
      v9 = PlaceholderFile >= 0;
    v10 = hFile;
    if ( Error < 0
      || (*(_DWORD *)(a1 + 120) = 50,
          Error = Windows::Internal::FilePlaceholderHelper::SetFilePlaceholderInformationAndStates(
                    v10,
                    0LL,
                    a1 + 124,
                    0LL),
          Error < 0)
      || (Error = CFilePlaceholder::_GetFileDataFromHandle((CFilePlaceholder *)(a1 - 16), v10), Error < 0)
      || (Error = CFilePlaceholder::_SetExtrinsicPropertyStoreFileNameAndGrfMode((CFilePlaceholder *)(a1 - 16)),
          Error < 0) )
    {
      if ( v9 )
      {
        FileInformation[0] = 1;
        if ( SetFileInformationByHandle(v10, FileDispositionInfo, FileInformation, 1u) )
          Error = 0;
        else
          Error = ResultFromKnownLastError();
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 96);
    }
    CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&hFile);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v12);
LABEL_28:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_zq(a1, &FilePlaceholder_Save_Stop, a2, Error);
  return (unsigned int)Error;
}
