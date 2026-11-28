/*
 * XREFs of ??1CMetadataEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003A744
 * Callers:
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18000353C (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x180017B60 (--1-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$shar.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@@std@@PEAX@2@@Z @ 0x180018A64 (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator_ea_180018A64.c)
 *     ??1?$unordered_set@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18003A684 (--1-$unordered_set@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics.c)
 *     ??1?$list@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@@std@@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@QEAA@XZ @ 0x18003C480 (--1-$list@U-$pair@$$CBV-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$vector@V-$shared_p.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@Z @ 0x18003C6C8 (-_Erase@-$_Tree@V-$_Tmap_traits@PEAXV-$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@.c)
 */

void __fastcall Microsoft::Diagnostics::CMetadataEngine::~CMetadataEngine(HANDLE *this)
{
  HANDLE *v1; // rsi
  HANDLE v2; // rcx
  HANDLE *v3; // rbx
  HANDLE *v4; // rbx
  HANDLE v5; // rcx
  signed int LastError; // eax
  unsigned __int64 v7; // rcx
  HANDLE v8; // rcx
  signed int v9; // eax
  unsigned __int64 v10; // rcx
  HANDLE v11; // rcx
  signed int v12; // eax
  unsigned __int64 v13; // rcx
  HANDLE v14; // rcx
  signed int v15; // eax
  unsigned __int64 v16; // rcx
  unsigned int v17; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = this;
  try
  {
    if ( this[3] )
    {
      SetEvent(this[1]);
      WaitForSingleObject(v1[3], 0xFFFFFFFF);
    }
    if ( v1[7] )
    {
      SetEvent(v1[5]);
      WaitForSingleObject(v1[7], 0xFFFFFFFF);
    }
  }
  catch ( ... )
  {
    v17 = wil::ResultFromCaughtException((wil *)this);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      106LL,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\metadataengine.cpp",
      (const char *)v17);
    v1 = this;
  }
  v2 = v1[26];
  if ( v2 )
  {
    operator delete(v2);
    v1[26] = 0LL;
    v1[27] = 0LL;
    v1[28] = 0LL;
  }
  std::list<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>>>::~list<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>>>(v1 + 24);
  std::unordered_set<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>::~unordered_set<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>(v1 + 16);
  v3 = v1 + 14;
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CMetadata>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::CMetadata>>>,0>>::_Erase(
    (__int64)(v1 + 14),
    *((__int64 **)v1[14] + 1));
  *((_QWORD *)*v3 + 1) = *v3;
  *(_QWORD *)*v3 = *v3;
  *((_QWORD *)*v3 + 2) = *v3;
  v1[15] = 0LL;
  operator delete(v1[14]);
  v4 = v1 + 12;
  std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>>,0>>::_Erase(
    v1 + 12,
    *((_QWORD *)v1[12] + 1));
  *((_QWORD *)*v4 + 1) = *v4;
  *(_QWORD *)*v4 = *v4;
  *((_QWORD *)*v4 + 2) = *v4;
  v1[13] = 0LL;
  operator delete(v1[12]);
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CMetadata>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::CMetadata>>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CMetadata>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::CMetadata>>>,0>>(v1 + 10);
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CMetadata>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::CMetadata>>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CMetadata>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::CMetadata>>>,0>>(v1 + 8);
  v1[6] = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  v5 = v1[7];
  if ( v5 )
  {
    if ( !CloseHandle(v5) )
    {
      LastError = GetLastError();
      v7 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v7 = (unsigned int)LastError;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v7);
      __debugbreak();
    }
    v1[7] = 0LL;
  }
  v1[4] = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  v8 = v1[5];
  if ( v8 )
  {
    if ( !CloseHandle(v8) )
    {
      v9 = GetLastError();
      v10 = (unsigned __int16)v9 | 0x80070000;
      if ( v9 <= 0 )
        v10 = (unsigned int)v9;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v10);
      __debugbreak();
    }
    v1[5] = 0LL;
  }
  v1[2] = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  v11 = v1[3];
  if ( v11 )
  {
    if ( !CloseHandle(v11) )
    {
      v12 = GetLastError();
      v13 = (unsigned __int16)v12 | 0x80070000;
      if ( v12 <= 0 )
        v13 = (unsigned int)v12;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v13);
      __debugbreak();
    }
    v1[3] = 0LL;
  }
  *v1 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  v14 = v1[1];
  if ( v14 )
  {
    if ( !CloseHandle(v14) )
    {
      v15 = GetLastError();
      v16 = (unsigned __int16)v15 | 0x80070000;
      if ( v15 <= 0 )
        v16 = (unsigned int)v15;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v16);
      __debugbreak();
    }
    v1[1] = 0LL;
  }
}
