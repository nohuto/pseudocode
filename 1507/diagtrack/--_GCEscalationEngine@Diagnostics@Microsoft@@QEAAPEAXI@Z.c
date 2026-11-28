/*
 * XREFs of ??_GCEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180004000
 * Callers:
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18000353C (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??1?$list@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18000446C (--1-$list@V-$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@VCWor.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@Z @ 0x180004FDC (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@Ul.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

Microsoft::Diagnostics::CEscalationEngine *__fastcall Microsoft::Diagnostics::CEscalationEngine::`scalar deleting destructor'(
        Microsoft::Diagnostics::CEscalationEngine *this)
{
  char *v2; // rbx
  void *v3; // rcx
  _TP_WORK *v4; // rbx
  bool v5; // zf
  _TP_POOL *v6; // rcx
  void *v7; // rcx
  signed int LastError; // eax
  int v10; // edx
  unsigned int v11; // r8d
  unsigned __int64 v12; // rcx

  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  std::list<std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>::~list<std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>((char *)this + 152);
  v2 = (char *)this + 136;
  std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>,lessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>>,0>>::_Erase(
    (char *)this + 136,
    *(_QWORD *)(*((_QWORD *)this + 17) + 8LL));
  *(_QWORD *)(*(_QWORD *)v2 + 8LL) = *(_QWORD *)v2;
  **(_QWORD **)v2 = *(_QWORD *)v2;
  *(_QWORD *)(*(_QWORD *)v2 + 16LL) = *(_QWORD *)v2;
  v3 = (void *)*((_QWORD *)this + 17);
  *((_QWORD *)this + 18) = 0LL;
  operator delete(v3);
  v4 = (_TP_WORK *)*((_QWORD *)this + 16);
  *((_QWORD *)this + 15) = &Microsoft::WRL::Wrappers::HandleT<WaitThreadPoolWorkTraits>::`vftable';
  if ( v4 )
  {
    WaitForThreadpoolWorkCallbacks(v4, 1);
    CloseThreadpoolWork(v4);
    *((_QWORD *)this + 16) = 0LL;
  }
  v5 = *((_QWORD *)this + 14) == 0LL;
  *((_QWORD *)this + 13) = &Microsoft::WRL::Wrappers::HandleT<PdcHandleTraits>::`vftable';
  if ( !v5 )
    *((_QWORD *)this + 14) = 0LL;
  v6 = (_TP_POOL *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 2) = &Microsoft::WRL::Wrappers::HandleT<ThreadPoolTraits>::`vftable';
  if ( v6 )
  {
    CloseThreadpool(v6);
    *((_QWORD *)this + 3) = 0LL;
  }
  v7 = (void *)*((_QWORD *)this + 1);
  *(_QWORD *)this = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  if ( v7 )
  {
    if ( !CloseHandle(v7) )
    {
      LastError = GetLastError();
      v12 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v12 = (unsigned int)LastError;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v12, v10, v11);
      JUMPOUT(0x18000411CLL);
    }
    *((_QWORD *)this + 1) = 0LL;
  }
  operator delete(this);
  return this;
}
