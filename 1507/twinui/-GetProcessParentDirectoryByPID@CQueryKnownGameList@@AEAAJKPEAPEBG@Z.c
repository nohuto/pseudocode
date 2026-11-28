/*
 * XREFs of ?GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18020108C
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18003E980 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?reset@?$unique_ptr@$$BY0A@USecondaryKeyAttribData@CGameEntry@@U?$default_delete@$$BY0A@USecondaryKeyAttribData@CGameEntry@@@std@@@std@@QEAAXPEAUSecondaryKeyAttribData@CGameEntry@@@Z @ 0x180063B44 (-reset@-$unique_ptr@$$BY0A@USecondaryKeyAttribData@CGameEntry@@U-$default_delete@$$BY0A@USeconda.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801BC6C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1.c)
 *     ??1?$ComPtr@U?$GitInvokeHelper@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@V?$GitPtrSupportsAgile@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@@Internal@3@$01@Details@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BD148 (--1-$ComPtr@U-$GitInvokeHelper@U-$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExpe.c)
 *     ??1?$unique_ptr@$$BY0A@$$CBGU?$default_delete@$$BY0A@$$CBG@std@@@std@@QEAA@XZ @ 0x1801BDB1C (--1-$unique_ptr@$$BY0A@$$CBGU-$default_delete@$$BY0A@$$CBG@std@@@std@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIQueryHelper@KnownGameList@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180200868 (--4-$ComPtr@UIQueryHelper@KnownGameList@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z @ 0x180200ECC (-GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CQueryKnownGameList::GetProcessParentDirectoryByPID(
        CQueryKnownGameList *this,
        DWORD a2,
        unsigned int **a3)
{
  __int64 v7; // rbx
  int ProcessImageInfoByPID; // edi
  size_t v9; // rax
  unsigned int *v10; // r14
  size_t v11; // rax
  void *v12; // rax
  unsigned int *v13; // rbx
  __int64 v14; // rdx
  size_t v15; // rax
  void *v16; // rax
  __int64 v17[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  _RTL_CRITICAL_SECTION *v19; // [rsp+80h] [rbp+40h] BYREF
  unsigned int *v20; // [rsp+88h] [rbp+48h] BYREF

  v17[1] = -2LL;
  if ( !a3 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x2D7,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  v17[0] = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 72, (__int64)&v19);
  Microsoft::WRL::ComPtr<KnownGameList::IQueryHelper>::operator=(v17, (__int64 *)this + 8);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,2>,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,2>,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v19);
  v7 = v17[0];
  if ( !v17[0] )
  {
    LODWORD(v19) = 260;
    v20 = 0LL;
    v11 = 520LL;
    if ( !is_mul_ok(0x104uLL, 2uLL) )
      v11 = -1LL;
    v12 = operator new[](v11, (const struct std::nothrow_t *)&std::nothrow);
    std::unique_ptr<CGameEntry::SecondaryKeyAttribData [0]>::reset((void **)&v20, v12);
    v13 = v20;
    if ( !v20 )
    {
      v14 = 756LL;
LABEL_20:
      ProcessImageInfoByPID = -2147024882;
      goto LABEL_24;
    }
    ProcessImageInfoByPID = Common::GetProcessImageInfoByPID(a2, 0LL, 0LL, (char *)v20, (unsigned __int16 *)&v19);
    if ( ProcessImageInfoByPID == -2147024774 )
    {
      v15 = 2LL * (unsigned int)v19;
      if ( !is_mul_ok((unsigned int)v19, 2uLL) )
        v15 = -1LL;
      v16 = operator new[](v15, (const struct std::nothrow_t *)&std::nothrow);
      std::unique_ptr<CGameEntry::SecondaryKeyAttribData [0]>::reset((void **)&v20, v16);
      v13 = v20;
      if ( !v20 )
      {
        v14 = 763LL;
        goto LABEL_20;
      }
      ProcessImageInfoByPID = Common::GetProcessImageInfoByPID(a2, 0LL, 0LL, (char *)v20, (unsigned __int16 *)&v19);
    }
    if ( ProcessImageInfoByPID >= 0 )
    {
      v20 = 0LL;
      *a3 = v13;
      goto LABEL_27;
    }
    v14 = 767LL;
LABEL_24:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)(unsigned int)ProcessImageInfoByPID);
    goto LABEL_25;
  }
  ProcessImageInfoByPID = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _RTL_CRITICAL_SECTION **))(*(_QWORD *)v17[0] + 48LL))(
                            v17[0],
                            a2,
                            0LL,
                            &v19);
  if ( ProcessImageInfoByPID >= 0 )
  {
    v9 = 2LL * (unsigned int)v19;
    if ( !is_mul_ok((unsigned int)v19, 2uLL) )
      v9 = -1LL;
    v10 = (unsigned int *)operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
    v20 = v10;
    if ( !v10 )
    {
      ProcessImageInfoByPID = -2147024882;
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x2E7,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8007000ELL);
LABEL_25:
      std::unique_ptr<unsigned short const [0]>::~unique_ptr<unsigned short const [0]>((void **)&v20);
      goto LABEL_28;
    }
    ProcessImageInfoByPID = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *, _RTL_CRITICAL_SECTION **))(*(_QWORD *)v7 + 48LL))(
                              v7,
                              a2,
                              v10,
                              &v19);
    if ( ProcessImageInfoByPID < 0 )
      goto LABEL_25;
    v20 = 0LL;
    *a3 = v10;
LABEL_27:
    std::unique_ptr<unsigned short const [0]>::~unique_ptr<unsigned short const [0]>((void **)&v20);
    ProcessImageInfoByPID = 0;
  }
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitPtrSupportsAgile<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>>,2>>::~ComPtr<Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitPtrSupportsAgile<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>>,2>>(v17);
  return (unsigned int)ProcessImageInfoByPID;
}
