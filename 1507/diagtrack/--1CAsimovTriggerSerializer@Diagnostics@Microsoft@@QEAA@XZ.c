/*
 * XREFs of ??1CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180075CA4
 * Callers:
 *     ??1CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x180060AB8 (--1CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::CAsimovUploader_::_1_::dtor$5 @ 0x1800E549C (_Microsoft--Diagnostics--CAsimovUploader--CAsimovUploader_--_1_--dtor$5.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@UCaseInsensitiveComparePredicate@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@2@@Z @ 0x180025D20 (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V1.c)
 *     ??1BCryptProvider@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800DA4E0 (--1BCryptProvider@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovTriggerSerializer::~CAsimovTriggerSerializer(
        Microsoft::Diagnostics::CAsimovTriggerSerializer *this)
{
  char *v2; // rbx
  void *v3; // rcx

  Microsoft::Diagnostics::BCryptProvider::~BCryptProvider((Microsoft::Diagnostics::CAsimovTriggerSerializer *)((char *)this + 312));
  Microsoft::Diagnostics::BCryptProvider::~BCryptProvider((Microsoft::Diagnostics::CAsimovTriggerSerializer *)((char *)this + 296));
  if ( *((_QWORD *)this + 36) >= 8uLL )
    operator delete(*((void **)this + 33));
  *((_QWORD *)this + 36) = 7LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_WORD *)this + 132) = 0;
  if ( *((_QWORD *)this + 32) >= 8uLL )
    operator delete(*((void **)this + 29));
  *((_QWORD *)this + 32) = 7LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_WORD *)this + 116) = 0;
  if ( *((_QWORD *)this + 28) >= 8uLL )
    operator delete(*((void **)this + 25));
  *((_QWORD *)this + 28) = 7LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_WORD *)this + 100) = 0;
  if ( *((_QWORD *)this + 24) >= 8uLL )
    operator delete(*((void **)this + 21));
  *((_QWORD *)this + 24) = 7LL;
  v2 = (char *)this + 152;
  *((_QWORD *)this + 23) = 0LL;
  *((_WORD *)this + 84) = 0;
  std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::CaseInsensitiveComparePredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Erase(
    (__int64)this + 152,
    *(__int64 **)(*((_QWORD *)this + 19) + 8LL));
  *(_QWORD *)(*(_QWORD *)v2 + 8LL) = *(_QWORD *)v2;
  **(_QWORD **)v2 = *(_QWORD *)v2;
  *(_QWORD *)(*(_QWORD *)v2 + 16LL) = *(_QWORD *)v2;
  v3 = (void *)*((_QWORD *)this + 19);
  *((_QWORD *)this + 20) = 0LL;
  operator delete(v3);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>((_QWORD *)this + 17);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>((_QWORD *)this + 15);
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 2);
  if ( *((_QWORD *)this + 7) >= 8uLL )
    operator delete(*((void **)this + 4));
  *((_QWORD *)this + 7) = 7LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_WORD *)this + 16) = 0;
}
