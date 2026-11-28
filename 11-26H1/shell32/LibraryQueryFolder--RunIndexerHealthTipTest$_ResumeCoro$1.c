/*
 * XREFs of LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1 @ 0x180480030
 * Callers:
 *     ?CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18006F6C0 (-CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180019EE0 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x1800DE6D4 (-start@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800DEF54 (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z @ 0x1801B9C0C (-await_suspend@awaitable@-1--resume_background@winrt@@YA@XZ@QEBAXU-$coroutine_handle@X@experimen.c)
 *     ?LogWhetherAllGalleryItemsAreIndexed@LibraryQueryFolder@@CAXPEAUISearchCatalogManagerInternal@@AEBU_GUID@@V?$tip_test@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@@Z @ 0x180202D58 (-LogWhetherAllGalleryItemsAreIndexed@LibraryQueryFolder@@CAXPEAUISearchCatalogManagerInternal@@A.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180203C04 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogIndexerStatusAndQueuedItemsCount@LibraryQueryFolder@@CAXPEAUISearchCatalogManager@@V?$tip_test@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@@Z @ 0x1802047A4 (-LogIndexerStatusAndQueuedItemsCount@LibraryQueryFolder@@CAXPEAUISearchCatalogManager@@V-$tip_te.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@1@XZ @ 0x18020492C (--C-$tip_test@V-$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@QEAA-.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180204968 (--1-$test_watcher@V-$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@Q.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180204990 (--1-$test_data_control@V-$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@ti.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1802049C8 (--1-$com_ptr_t@V-$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@Uerr_return.c)
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z @ 0x1802066E4 (-current@slim_source_location@impl@winrt@@SA-AU123@IQEBD0@Z.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x180270E88 (-ensure_data@-$tip_test@V-$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@t.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??0hresult_canceled@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z @ 0x1802F7648 (--0hresult_canceled@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z.c)
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@U_GUID@@@experimental@std@@@timespan_awaiter@impl@winrt@@QEAAXU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@U_GUID@@@experimental@std@@@experimental@std@@@Z @ 0x18047C25C (--$await_suspend@Upromise_type@-$coroutine_traits@Ufire_and_forget@winrt@@U_GUID@@@experimental@.c)
 *     ??0?$tip_test@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@QEAA@AEBV01@@Z @ 0x18047C6B0 (--0-$tip_test@V-$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@QEAA@.c)
 *     ??1timespan_awaiter@impl@winrt@@QEAA@XZ @ 0x18047C710 (--1timespan_awaiter@impl@winrt@@QEAA@XZ.c)
 *     ?CreateISearchCatalogManager@@YAJPEAPEAUISearchCatalogManager@@@Z @ 0x18047CC70 (-CreateISearchCatalogManager@@YAJPEAPEAUISearchCatalogManager@@@Z.c)
 *     _CxxThrowException_0 @ 0x1805CBA74 (_CxxThrowException_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall LibraryQueryFolder::RunIndexerHealthTipTest__ResumeCoro_1(__int64 a1)
{
  char *v1; // rdi
  volatile signed __int32 **v2; // rax
  __int64 v3; // rcx
  const struct winrt::impl::slim_source_location *v4; // rax
  void **v5; // r14
  volatile signed __int32 **v6; // rbx
  __int64 v7; // r13
  volatile signed __int32 *v8; // rax
  __int64 (__fastcall ****v9)(_QWORD, GUID *, char *); // r15
  int ISearchCatalogManager; // r12d
  volatile signed __int32 **v11; // rax
  int v12; // eax
  volatile signed __int32 **v13; // rax
  const char *v14; // r9
  int v16; // [rsp+20h] [rbp-B8h]
  _BYTE pExceptionObject[24]; // [rsp+48h] [rbp-90h] BYREF
  __int64 (__fastcall ***v20)(_QWORD, GUID *, char *); // [rsp+60h] [rbp-78h]
  void *v21; // [rsp+68h] [rbp-70h]
  __int64 v22; // [rsp+70h] [rbp-68h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  try
  {
    v1 = (char *)a1;
    switch ( *(_WORD *)(a1 + 8) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_20;
      case 2:
        *(_QWORD *)(a1 + 16) = 0LL;
        v2 = tip2::tip_test<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>::ensure_data((volatile signed __int32 **)(a1 + 16));
        tip2::details::shared_data<0,0,0>::start((__int64)(*v2 + 2), v1 + 184);
        v1[24] = 0;
        *((_WORD *)v1 + 4) = 4;
        `winrt::resume_background'::`2'::awaitable::await_suspend(v3, v1);
        return;
      case 4:
        *(_QWORD *)(a1 + 32) = 0LL;
        *(_QWORD *)(a1 + 40) = 0LL;
        *(_QWORD *)(a1 + 48) = 600000000LL;
        *(_QWORD *)(a1 + 56) = 0LL;
        *(_DWORD *)(a1 + 64) = 0;
        *(_WORD *)(a1 + 8) = 6;
        winrt::impl::timespan_awaiter::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,_GUID>::promise_type>(
          (_QWORD *)(a1 + 32),
          a1);
        return;
      case 5:
        wil::com_ptr_t<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>,wil::err_returncode_policy>((void **)(a1 + 16));
        goto LABEL_20;
      case 6:
        if ( _InterlockedExchange((volatile __int32 *)(a1 + 64), 0) == 2 )
        {
          v4 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(a1 + 200);
          winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)pExceptionObject, v4);
          throw (winrt::hresult_canceled *)pExceptionObject;
        }
        winrt::impl::timespan_awaiter::~timespan_awaiter((winrt::cancellable_promise **)(a1 + 32));
        v5 = (void **)(v1 + 16);
        v6 = tip2::tip_test<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>::ensure_data((volatile signed __int32 **)v1 + 2);
        v7 = (__int64)(v1 + 80);
        *((_QWORD *)v1 + 10) = &tip2::test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>::`vftable';
        wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
          (wil::details::ThreadFailureCallbackHolder *)(v1 + 88),
          (struct wil::details::IFailureCallback *)(v1 + 80),
          0LL,
          1);
        v8 = *v6;
        *((_QWORD *)v1 + 17) = *v6;
        if ( v8 )
          _InterlockedIncrement(v8 + 76);
        try
        {
          v9 = (__int64 (__fastcall ****)(_QWORD, GUID *, char *))(v1 + 144);
          *((_QWORD *)v1 + 18) = 0LL;
          ISearchCatalogManager = CreateISearchCatalogManager((struct ISearchCatalogManager **)v1 + 18);
          if ( ISearchCatalogManager < 0 )
          {
            *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>::operator->(
                           (__int64)(v1 + 16),
                           (__int64 *)v1 + 22)
                      + 296) = ISearchCatalogManager;
            tip2::test_data_control<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>::~test_data_control<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>((__int64 *)v1 + 22);
          }
          else
          {
            v11 = tip2::tip_test<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>::tip_test<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>(
                    (volatile signed __int32 **)v1 + 19,
                    (volatile signed __int32 **)v1 + 2);
            v20 = *v9;
            LibraryQueryFolder::LogIndexerStatusAndQueuedItemsCount((__int64)v20, (__int64)v11);
            *((_QWORD *)v1 + 20) = 0LL;
            v20 = *v9;
            v12 = (**v20)(v20, &GUID_8ada2082_613c_4f68_860e_1d1730883abc, v1 + 160);
            if ( v12 < 0 )
              wil::details::in1diag3::_Throw_Hr(
                retaddr,
                (void *)0x1CA7,
                (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
                (const char *)(unsigned int)v12,
                v16);
            v13 = tip2::tip_test<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>::tip_test<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>(
                    (volatile signed __int32 **)v1 + 21,
                    (volatile signed __int32 **)v1 + 2);
            v22 = *((_QWORD *)v1 + 20);
            LibraryQueryFolder::LogWhetherAllGalleryItemsAreIndexed(v22, (__int64)(v1 + 228), (__int64)v13);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v1 + 20);
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v1 + 18);
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x38F,
            (int)"shell\\shell32\\libraryqueryfolder.cpp",
            v14);
          v7 = (__int64)(v1 + 80);
          v5 = (void **)(v1 + 16);
          v1 = (char *)a1;
        }
        v21 = *v5;
        if ( v21 )
        {
          v21 = *v5;
          tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)v21 + 8);
        }
        tip2::test_watcher<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>::~test_watcher<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>(v7);
        wil::com_ptr_t<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>,wil::err_returncode_policy>(v5);
        goto LABEL_20;
      case 7:
        winrt::impl::timespan_awaiter::~timespan_awaiter((winrt::cancellable_promise **)(a1 + 32));
        wil::com_ptr_t<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>,wil::err_returncode_policy>((void **)v1 + 2);
LABEL_20:
        if ( *((_WORD *)v1 + 5) )
          operator delete(v1, (const struct std::nothrow_t *)0x100);
        break;
      default:
        __debugbreak();
        break;
    }
  }
  catch ( ... )
  {
    *(_WORD *)(a1 + 8) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,IShellItem2 *,IAssocHandler *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
