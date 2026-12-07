/*
 * XREFs of ?Create@PinOperationContext@@SA?AV?$shared_ptr@VPinOperationContext@@@std@@V?$shared_ptr@VPinRequestContext@@@3@AEBUhstring@winrt@@1@Z
 * Callers:
 *     ?IsPinAllowed@PinManager@implementation@Shell@Internal@Windows@winrt@@QEAA_NAEBUhstring@6@@Z
 *     winrt::Windows::Internal::Shell::implementation::PinManager::HandleRequestPinItemAsync$_ResumeCoro$1_PinManagerTelemetry::PinManagerRequestPinItem_
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??$assign@V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@GU?$char_traits@G@std@@@1@@Z
 *     ??$make_shared@VPinOperationContext@@$$V@std@@YA?AV?$shared_ptr@VPinOperationContext@@@0@XZ
 *     ??$OperationContextCreatedStandard@PEBGPEBGPEBGPEBGAEAW4PinOperationType@@@PinManagerTelemetry@@SAX$$QEAPEBG000AEAW4PinOperationType@@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@QEBG@Z
 *     ??4?$shared_ptr@VFlyoutView@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?GetPinnablePidl@@YA?AV?$unique_ptr@U_ITEMIDLIST@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@V?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
const WCHAR *__fastcall PinOperationContext::Create(const WCHAR *a1, WCHAR *a2, winrt::hstring *a3, winrt::hstring *a4)
{
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  LPVOID *v11; // rdx
  unsigned __int16 *v12; // rax
  __int64 v13; // rcx
  const wchar_t *v14; // rcx
  __int64 v15; // r9
  __int64 v16; // rdx
  const wchar_t *v17; // rax
  _QWORD *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  _QWORD *v21; // rax
  _QWORD *v22; // rcx
  ITEMIDLIST *PinnablePidl; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  void *v26; // rax
  void *v27; // rcx
  __int64 v28; // rdx
  int *v29; // r8
  std::_Ref_count_base *v30; // rcx
  LPVOID pv[3]; // [rsp+38h] [rbp-21h] BYREF
  __int128 v33; // [rsp+50h] [rbp-9h] BYREF
  const WCHAR *v34; // [rsp+60h] [rbp+7h] BYREF
  __int128 v35; // [rsp+70h] [rbp+17h] BYREF
  const WCHAR *v36; // [rsp+80h] [rbp+27h] BYREF

  v34 = a1;
  v36 = a2;
  *(_OWORD *)a1 = 0LL;
  std::make_shared<PinOperationContext,>((__int64)a1);
  std::shared_ptr<FlyoutView>::operator=(*(_QWORD **)a1, a2);
  if ( *(_QWORD *)a3 )
  {
    pv[0] = (LPVOID)winrt::hstring::c_str(a3);
    pv[1] = (LPVOID)std::_WChar_traits<wchar_t>::length((__int64)pv[0]);
    v11 = pv;
  }
  else
  {
    v8 = *(_QWORD *)(*(_QWORD *)a2 + 24LL);
    if ( v8 )
    {
      v9 = std::_WChar_traits<wchar_t>::length(v8);
    }
    else
    {
      v9 = 0LL;
      v10 = 0LL;
    }
    *(_QWORD *)&v33 = v10;
    *((_QWORD *)&v33 + 1) = v9;
    v11 = (LPVOID *)&v33;
  }
  std::wstring::assign<std::basic_string_view<unsigned short>,0>((void **)(*(_QWORD *)a1 + 24LL), (__int64)v11);
  v12 = (unsigned __int16 *)winrt::hstring::c_str(a4);
  std::wstring::operator=((void **)(*(_QWORD *)a1 + 56LL), v12);
  v13 = *(_QWORD *)(*(_QWORD *)a2 + 24LL);
  if ( v13 )
  {
    v15 = std::_WChar_traits<wchar_t>::length(v13);
  }
  else
  {
    v15 = 0LL;
    v14 = 0LL;
  }
  v16 = *(_QWORD *)a1;
  v17 = (const wchar_t *)(*(_QWORD *)a1 + 24LL);
  if ( *(_QWORD *)(*(_QWORD *)a1 + 48LL) > 7uLL )
  {
    v17 = *(const wchar_t **)(v16 + 24);
  }
  *(_DWORD *)(*(_QWORD *)a1 + 16LL) = !std::_Traits_equal<std::char_traits<unsigned short>>(
                                         v17,
                                         *(_QWORD *)(v16 + 40),
                                         v14,
                                         v15);
  v18 = *(_QWORD **)a1;
  v19 = *(_QWORD *)a1 + 56LL;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 80LL) > 7uLL )
  {
    v19 = v18[7];
  }
  v20 = v18[9];
  v21 = v18 + 3;
  v22 = v21;
  if ( v21[3] > 7uLL )
  {
    v22 = (_QWORD *)*v21;
  }
  *(_QWORD *)&v33 = v19;
  *((_QWORD *)&v33 + 1) = v20;
  *(_QWORD *)&v35 = v22;
  *((_QWORD *)&v35 + 1) = v21[2];
  PinnablePidl = GetPinnablePidl((ITEMIDLIST *)pv, &v35, &v33);
  v24 = *(_QWORD *)a1;
  v25 = *(_QWORD *)&PinnablePidl->mkid.cb;
  *(_QWORD *)&PinnablePidl->mkid.cb = 0LL;
  v26 = *(void **)(v24 + 88);
  *(_QWORD *)(v24 + 88) = v25;
  if ( v26 )
  {
    CoTaskMemFree(v26);
  }
  v27 = pv[0];
  pv[0] = 0LL;
  if ( v27 )
  {
    CoTaskMemFree(v27);
  }
  pv[0] = (LPVOID)winrt::hstring::c_str(a4);
  *(_QWORD *)&v33 = winrt::hstring::c_str(a3);
  v28 = *(_QWORD *)a2;
  v36 = (const WCHAR *)(*(_QWORD *)(*(_QWORD *)a2 + 24LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)a2 + 24LL) != 0LL));
  v34 = (const WCHAR *)(*(_QWORD *)(v28 + 32) & -(__int64)(*(_QWORD *)(v28 + 32) != 0LL));
  PinManagerTelemetry::OperationContextCreatedStandard<unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *,enum PinOperationType &>(
    &v34,
    &v36,
    (const WCHAR **)&v33,
    (const WCHAR **)pv,
    v29);
  v30 = (std::_Ref_count_base *)*((_QWORD *)a2 + 1);
  if ( v30 )
  {
    std::_Ref_count_base::_Decref(v30);
  }
  return a1;
}
