/*
 * XREFs of sub_1803C1498 @ 0x1803C1498
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_9e8a90429c637a97ec3519ad9ab75ac8_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803C2C60 (-Run@-$CTaskWrapper@V_lambda_9e8a90429c637a97ec3519ad9ab75ac8_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     Template_zq @ 0x18002D220 (Template_zq.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18009DC7C (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x1800A3CF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B1594 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800B8964 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?FilePlaceholder_OpenPrimaryStreamSync@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholder@@W4FILE_PLACEHOLDER_STREAM_HANDLER@@W4FILE_PLACEHOLDER_OPEN_OPTION@@KPEAUIFilePlaceholderCallback@@AEBU_GUID@@PEAPEAXPEAUIQosRecorder@@@Z @ 0x1803C2210 (-FilePlaceholder_OpenPrimaryStreamSync@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlace.c)
 *     ?IFilePlaceholderCallback_ShouldContinue@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderCallback@@@Z @ 0x1803C25D4 (-IFilePlaceholderCallback_ShouldContinue@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePla.c)
 *     ?RecordApiQosResult@@YAXPEAUIQosRecorder@@W4_ApiId@@JQEBU_FILETIME@@_K@Z @ 0x1803C2B5C (-RecordApiQosResult@@YAXPEAUIQosRecorder@@W4_ApiId@@JQEBU_FILETIME@@_K@Z.c)
 *     ?_ClearChunkMap@CFilePlaceholder@@AEAAJXZ @ 0x1803C3548 (-_ClearChunkMap@CFilePlaceholder@@AEAAJXZ.c)
 *     ?_RestoreLastModifiedDateAndUpdateInternalState@CFilePlaceholder@@AEAAJPEAX@Z @ 0x1803C3854 (-_RestoreLastModifiedDateAndUpdateInternalState@CFilePlaceholder@@AEAAJPEAX@Z.c)
 *     ?CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KW4CREATE_PLACEHOLDER_FILE_OPEN_OPTION@123@KPEAPEAX@Z @ 0x180432EBC (-CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES.c)
 *     ?SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_PLACEHOLDER_INFORMATION@@PEBW4PLACEHOLDER_STATES@@W4SetFilePlaceholderInformationAndStatesOption@123@@Z @ 0x18043344C (-SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_.c)
 */

__int64 __fastcall sub_1803C1498(CFilePlaceholder **a1, struct IFilePlaceholderCallback *a2)
{
  Windows::Internal::FilePlaceholderHelper *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r14
  int v6; // ebx
  int v7; // ebx
  CFilePlaceholder *v8; // rax
  char *v9; // rdi
  _RTL_CRITICAL_SECTION *v11; // [rsp+40h] [rbp-40h] BYREF
  void *v12; // [rsp+48h] [rbp-38h] BYREF
  char v13[8]; // [rsp+50h] [rbp-30h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-28h] BYREF
  _QWORD v15[3]; // [rsp+60h] [rbp-20h] BYREF

  v3 = a1[4];
  memset(v15, 0, sizeof(v15));
  LODWORD(v5) = Windows::Internal::FilePlaceholderHelper::IFilePlaceholderCallback_ShouldContinue(v3, a2);
  if ( (int)v5 >= 0 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)*a1 + 72), &v11);
    v6 = *((_DWORD *)*a1 + 35);
    LODWORD(v5) = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                    (__int64)v15,
                    (_QWORD *)*a1 + 14);
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v11);
    if ( (int)v5 >= 0 )
    {
      v7 = v6 & 2;
      if ( v7 || ((_BYTE)a1[2] & 2) == 0 )
      {
        v12 = 0LL;
        LODWORD(v5) = Windows::Internal::FilePlaceholderHelper::CreatePlaceholderFile(v15[0], 0x40000000LL, 7LL);
        if ( (int)v5 >= 0 )
        {
          Microsoft::WRL::Wrappers::CriticalSection::Lock(
            (_RTL_CRITICAL_SECTION *)((char *)*a1 + 72),
            (_RTL_CRITICAL_SECTION **)&SystemTimeAsFileTime);
          LODWORD(v5) = Windows::Internal::FilePlaceholderHelper::SetFilePlaceholderInformationAndStates(
                          v12,
                          0LL,
                          a1 + 2,
                          0LL);
          if ( (int)v5 >= 0 )
          {
            if ( v7 && ((_BYTE)a1[2] & 2) == 0 )
              LODWORD(v5) = CFilePlaceholder::_ClearChunkMap(*a1);
            if ( (int)v5 >= 0 )
              LODWORD(v5) = CFilePlaceholder::_RestoreLastModifiedDateAndUpdateInternalState(*a1, v12);
          }
          Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock((_RTL_CRITICAL_SECTION **)&SystemTimeAsFileTime);
        }
        CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&v12);
      }
      else
      {
        v8 = *a1;
        v12 = 0LL;
        v9 = (char *)v8 + 16;
        if ( !v8 )
          v9 = 0LL;
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v12);
        v5 = (unsigned int)Windows::Internal::FilePlaceholderHelper::FilePlaceholder_OpenPrimaryStreamSync(v9, 0LL, 2LL);
        RecordApiQosResult(a1[5], 34300010LL, v5, 0LL, 0LL);
        if ( (int)v5 >= 0 )
        {
          GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
          LODWORD(v5) = (*(__int64 (__fastcall **)(void *, char *, __int64))(*(_QWORD *)v12 + 24LL))(v12, v13, 1LL);
          if ( (int)v5 >= 0 )
            LODWORD(v5) = 0;
          RecordApiQosResult(a1[5], 34300015LL, (unsigned int)v5, &SystemTimeAsFileTime, *((_QWORD *)*a1 + 20));
        }
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v12);
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v11);
  }
  if ( a1[4] )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_zq(v4, &FilePlaceholder_SetPlaceholderStates_Stop, *((const wchar_t **)*a1 + 14), v5);
    (*(void (__fastcall **)(CFilePlaceholder *, _QWORD))(*(_QWORD *)a1[4] + 40LL))(a1[4], (unsigned int)v5);
  }
  else
  {
    *(_DWORD *)a1[3] = v5;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
  return 0LL;
}
