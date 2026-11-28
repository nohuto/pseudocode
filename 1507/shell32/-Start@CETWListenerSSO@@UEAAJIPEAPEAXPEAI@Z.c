/*
 * XREFs of ?Start@CETWListenerSSO@@UEAAJIPEAPEAXPEAI@Z @ 0x1803C5240
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800B8964 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAXXZ @ 0x1800FBA24 (-RemoveAll@-$CTSimpleArray@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V-$.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IsStartMenuEnabled@@YA_NXZ @ 0x180138668 (-IsStartMenuEnabled@@YA_NXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$CTSmartObj@PEAVCETWListener@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1803C51E0 (-Release@-$CTSmartObj@PEAVCETWListener@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@.c)
 *     ??0CETWListener@@QEAA@XZ @ 0x1805B6B5C (--0CETWListener@@QEAA@XZ.c)
 *     ?StartListener@CETWListener@@QEAAJAEBV?$CCoSimpleArray@U_GUID@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@@@Q6AXPEAU_EVENT_RECORD@@@Z@Z @ 0x1805B6C9C (-StartListener@CETWListener@@QEAAJAEBV-$CCoSimpleArray@U_GUID@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 *     ?CreateAndInitializeFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@YAJPEAUIQuestionLoader@123@PEAUIFeedbackQuestionState@123@AEBU_GUID@@PEAPEAX@Z @ 0x1805B7E24 (-CreateAndInitializeFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@YAJPEAUIQuesti.c)
 *     ?CreateFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@YAJPEAUHKEY__@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1805B7EA8 (-CreateFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@YAJPEAUHKEY__@@PEBGAEBU_GUID@@P.c)
 *     ?CreateInstance_IQuestionLoader@FeedbackQuestions@Internal@Windows@@YAJPEAPEAUIQuestionLoader@123@PEBGKPEAX@Z @ 0x1805BB224 (-CreateInstance_IQuestionLoader@FeedbackQuestions@Internal@Windows@@YAJPEAPEAUIQuestionLoader@12.c)
 */

__int64 __fastcall CETWListenerSSO::Start(CETWListenerSSO *this, __int64 a2, void **a3, unsigned int *a4)
{
  CETWListener *v7; // rbx
  CETWListener *v8; // rax
  CETWListener **v9; // rsi
  void **v10; // r14
  HANDLE EventW; // rbx
  const unsigned __int16 *v12; // r8
  HKEY v13; // rdx
  Windows::Internal::FeedbackQuestions *v14; // rcx
  const unsigned __int16 *v15; // r8
  struct Windows::Internal::FeedbackQuestions::IFeedbackQuestionState *v16; // r8
  __int64 v17; // rdi
  void *SecuritySet; // [rsp+20h] [rbp-E0h]
  void **SecuritySeta; // [rsp+20h] [rbp-E0h]
  void **SecuritySetb; // [rsp+20h] [rbp-E0h]
  struct _GUID v22; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+40h] [rbp-C0h]
  __int64 v24; // [rsp+48h] [rbp-B8h]
  __int64 v25; // [rsp+50h] [rbp-B0h]
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Buffer[264]; // [rsp+270h] [rbp+170h] BYREF

  *a4 = 0;
  v7 = 0LL;
  if ( IsStartMenuEnabled() )
  {
    v8 = (CETWListener *)operator new((DirectUI *)0x1D0, (const struct std::nothrow_t *)&std::nothrow);
    if ( v8 )
      v7 = CETWListener::CETWListener(v8);
    v9 = (CETWListener **)((char *)this + 16);
    CTSmartObj<CETWListener *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((CETWListener **)this + 2);
    *((_QWORD *)this + 2) = v7;
    if ( !v7 )
    {
      LODWORD(v7) = -2147024882;
      return (unsigned int)v7;
    }
    LODWORD(v7) = SHGetFolderPathEx(&FOLDERID_LocalAppData, 0x4000LL, 0LL, pszPath, 260);
    if ( (int)v7 >= 0 )
    {
      LODWORD(v7) = StringCchCatW(pszPath, 260LL, (char *)L"\\Microsoft\\Windows\\Explorer\\DefaultQuestions.json");
      if ( (int)v7 >= 0 )
      {
        if ( !PathFileExistsW(pszPath) )
        {
          if ( !GetSystemDirectoryW(Buffer, 0x104u) )
          {
            LODWORD(v7) = ResultFromKnownLastError();
            if ( (int)v7 < 0 )
              return (unsigned int)v7;
          }
          LODWORD(v7) = StringCchCatW(Buffer, 260LL, (char *)L"\\DefaultQuestions.json");
          if ( (int)v7 < 0 )
            return (unsigned int)v7;
          if ( CopyFileW(Buffer, pszPath, 0) )
            goto LABEL_15;
          LODWORD(v7) = ResultFromKnownLastError();
        }
        if ( (int)v7 < 0 )
          return (unsigned int)v7;
LABEL_15:
        v10 = (void **)((char *)this + 24);
        EventW = CreateEventW(0LL, 0, 0, 0LL);
        CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)this + 3);
        *((_QWORD *)this + 3) = EventW;
        if ( EventW || (LODWORD(v7) = ResultFromKnownLastError(), (int)v7 >= 0) )
        {
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 4);
          LODWORD(v7) = Windows::Internal::FeedbackQuestions::CreateInstance_IQuestionLoader(
                          (CETWListenerSSO *)((char *)this + 32),
                          (struct Windows::Internal::FeedbackQuestions::IQuestionLoader **)pszPath,
                          v12,
                          (unsigned int)*v10,
                          SecuritySet);
          if ( (int)v7 >= 0 )
          {
            *(_QWORD *)&v22.Data1 = 0LL;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v22);
            LODWORD(v7) = Windows::Internal::FeedbackQuestions::CreateFeedbackQuestionState(
                            v14,
                            v13,
                            v15,
                            &v22,
                            SecuritySeta);
            if ( (int)v7 >= 0 )
            {
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&g_spProcessEvent);
              LODWORD(v7) = Windows::Internal::FeedbackQuestions::CreateAndInitializeFeedbackQuestionGenerator(
                              *((Windows::Internal::FeedbackQuestions **)this + 4),
                              *(struct Windows::Internal::FeedbackQuestions::IQuestionLoader **)&v22.Data1,
                              v16,
                              &g_spProcessEvent,
                              SecuritySetb);
              if ( (int)v7 >= 0 )
              {
                v17 = *((_QWORD *)this + 4);
                *(_QWORD *)v22.Data4 = 0LL;
                v23 = 0LL;
                v24 = 0LL;
                v25 = 0LL;
                LODWORD(v7) = (*(__int64 (__fastcall **)(__int64, unsigned __int8 *))(*(_QWORD *)v17 + 40LL))(
                                v17,
                                v22.Data4);
                if ( (int)v7 >= 0 )
                {
                  LODWORD(v7) = CETWListener::StartListener(*v9);
                  if ( (int)v7 >= 0 )
                  {
                    *a3 = *v10;
                    *a4 = 1;
                  }
                }
                CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerData *,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>>::RemoveAll((__int64)v22.Data4);
              }
            }
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v22);
          }
        }
      }
    }
  }
  return (unsigned int)v7;
}
