/*
 * XREFs of ??1DesktopDataForTracelog@@QEAA@XZ
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z
 *     ?LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z
 *     _DesktopData::GetDataForTracelog_::_1_::dtor$0
 *     _DesktopMatcher::FindOrCreateDesktop_::_1_::dtor$3
 *     _DesktopMatchInformation::LogPossibleDesktopMatch_::_1_::dtor$11
 *     _DesktopMatchInformation::LogPossibleDesktopMatch_::_1_::dtor$5
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall DesktopDataForTracelog::~DesktopDataForTracelog(void **this)
{
  void *v2; // rcx
  char *v3; // rcx
  char *v4; // rbx

  wistd::unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>::~unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>(this + 5);
  v2 = this[4];
  this[4] = 0LL;
  if ( v2 )
  {
    CZeroInitNew::operator delete(v2);
  }
  v3 = (char *)this[3];
  this[3] = 0LL;
  if ( v3 )
  {
    v4 = v3 - 8;
    `eh vector destructor iterator'(
      v3,
      8LL,
      *((_QWORD *)v3 - 1),
      (void (__fastcall *)(char *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>);
    operator delete(v4, (const struct std::nothrow_t *)(8LL * *(_QWORD *)v4 + 8));
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(this + 1);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(this);
}
