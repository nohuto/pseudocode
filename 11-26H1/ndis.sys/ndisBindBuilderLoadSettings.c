/*
 * XREFs of ndisBindBuilderLoadSettings
 * Callers:
 *     ?ndisBindBuilderInitialize@@YAJXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?GetAtom@?$KStringAtomTableBase@$00@Rtl@@QEAAPEAU_KStringAtom@2@PEB_W@Z
 *     ?Open@KRegKey@@QEAAJKPEB_WPEAX@Z
 *     ?QueryValueBoolean@KRegKey@@QEAAJPEB_WPEAEW4BooleanDisposition@1@@Z
 *     ?QueryValueString@KRegKey@@QEAAJPEB_WAEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@@Z
 *     ?reset@?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@QEAAXPEAUKString@Rtl@@@Z
 */

__int64 __fastcall ndisBindBuilderLoadSettings(unsigned __int8 **a1)
{
  _BYTE *v1; // rdi
  unsigned int v2; // ebx
  unsigned int v3; // eax
  bool v4; // zf
  unsigned __int32 ValueString; // edi
  char *Atom; // rax
  unsigned __int8 **v8; // [rsp+30h] [rbp+10h] BYREF
  KRegKey v9; // [rsp+38h] [rbp+18h] BYREF

  v8 = a1;
  v1 = qword_140125760;
  v2 = 0;
  v9.m_ptr = 0LL;
  v3 = KRegKey::Open(
         &v9,
         1u,
         (wchar_t *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\NetworkSetup2\\Parameters",
         0LL);
  if ( v3 == -1073741772 )
  {
    goto LABEL_12;
  }
  if ( v3
    || (LOBYTE(v8) = 0,
        (v3 = KRegKey::QueryValueBoolean(
                &v9,
                (wchar_t *)L"StateSeparatedRegistryLayout",
                (unsigned __int8 *)&v8,
                DefaultToFalse)) != 0)
    || (v1[96] = (_BYTE)v8 != 0,
        (v3 = KRegKey::QueryValueBoolean(
                &v9,
                (wchar_t *)L"DoNotWriteBindingsToRegistry",
                (unsigned __int8 *)&v8,
                DefaultToFalse)) != 0) )
  {
    v2 = v3;
LABEL_12:
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v9.m_ptr);
    return v2;
  }
  v4 = (_BYTE)v8 == 0;
  v8 = 0LL;
  v1[97] = !v4;
  ValueString = KRegKey::QueryValueString(&v9.m_ptr, L"UpperRangeReplacementToken", (void **)&v8);
  if ( ValueString == -1073741772 )
  {
    *((_QWORD *)qword_140125760 + 11) = 0LL;
LABEL_8:
    wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset((void **)&v8, 0LL);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v9.m_ptr);
    return 0LL;
  }
  if ( !ValueString )
  {
    Atom = Rtl::KStringAtomTableBase<1>::GetAtom((__int64)qword_140125760, v8[1]);
    *((_QWORD *)qword_140125760 + 11) = Atom;
    if ( Atom )
    {
      goto LABEL_8;
    }
    wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset((void **)&v8, 0LL);
    v2 = -1073741670;
    goto LABEL_12;
  }
  wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset((void **)&v8, 0LL);
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v9.m_ptr);
  return ValueString;
}
