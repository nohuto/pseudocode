/*
 * XREFs of ??1CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D2D68
 * Callers:
 *     ??1CTdhFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x180088C08 (--1CTdhFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::CETWConsumer::CETWConsumer_::_1_::dtor$11 @ 0x1800E947C (_Microsoft--Diagnostics--CETWConsumer--CETWConsumer_--_1_--dtor$11.c)
 * Callees:
 *     ??1?$_Tree@V?$_Tmap_traits@U_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UlessGuid@CLookupContext@EventMetadata@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x1800D39B0 (--1-$_Tree@V-$_Tmap_traits@U_GUID@@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     ?_Delete@?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800D3A64 (-_Delete@-$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U-$default_delete@$$CB.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@UlessGuid@CLookupContext@EventMetadata@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@2@@Z @ 0x1800D3BDC (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@M.c)
 */

void __fastcall Microsoft::Diagnostics::EventMetadata::CLookupContext::~CLookupContext(
        Microsoft::Diagnostics::EventMetadata::CLookupContext *this)
{
  char *v2; // rdi
  char *i; // rsi

  std::_Tree<std::_Tmap_traits<_GUID,std::wstring,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::~_Tree<std::_Tmap_traits<_GUID,std::wstring,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>((char *)this + 24);
  v2 = *(char **)(*((_QWORD *)this + 1) + 8LL);
  for ( i = v2; !i[25]; v2 = i )
  {
    std::_Tree<std::_Tmap_traits<_GUID,std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>>>,0>>::_Erase(
      (char *)this + 8,
      *((_QWORD *)i + 2));
    i = *(char **)i;
    std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>::_Delete(v2 + 48);
    operator delete(v2);
  }
  *(_QWORD *)(*((_QWORD *)this + 1) + 8LL) = *((_QWORD *)this + 1);
  **((_QWORD **)this + 1) = *((_QWORD *)this + 1);
  *(_QWORD *)(*((_QWORD *)this + 1) + 16LL) = *((_QWORD *)this + 1);
  *((_QWORD *)this + 2) = 0LL;
  operator delete(*((void **)this + 1));
}
