/*
 * XREFs of ??1CAppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x180093908
 * Callers:
 *     ??_ECAppIdMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180093700 (--_ECAppIdMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??1?$unordered_set@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18003A684 (--1-$unordered_set@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics.c)
 *     ??1?$_Hash@V?$_Umap_traits@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA@XZ @ 0x18009747C (--1-$_Hash@V-$_Umap_traits@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@V-$_Uhash_compa.c)
 *     ??1?$list@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800977D0 (--1-$list@U-$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V-$allocator@U-$.c)
 */

void __fastcall Microsoft::Diagnostics::CAppIdMetadata::~CAppIdMetadata(Microsoft::Diagnostics::CAppIdMetadata *this)
{
  HMODULE v2; // rcx
  _QWORD **v3; // rax
  _QWORD *v4; // rcx
  _QWORD *v5; // rbx
  _QWORD **v6; // rax
  _QWORD *v7; // rcx
  _QWORD *v8; // rbx
  void *v9; // rcx
  void *v10; // rcx
  _QWORD **v11; // rax
  _QWORD *v12; // rsi
  _QWORD *v13; // rbx
  _QWORD **v14; // rax
  _QWORD *v15; // rcx
  _QWORD *v16; // rbx
  signed int LastError; // eax
  unsigned __int64 v18; // rcx

  *(_QWORD *)this = &Microsoft::Diagnostics::CAppIdMetadata::`vftable';
  if ( *((_QWORD *)this + 67) >= 8uLL )
    operator delete(*((void **)this + 64));
  *((_QWORD *)this + 67) = 7LL;
  *((_QWORD *)this + 66) = 0LL;
  *((_WORD *)this + 256) = 0;
  if ( *((_QWORD *)this + 63) >= 8uLL )
    operator delete(*((void **)this + 60));
  *((_QWORD *)this + 63) = 7LL;
  *((_QWORD *)this + 62) = 0LL;
  *((_WORD *)this + 240) = 0;
  if ( *((_QWORD *)this + 59) >= 8uLL )
    operator delete(*((void **)this + 56));
  *((_QWORD *)this + 59) = 7LL;
  *((_QWORD *)this + 58) = 0LL;
  *((_WORD *)this + 224) = 0;
  std::unordered_set<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>::~unordered_set<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>((void **)this + 48);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 344));
  v2 = (HMODULE)*((_QWORD *)this + 40);
  *((_QWORD *)this + 39) = &Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::`vftable';
  if ( v2 )
  {
    if ( !FreeLibrary(v2) )
    {
      LastError = GetLastError();
      v18 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v18 = (unsigned int)LastError;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v18);
      JUMPOUT(0x180093BBFLL);
    }
    *((_QWORD *)this + 40) = 0LL;
  }
  v3 = (_QWORD **)*((_QWORD *)this + 36);
  v4 = *v3;
  *v3 = v3;
  *(_QWORD *)(*((_QWORD *)this + 36) + 8LL) = *((_QWORD *)this + 36);
  *((_QWORD *)this + 37) = 0LL;
  if ( v4 != *((_QWORD **)this + 36) )
  {
    do
    {
      v5 = (_QWORD *)*v4;
      operator delete(v4);
      v4 = v5;
    }
    while ( v5 != *((_QWORD **)this + 36) );
  }
  operator delete(*((void **)this + 36));
  v6 = (_QWORD **)*((_QWORD *)this + 34);
  v7 = *v6;
  *v6 = v6;
  *(_QWORD *)(*((_QWORD *)this + 34) + 8LL) = *((_QWORD *)this + 34);
  *((_QWORD *)this + 35) = 0LL;
  if ( v7 != *((_QWORD **)this + 34) )
  {
    do
    {
      v8 = (_QWORD *)*v7;
      operator delete(v7);
      v7 = v8;
    }
    while ( v8 != *((_QWORD **)this + 34) );
  }
  operator delete(*((void **)this + 34));
  v9 = (void *)*((_QWORD *)this + 28);
  if ( v9 )
  {
    operator delete(v9);
    *((_QWORD *)this + 28) = 0LL;
    *((_QWORD *)this + 29) = 0LL;
    *((_QWORD *)this + 30) = 0LL;
  }
  std::list<std::pair<unsigned int const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>::~list<std::pair<unsigned int const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>((char *)this + 208);
  v10 = (void *)*((_QWORD *)this + 20);
  if ( v10 )
  {
    operator delete(v10);
    *((_QWORD *)this + 20) = 0LL;
    *((_QWORD *)this + 21) = 0LL;
    *((_QWORD *)this + 22) = 0LL;
  }
  v11 = (_QWORD **)*((_QWORD *)this + 18);
  v12 = *v11;
  *v11 = v11;
  *(_QWORD *)(*((_QWORD *)this + 18) + 8LL) = *((_QWORD *)this + 18);
  *((_QWORD *)this + 19) = 0LL;
  if ( v12 != *((_QWORD **)this + 18) )
  {
    do
    {
      v13 = (_QWORD *)*v12;
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v12 + 5);
      operator delete(v12);
      v12 = v13;
    }
    while ( v13 != *((_QWORD **)this + 18) );
  }
  operator delete(*((void **)this + 18));
  v14 = (_QWORD **)*((_QWORD *)this + 16);
  v15 = *v14;
  *v14 = v14;
  *(_QWORD *)(*((_QWORD *)this + 16) + 8LL) = *((_QWORD *)this + 16);
  *((_QWORD *)this + 17) = 0LL;
  if ( v15 != *((_QWORD **)this + 16) )
  {
    do
    {
      v16 = (_QWORD *)*v15;
      operator delete(v15);
      v15 = v16;
    }
    while ( v16 != *((_QWORD **)this + 16) );
  }
  operator delete(*((void **)this + 16));
  std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>,1>>::~_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>,1>>((char *)this + 64);
  Microsoft::Diagnostics::CEventBasedMetadata::~CEventBasedMetadata(this);
}
