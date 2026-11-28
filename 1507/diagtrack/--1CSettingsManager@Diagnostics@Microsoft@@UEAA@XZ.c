/*
 * XREFs of ??1CSettingsManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001EB78
 * Callers:
 *     ??_GCSettingsManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18001EA70 (--_GCSettingsManager@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?PersistTelemetryFeatures@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800253F4 (-PersistTelemetryFeatures@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@UCaseInsensitiveComparePredicate@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@0@Z @ 0x180025C48 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12.c)
 *     ??1?$list@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x1800260D0 (--1-$list@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basic_st.c)
 */

void __fastcall Microsoft::Diagnostics::CSettingsManager::~CSettingsManager(
        Microsoft::Diagnostics::CSettingsManager *this)
{
  _TP_WORK *v2; // rbx
  void *v3; // rcx
  void *v4; // rcx
  _QWORD **v5; // rax
  _QWORD *v6; // rcx
  _QWORD *v7; // rbx
  char v8; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::CSettingsManager::`vftable';
  Microsoft::Diagnostics::CSettingsManager::PersistTelemetryFeatures(this);
  v2 = (_TP_WORK *)*((_QWORD *)this + 68);
  *((_QWORD *)this + 67) = &Microsoft::WRL::Wrappers::HandleT<WaitThreadPoolWorkTraits>::`vftable';
  if ( v2 )
  {
    WaitForThreadpoolWorkCallbacks(v2, 1);
    CloseThreadpoolWork(v2);
    *((_QWORD *)this + 68) = 0LL;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 488));
  v3 = (void *)*((_QWORD *)this + 55);
  if ( v3 )
  {
    operator delete(v3);
    *((_QWORD *)this + 55) = 0LL;
    *((_QWORD *)this + 56) = 0LL;
    *((_QWORD *)this + 57) = 0LL;
  }
  std::list<std::wstring>::~list<std::wstring>((char *)this + 424);
  if ( *((_QWORD *)this + 50) >= 8uLL )
    operator delete(*((void **)this + 47));
  *((_QWORD *)this + 49) = 0LL;
  *((_QWORD *)this + 50) = 7LL;
  *((_WORD *)this + 188) = 0;
  if ( *((_QWORD *)this + 46) >= 8uLL )
    operator delete(*((void **)this + 43));
  *((_QWORD *)this + 46) = 7LL;
  *((_QWORD *)this + 45) = 0LL;
  *((_WORD *)this + 172) = 0;
  if ( *((_QWORD *)this + 39) >= 8uLL )
    operator delete(*((void **)this + 36));
  *((_QWORD *)this + 39) = 7LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_WORD *)this + 144) = 0;
  if ( *((_QWORD *)this + 35) >= 8uLL )
    operator delete(*((void **)this + 32));
  *((_QWORD *)this + 35) = 7LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_WORD *)this + 128) = 0;
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  v4 = (void *)*((_QWORD *)this + 11);
  if ( v4 )
  {
    operator delete(v4);
    *((_QWORD *)this + 11) = 0LL;
    *((_QWORD *)this + 12) = 0LL;
    *((_QWORD *)this + 13) = 0LL;
  }
  std::list<std::wstring>::~list<std::wstring>((char *)this + 72);
  std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::CaseInsensitiveComparePredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::erase(
    (char *)this + 56,
    &v8,
    **((_QWORD **)this + 7),
    *((_QWORD *)this + 7));
  operator delete(*((void **)this + 7));
  v5 = (_QWORD **)*((_QWORD *)this + 5);
  v6 = *v5;
  *v5 = v5;
  *(_QWORD *)(*((_QWORD *)this + 5) + 8LL) = *((_QWORD *)this + 5);
  *((_QWORD *)this + 6) = 0LL;
  if ( v6 != *((_QWORD **)this + 5) )
  {
    do
    {
      v7 = (_QWORD *)*v6;
      operator delete(v6);
      v6 = v7;
    }
    while ( v7 != *((_QWORD **)this + 5) );
  }
  operator delete(*((void **)this + 5));
  if ( *((_QWORD *)this + 4) >= 8uLL )
    operator delete(*((void **)this + 1));
  *((_QWORD *)this + 4) = 7LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_WORD *)this + 4) = 0;
}
