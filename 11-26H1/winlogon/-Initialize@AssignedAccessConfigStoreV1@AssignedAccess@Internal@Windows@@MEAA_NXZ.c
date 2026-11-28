/*
 * XREFs of ?Initialize@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@MEAA_NXZ @ 0x140006A20
 * Callers:
 *     <none>
 * Callees:
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x140006B20 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140006E24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::Initialize(
        Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 *this)
{
  int v2; // eax
  LPVOID v3; // rbx
  char v4; // di
  void *v5; // rcx
  char v6; // al
  int v8; // [rsp+20h] [rbp-39h] BYREF
  _QWORD v9[17]; // [rsp+28h] [rbp-31h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  LPVOID pv; // [rsp+C0h] [rbp+67h] BYREF
  const wchar_t *v12; // [rsp+C8h] [rbp+6Fh] BYREF
  const wchar_t *v13; // [rsp+D0h] [rbp+77h] BYREF

  pv = 0LL;
  v13 = L"AssignedAccessConfiguration";
  v12 = L"SOFTWARE\\Microsoft\\Windows\\AssignedAccessConfiguration";
  v9[0] = &wistd::__function::__func<_lambda_6166c63e326ec22a386edc375e0b06c9_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  v9[1] = &v12;
  v9[2] = &v13;
  v9[13] = v9;
  v2 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
         &pv,
         &v8);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F,
      (unsigned int)"onecoreuap\\base\\embedded\\sys\\lockdown\\inc\\persistentlocationhelper.h",
      (const char *)(unsigned int)v2,
      v8);
    if ( pv )
      CoTaskMemFree(pv);
    return 0;
  }
  v3 = pv;
  v4 = 1;
  if ( pv )
  {
    v5 = (void *)*((_QWORD *)this + 1);
    if ( v5 )
      CoTaskMemFree(v5);
    v6 = 1;
    *((_QWORD *)this + 1) = v3;
    *((_QWORD *)this + 3) = -1LL;
    *((_QWORD *)this + 2) = -1LL;
  }
  else
  {
    v6 = 0;
  }
  if ( !v6 )
    return 0;
  return v4;
}
