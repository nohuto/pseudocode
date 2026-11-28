/*
 * XREFs of ?GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18003E450
 * Callers:
 *     ?GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18003F450 (-GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?reset@?$unique_ptr@$$BY0A@USecondaryKeyAttribData@CGameEntry@@U?$default_delete@$$BY0A@USecondaryKeyAttribData@CGameEntry@@@std@@@std@@QEAAXPEAUSecondaryKeyAttribData@CGameEntry@@@Z @ 0x180063B44 (-reset@-$unique_ptr@$$BY0A@USecondaryKeyAttribData@CGameEntry@@U-$default_delete@$$BY0A@USeconda.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801BC6C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1.c)
 *     ??1?$ComPtr@U?$GitInvokeHelper@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@V?$GitPtrSupportsAgile@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@@Internal@3@$01@Details@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BD148 (--1-$ComPtr@U-$GitInvokeHelper@U-$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExpe.c)
 *     ??1?$unique_ptr@$$BY0A@$$CBGU?$default_delete@$$BY0A@$$CBG@std@@@std@@QEAA@XZ @ 0x1801BDB1C (--1-$unique_ptr@$$BY0A@$$CBGU-$default_delete@$$BY0A@$$CBG@std@@@std@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIQueryHelper@KnownGameList@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180200868 (--4-$ComPtr@UIQueryHelper@KnownGameList@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z @ 0x180200ECC (-GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CQueryKnownGameList::GetProcessNameByPID(CQueryKnownGameList *this, DWORD a2, unsigned __int16 **a3)
{
  __int64 v7; // rbx
  signed int ProcessImageInfoByPID; // edi
  unsigned __int64 v9; // rax
  unsigned __int16 *v10; // rsi
  __int64 v11; // rbx
  unsigned __int64 v12; // rax
  unsigned __int16 *v13; // r14
  int v14; // esi
  HANDLE v15; // r13
  signed int LastError; // eax
  signed int v17; // eax
  wchar_t *v18; // rax
  wchar_t *v19; // rdx
  __int64 v20; // rcx
  _WORD *v21; // rax
  int v22; // r8d
  unsigned __int16 *v23; // rcx
  signed __int64 v24; // rdx
  unsigned __int16 v25; // ax
  unsigned __int64 v26; // rax
  void *v27; // rax
  __int64 v28; // rdx
  int v29; // [rsp+20h] [rbp-E0h]
  unsigned int *v30; // [rsp+28h] [rbp-D8h]
  unsigned __int16 *v31; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v32[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v33; // [rsp+40h] [rbp-C0h] BYREF
  DWORD dwSize; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v35; // [rsp+50h] [rbp-B0h]
  WCHAR ExeName; // [rsp+60h] [rbp-A0h] BYREF
  char v37[2078]; // [rsp+62h] [rbp-9Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+8C8h] [rbp+7C8h]

  v35 = -2LL;
  if ( !a3 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x248,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL,
      v29);
    return 2147500035LL;
  }
  v33 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((char *)this + 72, &v31);
  Microsoft::WRL::ComPtr<KnownGameList::IQueryHelper>::operator=(&v33, (char *)this + 64);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,2>,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,2>,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v31);
  v7 = v33;
  if ( !v33 )
  {
    v11 = 260LL;
    *(_DWORD *)v32 = 260;
    v31 = 0LL;
    v12 = 520LL;
    if ( !is_mul_ok(0x104uLL, 2uLL) )
      v12 = -1LL;
    v13 = (unsigned __int16 *)operator new[](v12, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v13 )
    {
      v28 = 613LL;
      goto LABEL_55;
    }
    operator delete[](0LL);
    v31 = v13;
    ProcessImageInfoByPID = 0;
    v14 = 0;
    ExeName = 0;
    memset_0(v37, 0, sizeof(v37));
    dwSize = 1040;
    v15 = OpenProcess(0x1000u, 0, a2);
    if ( v15 )
      goto LABEL_41;
    LastError = GetLastError();
    ProcessImageInfoByPID = LastError;
    if ( LastError > 0 )
      ProcessImageInfoByPID = (unsigned __int16)LastError | 0x80070000;
    if ( ProcessImageInfoByPID >= 0 )
    {
LABEL_41:
      if ( !QueryFullProcessImageNameW(v15, 0, &ExeName, &dwSize) )
      {
        v17 = GetLastError();
        ProcessImageInfoByPID = v17;
        if ( v17 > 0 )
          ProcessImageInfoByPID = (unsigned __int16)v17 | 0x80070000;
      }
      if ( ProcessImageInfoByPID >= 0 )
      {
        v18 = wcsrchr((const wchar_t *)&ExeName, 0x5Cu);
        if ( v18 )
        {
          *v18 = 0;
          v19 = v18 + 1;
          if ( v18 == (wchar_t *)-2LL )
          {
            v14 = -2147024809;
          }
          else
          {
            v20 = 0x7FFFFFFFLL;
            v21 = v18 + 1;
            while ( *v21 )
            {
              ++v21;
              if ( !--v20 )
              {
                v14 = -2147024809;
                v22 = 0;
                goto LABEL_30;
              }
            }
            v22 = 0x7FFFFFFF - v20;
LABEL_30:
            if ( v14 >= 0 )
            {
              v23 = v13;
              v14 = 0;
              v24 = (char *)v19 - (char *)v13;
              while ( v11 != -2147483386 )
              {
                v25 = *(unsigned __int16 *)((char *)v23 + v24);
                if ( !v25 )
                  break;
                *v23++ = v25;
                if ( !--v11 )
                {
                  --v23;
                  v14 = -2147024774;
                  break;
                }
              }
              *v23 = 0;
              LODWORD(v11) = v22 + 1;
              *(_DWORD *)v32 = v22 + 1;
            }
          }
        }
        else
        {
          ProcessImageInfoByPID = -2147418113;
        }
      }
      if ( v15 )
        CloseHandle(v15);
      if ( ProcessImageInfoByPID >= 0 )
      {
        if ( v14 >= 0 )
          goto LABEL_52;
        ProcessImageInfoByPID = v14;
      }
    }
    if ( ProcessImageInfoByPID == -2147024774 )
    {
      v26 = 2LL * (unsigned int)v11;
      if ( !is_mul_ok((unsigned int)v11, 2uLL) )
        v26 = -1LL;
      v27 = operator new[](v26, (const struct std::nothrow_t *)&std::nothrow);
      std::unique_ptr<CGameEntry::SecondaryKeyAttribData [0]>::reset(&v31, v27);
      v13 = v31;
      if ( !v31 )
      {
        v28 = 619LL;
LABEL_55:
        ProcessImageInfoByPID = -2147024882;
        goto LABEL_56;
      }
      ProcessImageInfoByPID = Common::GetProcessImageInfoByPID(a2, v31, v32, 0LL, 0LL, v30);
    }
    if ( ProcessImageInfoByPID < 0 )
    {
      v28 = 623LL;
LABEL_56:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v28,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)(unsigned int)ProcessImageInfoByPID,
        v29);
      goto LABEL_57;
    }
LABEL_52:
    v31 = 0LL;
    *a3 = v13;
LABEL_53:
    std::unique_ptr<unsigned short const [0]>::~unique_ptr<unsigned short const [0]>(&v31);
    ProcessImageInfoByPID = 0;
    goto LABEL_58;
  }
  ProcessImageInfoByPID = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, unsigned __int16 *))(*(_QWORD *)v33 + 24LL))(
                            v33,
                            a2,
                            0LL,
                            v32);
  if ( ProcessImageInfoByPID >= 0 )
  {
    v9 = 2LL * *(unsigned int *)v32;
    if ( !is_mul_ok(*(unsigned int *)v32, 2uLL) )
      v9 = -1LL;
    v10 = (unsigned __int16 *)operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
    v31 = v10;
    if ( !v10 )
    {
      ProcessImageInfoByPID = -2147024882;
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x258,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8007000ELL,
        v29);
LABEL_57:
      std::unique_ptr<unsigned short const [0]>::~unique_ptr<unsigned short const [0]>(&v31);
      goto LABEL_58;
    }
    ProcessImageInfoByPID = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int16 *, unsigned __int16 *))(*(_QWORD *)v7 + 24LL))(
                              v7,
                              a2,
                              v10,
                              v32);
    if ( ProcessImageInfoByPID < 0 )
      goto LABEL_57;
    v31 = 0LL;
    *a3 = v10;
    goto LABEL_53;
  }
LABEL_58:
  Microsoft::WRL::ComPtr<Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitPtrSupportsAgile<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>>,2>>::~ComPtr<Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitPtrSupportsAgile<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>>,2>>(&v33);
  return (unsigned int)ProcessImageInfoByPID;
}
