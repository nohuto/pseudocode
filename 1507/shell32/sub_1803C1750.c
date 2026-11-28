/*
 * XREFs of sub_1803C1750 @ 0x1803C1750
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_aaf3893114727c11d5db34d1d99c8271_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803C2C70 (-Run@-$CTaskWrapper@V_lambda_aaf3893114727c11d5db34d1d99c8271_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x1800A3CF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B1594 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C1920 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IFilePlaceholderCallback_ShouldContinue@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderCallback@@@Z @ 0x1803C25D4 (-IFilePlaceholderCallback_ShouldContinue@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePla.c)
 *     ?RecordApiQosResult@@YAXPEAUIQosRecorder@@W4_ApiId@@JQEBU_FILETIME@@_K@Z @ 0x1803C2B5C (-RecordApiQosResult@@YAXPEAUIQosRecorder@@W4_ApiId@@JQEBU_FILETIME@@_K@Z.c)
 *     ?SetStreamEmulationMode@@YAJPEAUIUnknown@@W4StreamEmulationMode@@@Z @ 0x1803C32CC (-SetStreamEmulationMode@@YAJPEAUIUnknown@@W4StreamEmulationMode@@@Z.c)
 *     ?_CreateLocalFileStream@CFilePlaceholder@@AEAAJW4FILE_PLACEHOLDER_STREAM_HANDLER@@PEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1803C3680 (-_CreateLocalFileStream@CFilePlaceholder@@AEAAJW4FILE_PLACEHOLDER_STREAM_HANDLER@@PEBGKAEBU_GUID.c)
 *     ?CreateFilePlaceholderStreamResolver@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIPropertyStore@@PEBGPEAPEAUIFilePlaceholderStreamResolver@@@Z @ 0x180432D2C (-CreateFilePlaceholderStreamResolver@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIPropertySto.c)
 *     ?GetFilePlaceholderInformationAndStatesFromFindData@FilePlaceholderHelper@Internal@Windows@@YAXAEBU_WIN32_FIND_DATAW@@PEAUFILE_PLACEHOLDER_INFORMATION@@PEAW4PLACEHOLDER_STATES@@@Z @ 0x180433314 (-GetFilePlaceholderInformationAndStatesFromFindData@FilePlaceholderHelper@Internal@Windows@@YAXA.c)
 *     ?VerifyFileVersionSyncWithWritableExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderStreamResolver@@PEAUIPropertyStore@@PEBGPEAUIFilePlaceholderCallback@@@Z @ 0x18043392C (-VerifyFileVersionSyncWithWritableExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@.c)
 *     ?CreateFilePlaceholderRemoteStream@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderStreamResolver@@PEAUIFilePlaceholderCallback@@_KAEBU_GUID@@PEAPEAX@Z @ 0x180476754 (-CreateFilePlaceholderRemoteStream@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlacehold.c)
 */

__int64 __fastcall sub_1803C1750(Windows::Internal::FilePlaceholderHelper **a1, struct IFilePlaceholderCallback *a2)
{
  __int64 FilePlaceholderStreamResolver; // rdi
  Windows::Internal::FilePlaceholderHelper *v4; // rax
  WCHAR *v5; // rcx
  __int64 v6; // r15
  __int64 v7; // rdx
  __int128 v8; // xmm0
  DWORD v9; // r14d
  __int128 v10; // xmm1
  _OWORD *v11; // rax
  __int128 v12; // xmm1
  struct IFilePlaceholderStreamResolver **v13; // r9
  struct IFilePlaceholderCallback *v14; // rdx
  HANDLE FirstFileW; // rbx
  enum PLACEHOLDER_STATES *v16; // r9
  WCHAR *v17; // rcx
  char dwReserved1; // bl
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  Windows::Internal::FilePlaceholderHelper *v21; // rax
  _OWORD *v22; // rax
  __int128 v23; // xmm1
  unsigned __int64 v24; // r9
  unsigned int v25; // edi
  BOOL v26; // ebx
  int v27; // eax
  Windows::Internal::FilePlaceholderHelper *v28; // rsi
  struct IFilePlaceholderCallback *SecuritySet; // [rsp+20h] [rbp-E0h]
  void **v31; // [rsp+28h] [rbp-D8h]
  _RTL_CRITICAL_SECTION *v32; // [rsp+50h] [rbp-B0h] BYREF
  _RTL_CRITICAL_SECTION *v33; // [rsp+58h] [rbp-A8h] BYREF
  struct _WIN32_FIND_DATAW v34; // [rsp+60h] [rbp-A0h] BYREF

  *(_QWORD *)&v34.nFileSizeLow = 0LL;
  LODWORD(FilePlaceholderStreamResolver) = Windows::Internal::FilePlaceholderHelper::IFilePlaceholderCallback_ShouldContinue(
                                             a1[4],
                                             a2);
  if ( (int)FilePlaceholderStreamResolver >= 0 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)*a1 + 72), &v33);
    v4 = *a1;
    v5 = &v34.cFileName[26];
    v6 = 4LL;
    v7 = 4LL;
    v8 = *((_OWORD *)*a1 + 9);
    v9 = *((_DWORD *)*a1 + 35);
    v10 = *((_OWORD *)*a1 + 10);
    v34.dwReserved1 = v9;
    v11 = (_OWORD *)((char *)v4 + 188);
    *(_OWORD *)&v34.dwFileAttributes = v8;
    *(_OWORD *)&v34.ftLastAccessTime.dwHighDateTime = v10;
    do
    {
      *(_OWORD *)v5 = *v11;
      *((_OWORD *)v5 + 1) = v11[1];
      *((_OWORD *)v5 + 2) = v11[2];
      *((_OWORD *)v5 + 3) = v11[3];
      *((_OWORD *)v5 + 4) = v11[4];
      *((_OWORD *)v5 + 5) = v11[5];
      *((_OWORD *)v5 + 6) = v11[6];
      v5 += 64;
      v12 = v11[7];
      v11 += 8;
      *((_OWORD *)v5 - 1) = v12;
      --v7;
    }
    while ( v7 );
    *(_OWORD *)v5 = *v11;
    *((_OWORD *)v5 + 1) = v11[1];
    *((_OWORD *)v5 + 2) = v11[2];
    *((_OWORD *)v5 + 3) = v11[3];
    *((_OWORD *)v5 + 4) = v11[4];
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v33);
    *(_QWORD *)&v34.cFileName[2] = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v34.cFileName[2]);
    LODWORD(FilePlaceholderStreamResolver) = (*(__int64 (__fastcall **)(__int64, WCHAR *))(*((_QWORD *)*a1 + 2) + 64LL))(
                                               (__int64)*a1 + 16,
                                               &v34.cFileName[2]);
    if ( (int)FilePlaceholderStreamResolver < 0 )
      goto LABEL_37;
    *(_QWORD *)&v34.cFileName[6] = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v34.cFileName[6]);
    FilePlaceholderStreamResolver = (unsigned int)Windows::Internal::FilePlaceholderHelper::CreateFilePlaceholderStreamResolver(
                                                    *(Windows::Internal::FilePlaceholderHelper **)&v34.cFileName[2],
                                                    *((struct IPropertyStore **)*a1 + 14),
                                                    &v34.cFileName[6],
                                                    v13);
    RecordApiQosResult(a1[5], 34300011LL, FilePlaceholderStreamResolver, 0LL, 0LL);
    if ( (int)FilePlaceholderStreamResolver < 0 )
    {
      if ( (_DWORD)FilePlaceholderStreamResolver != -2147023728 )
      {
LABEL_36:
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v34.cFileName[6]);
LABEL_37:
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v34.cFileName[2]);
        Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v33);
        goto LABEL_38;
      }
      if ( (v9 & 4) != 0 )
        goto LABEL_9;
    }
    if ( (v9 & 3) == 3 )
    {
LABEL_9:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v34.nFileSizeLow);
      FilePlaceholderStreamResolver = (unsigned int)CFilePlaceholder::_CreateLocalFileStream(
                                                      &v34.nFileSizeLow,
                                                      *((unsigned int *)a1 + 5),
                                                      *((_QWORD *)*a1 + 14),
                                                      *((unsigned int *)a1 + 6));
      RecordApiQosResult(a1[5], 34300012LL, FilePlaceholderStreamResolver, 0LL, 0LL);
      goto LABEL_36;
    }
    if ( (int)FilePlaceholderStreamResolver < 0 )
      goto LABEL_36;
    GetSystemTimeAsFileTime((LPFILETIME)&v34.cFileName[18]);
    FilePlaceholderStreamResolver = (unsigned int)Windows::Internal::FilePlaceholderHelper::VerifyFileVersionSyncWithWritableExtrinsicPropertyStore(
                                                    *(Windows::Internal::FilePlaceholderHelper **)&v34.cFileName[6],
                                                    *(struct IFilePlaceholderStreamResolver **)&v34.cFileName[2],
                                                    *((struct IPropertyStore **)*a1 + 14),
                                                    (const unsigned __int16 *)a1[4],
                                                    SecuritySet);
    RecordApiQosResult(a1[5], 34300013LL, FilePlaceholderStreamResolver, &v34.cFileName[18], 0LL);
    if ( (int)FilePlaceholderStreamResolver < 0 )
      goto LABEL_36;
    LODWORD(FilePlaceholderStreamResolver) = Windows::Internal::FilePlaceholderHelper::IFilePlaceholderCallback_ShouldContinue(
                                               a1[4],
                                               v14);
    if ( (int)FilePlaceholderStreamResolver < 0 )
      goto LABEL_36;
    FirstFileW = FindFirstFileW(*((LPCWSTR *)*a1 + 14), (LPWIN32_FIND_DATAW)&v34.cFileName[26]);
    LODWORD(FilePlaceholderStreamResolver) = FirstFileW ? 0 : ResultFromKnownLastError();
    if ( (int)FilePlaceholderStreamResolver < 0 )
      goto LABEL_36;
    FindClose(FirstFileW);
    Windows::Internal::FilePlaceholderHelper::GetFilePlaceholderInformationAndStatesFromFindData(
      (Windows::Internal::FilePlaceholderHelper *)&v34.cFileName[26],
      &v34,
      (struct FILE_PLACEHOLDER_INFORMATION *)&v34.dwReserved1,
      v16);
    Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)*a1 + 72), &v32);
    v17 = &v34.cFileName[26];
    dwReserved1 = v34.dwReserved1;
    v19 = *(_OWORD *)&v34.dwFileAttributes;
    v20 = *(_OWORD *)&v34.ftLastAccessTime.dwHighDateTime;
    *((_DWORD *)*a1 + 35) = v34.dwReserved1;
    v21 = *a1;
    *((_OWORD *)v21 + 9) = v19;
    *((_OWORD *)v21 + 10) = v20;
    v22 = (_OWORD *)((char *)*a1 + 188);
    do
    {
      *v22 = *(_OWORD *)v17;
      v22[1] = *((_OWORD *)v17 + 1);
      v22[2] = *((_OWORD *)v17 + 2);
      v22[3] = *((_OWORD *)v17 + 3);
      v22[4] = *((_OWORD *)v17 + 4);
      v22[5] = *((_OWORD *)v17 + 5);
      v22[6] = *((_OWORD *)v17 + 6);
      v22 += 8;
      v23 = *((_OWORD *)v17 + 7);
      v17 += 64;
      *(v22 - 1) = v23;
      --v6;
    }
    while ( v6 );
    *v22 = *(_OWORD *)v17;
    v22[1] = *((_OWORD *)v17 + 1);
    v22[2] = *((_OWORD *)v17 + 2);
    v22[3] = *((_OWORD *)v17 + 3);
    v22[4] = *((_OWORD *)v17 + 4);
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v32);
    if ( (dwReserved1 & 2) != 0 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v34.nFileSizeLow);
      FilePlaceholderStreamResolver = (unsigned int)CFilePlaceholder::_CreateLocalFileStream(
                                                      &v34.nFileSizeLow,
                                                      *((unsigned int *)a1 + 5),
                                                      *((_QWORD *)*a1 + 14),
                                                      *((unsigned int *)a1 + 6));
      RecordApiQosResult(a1[5], 34300012LL, FilePlaceholderStreamResolver, 0LL, 0LL);
LABEL_35:
      Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v32);
      goto LABEL_36;
    }
    *(_QWORD *)&v34.cFileName[10] = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v34.cFileName[10]);
    LODWORD(FilePlaceholderStreamResolver) = (**(__int64 (__fastcall ***)(Windows::Internal::FilePlaceholderHelper *, GUID *, WCHAR *))*a1)(
                                               *a1,
                                               &GUID_c8b34e60_6ee3_4881_9138_6b4fb6bfb461,
                                               &v34.cFileName[10]);
    if ( (int)FilePlaceholderStreamResolver < 0 )
    {
LABEL_34:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v34.cFileName[10]);
      goto LABEL_35;
    }
    *(_QWORD *)&v34.cFileName[14] = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v34.cFileName[14]);
    LODWORD(FilePlaceholderStreamResolver) = Windows::Internal::FilePlaceholderHelper::CreateFilePlaceholderRemoteStream(
                                               *(Windows::Internal::FilePlaceholderHelper **)&v34.cFileName[6],
                                               a1[4],
                                               *(struct IFilePlaceholderCallback **)&v34.ftLastAccessTime.dwHighDateTime,
                                               v24,
                                               (const struct _GUID *)&v34.cFileName[14],
                                               v31);
    if ( (int)FilePlaceholderStreamResolver < 0 )
    {
LABEL_33:
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v34.cFileName[14]);
      goto LABEL_34;
    }
    v25 = *((_DWORD *)a1 + 6);
    *(_QWORD *)&v34.dwReserved1 = 0LL;
    v26 = ((_DWORD)a1[3] & 0x1003) != 0;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v34.dwReserved1);
    FilePlaceholderStreamResolver = (unsigned int)CreateRandomAccessStreamOnPlaceholderFile(
                                                    *((_QWORD *)*a1 + 14),
                                                    v26,
                                                    HIWORD(v25) & 1,
                                                    *(_QWORD *)&v34.cFileName[14],
                                                    *(_QWORD *)&v34.cFileName[10],
                                                    a1[4],
                                                    *((_DWORD *)a1 + 4),
                                                    &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
                                                    &v34.dwReserved1);
    RecordApiQosResult(a1[5], 34300014LL, FilePlaceholderStreamResolver, 0LL, 0LL);
    if ( (int)FilePlaceholderStreamResolver >= 0 )
    {
      if ( ((_DWORD)a1[3] & 0x11000) == 0x11000 )
        LODWORD(FilePlaceholderStreamResolver) = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&v34.dwReserved1
                                                                                           + 56LL))(
                                                   *(_QWORD *)&v34.dwReserved1,
                                                   0LL);
      if ( (int)FilePlaceholderStreamResolver >= 0 )
      {
        if ( *((_DWORD *)a1 + 5) == 1 )
        {
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v34.nFileSizeLow);
          v27 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, DWORD *))&v34.dwReserved1)(
                  *(_QWORD *)&v34.dwReserved1,
                  &GUID_00000000_0000_0000_c000_000000000046,
                  &v34.nFileSizeLow);
LABEL_31:
          LODWORD(FilePlaceholderStreamResolver) = v27;
          goto LABEL_32;
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v34.nFileSizeLow);
        LODWORD(FilePlaceholderStreamResolver) = CreateStreamOverRandomAccessStream(
                                                   *(_QWORD *)&v34.dwReserved1,
                                                   &GUID_00000000_0000_0000_c000_000000000046,
                                                   &v34.nFileSizeLow);
        if ( (int)FilePlaceholderStreamResolver >= 0 )
        {
          v27 = SetStreamEmulationMode(*(_QWORD *)&v34.nFileSizeLow);
          goto LABEL_31;
        }
      }
    }
LABEL_32:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v34.dwReserved1);
    goto LABEL_33;
  }
LABEL_38:
  v28 = a1[4];
  if ( v28 )
    (*(void (__fastcall **)(Windows::Internal::FilePlaceholderHelper *, _QWORD, _QWORD))(*(_QWORD *)v28 + 48LL))(
      v28,
      (unsigned int)FilePlaceholderStreamResolver,
      *(_QWORD *)&v34.nFileSizeLow);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v34.nFileSizeLow);
  return 0LL;
}
