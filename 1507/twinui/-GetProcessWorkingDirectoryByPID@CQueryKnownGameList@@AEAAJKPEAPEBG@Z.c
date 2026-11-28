/*
 * XREFs of ?GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x180201320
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
 *     ?GetProcessWorkingDirectoryByPID@Common@@YAJK_NPEAGPEAK@Z @ 0x1802015A0 (-GetProcessWorkingDirectoryByPID@Common@@YAJK_NPEAGPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CQueryKnownGameList::GetProcessWorkingDirectoryByPID(
        CQueryKnownGameList *this,
        DWORD a2,
        const unsigned __int16 **a3)
{
  unsigned int *v7; // rbx
  int ProcessWorkingDirectoryByPID; // edi
  size_t v9; // rax
  unsigned __int16 *v10; // r15
  size_t v11; // rax
  void *v12; // rax
  unsigned int v13; // edx
  const unsigned __int16 *v14; // rbx
  __int64 v15; // rdx
  size_t v16; // rax
  void *v17; // rax
  unsigned int v18; // edx
  unsigned int *v19[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  _RTL_CRITICAL_SECTION *v21; // [rsp+70h] [rbp+40h] BYREF
  _BOOL8 v22; // [rsp+78h] [rbp+48h] BYREF

  v19[1] = (unsigned int *)-2LL;
  if ( !a3 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x2A2,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  v19[0] = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 72, (__int64)&v21);
  Microsoft::WRL::ComPtr<KnownGameList::IQueryHelper>::operator=((__int64 *)v19, (__int64 *)this + 8);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,2>,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,2>,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v21);
  v7 = v19[0];
  if ( !v19[0] )
  {
    LODWORD(v21) = 260;
    v22 = 0LL;
    v11 = 520LL;
    if ( !is_mul_ok(0x104uLL, 2uLL) )
      v11 = -1LL;
    v12 = operator new[](v11, (const struct std::nothrow_t *)&std::nothrow);
    std::unique_ptr<CGameEntry::SecondaryKeyAttribData [0]>::reset((void **)&v22, v12);
    v14 = (const unsigned __int16 *)v22;
    if ( !v22 )
    {
      v15 = 703LL;
LABEL_20:
      ProcessWorkingDirectoryByPID = -2147024882;
      goto LABEL_24;
    }
    ProcessWorkingDirectoryByPID = Common::GetProcessWorkingDirectoryByPID(
                                     a2,
                                     v13,
                                     v22,
                                     (unsigned __int16 *)&v21,
                                     v19[0]);
    if ( ProcessWorkingDirectoryByPID == -2147024774 )
    {
      v16 = 2LL * (unsigned int)v21;
      if ( !is_mul_ok((unsigned int)v21, 2uLL) )
        v16 = -1LL;
      v17 = operator new[](v16, (const struct std::nothrow_t *)&std::nothrow);
      std::unique_ptr<CGameEntry::SecondaryKeyAttribData [0]>::reset((void **)&v22, v17);
      v14 = (const unsigned __int16 *)v22;
      if ( !v22 )
      {
        v15 = 711LL;
        goto LABEL_20;
      }
      ProcessWorkingDirectoryByPID = Common::GetProcessWorkingDirectoryByPID(
                                       a2,
                                       v18,
                                       v22,
                                       (unsigned __int16 *)&v21,
                                       v19[0]);
    }
    if ( ProcessWorkingDirectoryByPID >= 0 )
    {
      v22 = 0LL;
      *a3 = v14;
      goto LABEL_27;
    }
    v15 = 717LL;
LABEL_24:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)(unsigned int)ProcessWorkingDirectoryByPID);
    goto LABEL_25;
  }
  ProcessWorkingDirectoryByPID = (*(__int64 (__fastcall **)(unsigned int *, _QWORD, _QWORD, _RTL_CRITICAL_SECTION **))(*(_QWORD *)v19[0] + 40LL))(
                                   v19[0],
                                   a2,
                                   0LL,
                                   &v21);
  if ( ProcessWorkingDirectoryByPID >= 0 )
  {
    v9 = 2LL * (unsigned int)v21;
    if ( !is_mul_ok((unsigned int)v21, 2uLL) )
      v9 = -1LL;
    v10 = (unsigned __int16 *)operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
    v22 = (_BOOL8)v10;
    if ( !v10 )
    {
      ProcessWorkingDirectoryByPID = -2147024882;
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x2B2,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8007000ELL);
LABEL_25:
      std::unique_ptr<unsigned short const [0]>::~unique_ptr<unsigned short const [0]>((void **)&v22);
      goto LABEL_28;
    }
    ProcessWorkingDirectoryByPID = (*(__int64 (__fastcall **)(unsigned int *, _QWORD, unsigned __int16 *, _RTL_CRITICAL_SECTION **))(*(_QWORD *)v7 + 40LL))(
                                     v7,
                                     a2,
                                     v10,
                                     &v21);
    if ( ProcessWorkingDirectoryByPID < 0 )
      goto LABEL_25;
    v22 = 0LL;
    *a3 = v10;
LABEL_27:
    std::unique_ptr<unsigned short const [0]>::~unique_ptr<unsigned short const [0]>((void **)&v22);
    ProcessWorkingDirectoryByPID = 0;
  }
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitPtrSupportsAgile<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>>,2>>::~ComPtr<Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitPtrSupportsAgile<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>>,2>>((__int64 *)v19);
  return (unsigned int)ProcessWorkingDirectoryByPID;
}
