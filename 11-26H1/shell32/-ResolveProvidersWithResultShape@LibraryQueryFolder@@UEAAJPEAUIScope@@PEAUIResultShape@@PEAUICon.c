/*
 * XREFs of ?ResolveProvidersWithResultShape@LibraryQueryFolder@@UEAAJPEAUIScope@@PEAUIResultShape@@PEAUICondition@@W4FULLTEXT_HANDLE_TYPE@@PEAUIServiceProvider@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18047FCD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z @ 0x180086948 (-IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z.c)
 *     ?IsFileDialog@@YAHPEAUIUnknown@@@Z @ 0x180270654 (-IsFileDialog@@YAHPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1802C2F6C (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?LibraryQueryFolder_NoSourcesInScopeLibrary@LibraryQueryFolderTelemetry@@SAXXZ @ 0x18047EF20 (-LibraryQueryFolder_NoSourcesInScopeLibrary@LibraryQueryFolderTelemetry@@SAXXZ.c)
 *     ?LibraryScopeHasNoSources@@YA_NAEBU_GUID@@@Z @ 0x18047EF4C (-LibraryScopeHasNoSources@@YA_NAEBU_GUID@@@Z.c)
 *     ?ShowIndexerConfirmationMessage@@YAJPEAUHWND__@@PEBGII@Z @ 0x180480674 (-ShowIndexerConfirmationMessage@@YAJPEAUHWND__@@PEBGII@Z.c)
 *     ?ShowNoIndexerInAppMessage@@YAJPEAUHWND__@@PEBGII@Z @ 0x1804807EC (-ShowNoIndexerInAppMessage@@YAJPEAUHWND__@@PEBGII@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall LibraryQueryFolder::ResolveProvidersWithResultShape(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        IUnknown *punk,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rcx
  int v21; // eax
  int v22; // eax
  const unsigned __int16 *v23; // rdx
  int v24; // eax
  HWND v26; // [rsp+60h] [rbp-41h] BYREF
  __int64 v27; // [rsp+68h] [rbp-39h] BYREF
  int v28; // [rsp+70h] [rbp-31h] BYREF
  void *v29; // [rsp+78h] [rbp-29h] BYREF
  void *ppvOut; // [rsp+80h] [rbp-21h] BYREF
  __int64 *v31; // [rsp+88h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+47h]

  v31 = 0LL;
  v13 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 **))(a1 + 64))(
          *(_QWORD *)(a1 + 64),
          &GUID_8cd129fd_2158_49df_96a6_9eb9dbe5c40c,
          &v31);
  v14 = v13;
  if ( v13 >= 0 )
  {
    v27 = 0LL;
    v15 = *v31;
    v27 = 0LL;
    v16 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, int, IUnknown *, __int64, GUID *, __int64 *))(v15 + 32))(
            v31,
            a2,
            a3,
            a4,
            a5,
            punk,
            a7,
            &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
            &v27);
    v14 = v16;
    if ( v16 >= 0 )
    {
      v28 = 0;
      v16 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v27 + 24LL))(v27, &v28);
      v14 = v16;
      if ( v16 >= 0 )
      {
        if ( !v28 )
        {
          if ( LibraryScopeHasNoSources((const struct _GUID *)(a1 + 152), v18, v19) )
          {
            LibraryQueryFolderTelemetry::LibraryQueryFolder_NoSourcesInScopeLibrary(v20);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v27);
            v14 = -2147217661;
            goto LABEL_26;
          }
          if ( (int)IUnknown_ServiceExists(punk, (const struct _GUID *)&SID_EnumerationErrorSink) < 0 )
          {
            v26 = 0LL;
            ppvOut = 0LL;
            if ( IUnknown_QueryService(punk, &IID_IFolderView, &GUID_000214e3_0000_0000_c000_000000000046, &ppvOut) >= 0 )
            {
              v21 = (*(__int64 (__fastcall **)(void *, HWND *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v26);
              if ( v21 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x30F,
                  (int)"shell\\shell32\\libraryqueryfolder.cpp",
                  (const char *)(unsigned int)v21);
            }
            v22 = IsFileDialog(punk);
            v23 = *(const unsigned __int16 **)(a1 + 112);
            if ( v22 )
            {
              ShowNoIndexerInAppMessage(v26, v23, *(_DWORD *)(a1 + 144), *(_DWORD *)(a1 + 148));
            }
            else if ( !(unsigned int)ShowIndexerConfirmationMessage(
                                       v26,
                                       v23,
                                       *(_DWORD *)(a1 + 136),
                                       *(_DWORD *)(a1 + 140)) )
            {
              v29 = 0LL;
              if ( CoCreateInstanceAsAdmin(
                     v26,
                     &GUID_76be8257_c4c0_4d37_90c0_a23372254d27,
                     &GUID_275114fc_951f_49ea_b60d_b22040b027f5,
                     &v29) >= 0 )
              {
                v24 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v29 + 64LL))(v29);
                if ( v24 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x31F,
                    (int)"shell\\shell32\\libraryqueryfolder.cpp",
                    (const char *)(unsigned int)v24);
              }
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v29);
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
          }
        }
        v16 = (**(__int64 (__fastcall ***)(__int64, __int64, __int64))v27)(v27, a8, a9);
        v14 = v16;
        if ( v16 >= 0 )
        {
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v27);
          v14 = 0;
          goto LABEL_26;
        }
        v17 = 805LL;
      }
      else
      {
        v17 = 759LL;
      }
    }
    else
    {
      v17 = 756LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v16);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v27);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F0,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v13);
  }
LABEL_26:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v31);
  return v14;
}
