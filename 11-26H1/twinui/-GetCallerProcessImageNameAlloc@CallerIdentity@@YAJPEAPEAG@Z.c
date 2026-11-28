/*
 * XREFs of ?GetCallerProcessImageNameAlloc@CallerIdentity@@YAJPEAPEAG@Z @ 0x1800A4E08
 * Callers:
 *     ?CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJumpListItem@235@PEAPEAUIShellLinkW@@@Z @ 0x180019604 (-CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAA.c)
 * Callees:
 *     ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QEAA@XZ @ 0x18001090C (--1-$MoveOnCopy@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18001B608 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x18001C5A0 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x180030474 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ??0_lambda_a507778de687e4b032a352983cd46984_@@QEAA@PEAV?$SimpleVectorIterator@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAPEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z @ 0x18011575C (--0_lambda_a507778de687e4b032a352983cd46984_@@QEAA@PEAV-$SimpleVectorIterator@PEAUIContactAction.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AHPEAX@Z$1?CloseHandle@@YAH0@ZPEAX@details@wil@@SAXPEAX@Z @ 0x18014F220 (-close_reset@-$close_invoke_helper@$00P6AHPEAX@Z$1-CloseHandle@@YAH0@ZPEAX@details@wil@@SAXPEAX@.c)
 *     ??$?0V_lambda_e0bde3501d8e0deb951c8ca19e9f6d4e_@@X@?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@V_lambda_e0bde3501d8e0deb951c8ca19e9f6d4e_@@@Z @ 0x18038FED0 (--$-0V_lambda_e0bde3501d8e0deb951c8ca19e9f6d4e_@@X@-$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@V_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CallerIdentity::GetCallerProcessImageNameAlloc(CallerIdentity *this, unsigned __int16 **a2)
{
  int CallingProcessHandle; // ebx
  HANDLE v4; // r14
  HANDLE v5; // rcx
  __int64 v7; // rax
  int v8; // eax
  LPVOID v9; // rax
  HANDLE *p_hObject; // [rsp+20h] [rbp-79h] BYREF
  HANDLE v11; // [rsp+28h] [rbp-71h] BYREF
  char v12; // [rsp+30h] [rbp-69h]
  __int128 v13; // [rsp+40h] [rbp-59h] BYREF
  _BYTE v14[160]; // [rsp+50h] [rbp-49h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]
  int v16; // [rsp+100h] [rbp+67h] BYREF
  LPVOID pv; // [rsp+108h] [rbp+6Fh] BYREF
  HANDLE hObject; // [rsp+110h] [rbp+77h] BYREF
  HANDLE v19; // [rsp+118h] [rbp+7Fh] BYREF

  *(_QWORD *)this = 0LL;
  hObject = 0LL;
  p_hObject = &hObject;
  v11 = 0LL;
  v12 = 1;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, 2, &v11);
  if ( v12 )
  {
    v4 = v11;
    v5 = *p_hObject;
    if ( *p_hObject && v5 != (HANDLE)-1LL )
      wil::details::close_invoke_helper<1,int (*)(void *),&int CloseHandle(void *),void *>::close_reset(v5);
    *p_hObject = v4;
  }
  if ( CallingProcessHandle < 0 )
  {
    Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(&hObject);
    return (unsigned int)CallingProcessHandle;
  }
  pv = 0LL;
  v16 = 0;
  v19 = hObject;
  v13 = *(_OWORD *)_lambda_a507778de687e4b032a352983cd46984_::_lambda_a507778de687e4b032a352983cd46984_(
                     &p_hObject,
                     &v19,
                     &v16);
  v7 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(
         v14,
         &v13);
  v8 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
         (char *)&pv,
         v7);
  CallingProcessHandle = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF2,
      (int)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
      (const char *)(unsigned int)v8);
    if ( pv )
      CoTaskMemFree(pv);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    return (unsigned int)CallingProcessHandle;
  }
  v9 = pv;
  pv = 0LL;
  *(_QWORD *)this = v9;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&pv);
  Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(&hObject);
  return 0LL;
}
