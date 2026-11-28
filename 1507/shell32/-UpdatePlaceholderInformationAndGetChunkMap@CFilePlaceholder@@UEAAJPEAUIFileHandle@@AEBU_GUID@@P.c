/*
 * XREFs of ?UpdatePlaceholderInformationAndGetChunkMap@CFilePlaceholder@@UEAAJPEAUIFileHandle@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C3410
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x1800A3CF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B1594 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800B8964 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_DuplicateHandle@?A0x514995f8@@YAJPEAXPEAPEAX@Z @ 0x1803BF2D8 (-_DuplicateHandle@-A0x514995f8@@YAJPEAXPEAPEAX@Z.c)
 *     ?_GetFileDataFromHandle@CFilePlaceholder@@AEAAJPEAX@Z @ 0x1803C3784 (-_GetFileDataFromHandle@CFilePlaceholder@@AEAAJPEAX@Z.c)
 *     ?CreateFileChunkMap@FilePlaceholderHelper@Internal@Windows@@YAJPEBGAEBUFILE_PLACEHOLDER_INFORMATION@@W4PLACEHOLDER_STATES@@AEBU_GUID@@PEAPEAX@Z @ 0x180474790 (-CreateFileChunkMap@FilePlaceholderHelper@Internal@Windows@@YAJPEBGAEBUFILE_PLACEHOLDER_INFORMAT.c)
 */

__int64 __fastcall CFilePlaceholder::UpdatePlaceholderInformationAndGetChunkMap(
        CFilePlaceholder *this,
        struct IFileHandle *a2,
        const struct _GUID *a3,
        const struct _GUID *a4)
{
  enum PLACEHOLDER_STATES v5; // ebp
  int FileDataFromHandle; // edi
  void **v9; // r8
  void **v11; // [rsp+28h] [rbp-60h]
  _RTL_CRITICAL_SECTION *v12; // [rsp+30h] [rbp-58h] BYREF
  HANDLE hSourceHandle; // [rsp+38h] [rbp-50h] BYREF
  HANDLE TargetHandle; // [rsp+40h] [rbp-48h] BYREF

  v5 = (int)a3;
  if ( *((_QWORD *)this + 11) )
  {
    FileDataFromHandle = (*(__int64 (__fastcall **)(struct IFileHandle *, HANDLE *))(*(_QWORD *)a2 + 24LL))(
                           a2,
                           &hSourceHandle);
    if ( FileDataFromHandle >= 0 )
    {
      TargetHandle = 0LL;
      FileDataFromHandle = `anonymous namespace'::_DuplicateHandle(hSourceHandle, &TargetHandle, v9);
      (*(void (__fastcall **)(struct IFileHandle *))(*(_QWORD *)a2 + 32LL))(a2);
      if ( FileDataFromHandle >= 0 )
      {
        Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 48), &v12);
        FileDataFromHandle = CFilePlaceholder::_GetFileDataFromHandle(
                               (CFilePlaceholder *)((char *)this - 24),
                               TargetHandle);
        if ( FileDataFromHandle >= 0 )
          FileDataFromHandle = Windows::Internal::FilePlaceholderHelper::CreateFileChunkMap(
                                 *((Windows::Internal::FilePlaceholderHelper **)this + 11),
                                 (const unsigned __int16 *)this + 60,
                                 (const struct FILE_PLACEHOLDER_INFORMATION *)*((unsigned int *)this + 29),
                                 v5,
                                 a4,
                                 v11);
        Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v12);
      }
      CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&TargetHandle);
    }
  }
  else
  {
    return (unsigned int)-2144927472;
  }
  return (unsigned int)FileDataFromHandle;
}
