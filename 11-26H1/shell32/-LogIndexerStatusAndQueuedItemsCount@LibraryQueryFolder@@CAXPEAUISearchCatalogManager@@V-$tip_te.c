/*
 * XREFs of ?LogIndexerStatusAndQueuedItemsCount@LibraryQueryFolder@@CAXPEAUISearchCatalogManager@@V?$tip_test@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@@Z @ 0x1802047A4
 * Callers:
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1 @ 0x180480030 (LibraryQueryFolder--RunIndexerHealthTipTest$_ResumeCoro$1.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180203C04 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@1@XZ @ 0x18020492C (--C-$tip_test@V-$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@QEAA-.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180204990 (--1-$test_data_control@V-$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@ti.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1802049C8 (--1-$com_ptr_t@V-$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@Uerr_return.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LibraryQueryFolder::LogIndexerStatusAndQueuedItemsCount(__int64 a1, __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  int v6; // ebx
  int v7; // eax
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v12; // [rsp+20h] [rbp-40h]
  _BYTE v13[8]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h]
  int v15; // [rsp+40h] [rbp-20h] BYREF
  int v16; // [rsp+44h] [rbp-1Ch] BYREF
  int v17; // [rsp+48h] [rbp-18h] BYREF
  int v18; // [rsp+4Ch] [rbp-14h] BYREF
  int v19; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v14 = a2;
  v15 = 2;
  v16 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)a1 + 48LL))(a1, &v15, &v16);
  if ( v4 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x349,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v4,
      v12);
  v5 = v15;
  *(_DWORD *)(*(_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>::operator->(
                           a2,
                           v13)
            + 272LL) = v5;
  tip2::test_data_control<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>::~test_data_control<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>(v13);
  v6 = v16;
  *(_DWORD *)(*(_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>::operator->(
                           a2,
                           v13)
            + 276LL) = v6;
  tip2::test_data_control<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>::~test_data_control<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>(v13);
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v7 = (*(__int64 (__fastcall **)(__int64, int *, int *, int *))(*(_QWORD *)a1 + 128LL))(a1, &v17, &v18, &v19);
  if ( v7 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x351,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v7,
      v12);
  v8 = v17;
  *(_DWORD *)(*(_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>::operator->(
                           a2,
                           v13)
            + 280LL) = v8;
  tip2::test_data_control<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>::~test_data_control<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>(v13);
  v9 = v18;
  *(_DWORD *)(*(_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>::operator->(
                           a2,
                           v13)
            + 284LL) = v9;
  tip2::test_data_control<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>::~test_data_control<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>(v13);
  v10 = v19;
  *(_DWORD *)(*(_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>::operator->(
                           a2,
                           v13)
            + 288LL) = v10;
  tip2::test_data_control<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>::~test_data_control<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>(v13);
  return wil::com_ptr_t<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>,wil::err_returncode_policy>(a2);
}
