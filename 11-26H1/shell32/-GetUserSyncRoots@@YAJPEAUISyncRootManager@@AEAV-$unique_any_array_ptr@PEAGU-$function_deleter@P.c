/*
 * XREFs of ?GetUserSyncRoots@@YAJPEAUISyncRootManager@@AEAV?$unique_any_array_ptr@PEAGU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@U?$unique_any_array_deleter@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@2@_K@wil@@@Z @ 0x180268CD4
 * Callers:
 *     ?AddSyncRootsToComboBox@@YAJPEAHPEAUHWND__@@PEAVCFolderOptionsPsx@@W4NavigationTarget@FileExplorer@Shell@Internal@Windows@@@Z @ 0x18021928C (-AddSyncRootsToComboBox@@YAJPEAHPEAUHWND__@@PEAVCFolderOptionsPsx@@W4NavigationTarget@FileExplor.c)
 *     ??R_lambda_c03aaa5880e7b5d8306fc59a0c5250b9_@@QEBA@XZ @ 0x18038E414 (--R_lambda_c03aaa5880e7b5d8306fc59a0c5250b9_@@QEBA@XZ.c)
 *     ?GetNavTargetToSyncRoot@COpenDefaultLocationCommand@@SAJPEAPEAUIShellItem@@@Z @ 0x18038E924 (-GetNavTargetToSyncRoot@COpenDefaultLocationCommand@@SAJPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A2664 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x1801F16F8 (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180226A58 (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180233F00 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?reset@?$unique_any_array_ptr@PEAGU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@U?$unique_any_array_deleter@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@2@_K@wil@@QEAAXXZ @ 0x180268E38 (-reset@-$unique_any_array_ptr@PEAGU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@U-.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18038E3E4 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalF.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetUserSyncRoots(__int64 a1, void **a2)
{
  int CurrentUserSid; // eax
  unsigned int LastError; // ebx
  BOOL v6; // ebx
  const char *v7; // r9
  __int64 (__fastcall *v8)(__int64, void *, LPWSTR *, void **); // rbx
  int v9; // eax
  PSID Sid; // [rsp+30h] [rbp-30h] BYREF
  void **v12; // [rsp+38h] [rbp-28h] BYREF
  LPWSTR StringSid; // [rsp+40h] [rbp-20h] BYREF
  char v14; // [rsp+48h] [rbp-18h]
  void *v15; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  Sid = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    &Sid,
    0LL);
  CurrentUserSid = GetCurrentUserSid(&Sid);
  LastError = CurrentUserSid;
  if ( CurrentUserSid >= 0 )
  {
    v15 = 0LL;
    v12 = &v15;
    StringSid = 0LL;
    v14 = 1;
    v6 = ConvertSidToStringSidW(Sid, &StringSid);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v12);
    if ( v6 )
    {
      v8 = *(__int64 (__fastcall **)(__int64, void *, LPWSTR *, void **))(*(_QWORD *)a1 + 192LL);
      wil::unique_any_array_ptr<unsigned short *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>,unsigned __int64>::reset(a2);
      v12 = a2;
      LODWORD(StringSid) = 0;
      BYTE4(StringSid) = 1;
      v9 = v8(a1, v15, &StringSid, a2);
      LastError = v9;
      if ( BYTE4(StringSid) )
        v12[1] = (void *)(unsigned int)StringSid;
      if ( v9 >= 0 )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v15);
        LastError = 0;
        goto LABEL_11;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12,
        (int)"shell\\inc\\SyncRootHelpers.h",
        (const char *)(unsigned int)v9);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x10,
                    (__int64)"shell\\inc\\SyncRootHelpers.h",
                    v7);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v15);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD,
      (int)"shell\\inc\\SyncRootHelpers.h",
      (const char *)(unsigned int)CurrentUserSid);
  }
LABEL_11:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&Sid);
  return LastError;
}
