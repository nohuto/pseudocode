/*
 * XREFs of ??1DesktopDataForTracelog@@QEAA@XZ @ 0x1800171F0
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x18000DD60 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x180014C90 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x180016CEC (-GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z.c)
 *     ?LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ @ 0x1801BB9C8 (-LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ.c)
 *     _DesktopMatcher::FindOrCreateDesktop_::_1_::dtor$3 @ 0x1805CBB4A (_DesktopMatcher--FindOrCreateDesktop_--_1_--dtor$3.c)
 *     _DesktopData::GetDataForTracelog_::_1_::dtor$0 @ 0x1805CBCC8 (_DesktopData--GetDataForTracelog_--_1_--dtor$0.c)
 *     _DesktopMatchInformation::LogPossibleDesktopMatch_::_1_::dtor$5 @ 0x1805D0C61 (_DesktopMatchInformation--LogPossibleDesktopMatch_--_1_--dtor$5.c)
 *     _DesktopMatchInformation::LogPossibleDesktopMatch_::_1_::dtor$11 @ 0x1805D0C73 (_DesktopMatchInformation--LogPossibleDesktopMatch_--_1_--dtor$11.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAA@XZ @ 0x1801424F0 (--1-$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1802AA98C (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall DesktopDataForTracelog::~DesktopDataForTracelog(DesktopDataForTracelog *this)
{
  void *v2; // rcx
  char *v3; // rcx
  char *v4; // rbx

  wistd::unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>::~unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>((char *)this + 40);
  v2 = (void *)*((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  if ( v2 )
    CZeroInitNew::operator delete(v2);
  v3 = (char *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v3 )
  {
    v4 = v3 - 8;
    `eh vector destructor iterator'(
      v3,
      8uLL,
      *((_QWORD *)v3 - 1),
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>);
    operator delete(v4, (const struct std::nothrow_t *)(8LL * *(_QWORD *)v4 + 8));
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((char *)this + 8);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(this);
}
