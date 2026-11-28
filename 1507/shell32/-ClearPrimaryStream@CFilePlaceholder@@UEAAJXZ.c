/*
 * XREFs of ?ClearPrimaryStream@CFilePlaceholder@@UEAAJXZ @ 0x1803C1F50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x1800A3CF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B1594 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800B8964 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?SetScenarioQosResult@@YAXPEAUIQosRecorder@@JQEBU_FILETIME@@@Z @ 0x1803C3270 (-SetScenarioQosResult@@YAXPEAUIQosRecorder@@JQEBU_FILETIME@@@Z.c)
 *     ?_ClearChunkMap@CFilePlaceholder@@AEAAJXZ @ 0x1803C3548 (-_ClearChunkMap@CFilePlaceholder@@AEAAJXZ.c)
 *     ?_RestoreLastModifiedDateAndUpdateInternalState@CFilePlaceholder@@AEAAJPEAX@Z @ 0x1803C3854 (-_RestoreLastModifiedDateAndUpdateInternalState@CFilePlaceholder@@AEAAJPEAX@Z.c)
 *     ?CreateQosRecorder@@YAJPEBG0W4_ScenarioId@@PEAPEAUIQosRecorder@@@Z @ 0x180431C34 (-CreateQosRecorder@@YAJPEBG0W4_ScenarioId@@PEAPEAUIQosRecorder@@@Z.c)
 *     ?CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KW4CREATE_PLACEHOLDER_FILE_OPEN_OPTION@123@KPEAPEAX@Z @ 0x180432EBC (-CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES.c)
 *     ?SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_PLACEHOLDER_INFORMATION@@PEBW4PLACEHOLDER_STATES@@W4SetFilePlaceholderInformationAndStatesOption@123@@Z @ 0x18043344C (-SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_.c)
 */

__int64 __fastcall CFilePlaceholder::ClearPrimaryStream(CFilePlaceholder *this)
{
  int PlaceholderFile; // ebx
  __int64 v3; // rcx
  unsigned int v5; // [rsp+40h] [rbp-30h] BYREF
  _RTL_CRITICAL_SECTION *v6; // [rsp+48h] [rbp-28h] BYREF
  struct IQosRecorder *v7; // [rsp+50h] [rbp-20h] BYREF
  void *v8; // [rsp+58h] [rbp-18h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+60h] [rbp-10h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  if ( *((_QWORD *)this + 12) )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v7);
    CreateQosRecorder(*((_QWORD *)this + 12), 0LL, 51005LL, &v7);
    Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 56), &v6);
    v3 = *((_QWORD *)this + 12);
    v8 = 0LL;
    PlaceholderFile = Windows::Internal::FilePlaceholderHelper::CreatePlaceholderFile(v3, 0x40000000LL, 7LL);
    if ( PlaceholderFile >= 0 )
    {
      v5 = *((_DWORD *)this + 31) & 0xFFFFFFF9;
      PlaceholderFile = Windows::Internal::FilePlaceholderHelper::SetFilePlaceholderInformationAndStates(
                          v8,
                          0LL,
                          &v5,
                          1LL);
      if ( PlaceholderFile >= 0 )
      {
        PlaceholderFile = CFilePlaceholder::_ClearChunkMap((CFilePlaceholder *)((char *)this - 16));
        if ( PlaceholderFile >= 0 )
          PlaceholderFile = CFilePlaceholder::_RestoreLastModifiedDateAndUpdateInternalState(
                              (CFilePlaceholder *)((char *)this - 16),
                              v8);
      }
    }
    SetScenarioQosResult(v7, PlaceholderFile, &SystemTimeAsFileTime);
    CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&v8);
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v6);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v7);
  }
  else
  {
    return (unsigned int)-2144927472;
  }
  return (unsigned int)PlaceholderFile;
}
