/*
 * XREFs of ??1CETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x180088D30
 * Callers:
 *     ??_GCETWConsumer@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180088BD0 (--_GCETWConsumer@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?_Destroy@?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@2@0@Z @ 0x18001E154 (-_Destroy@-$vector@V-$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V-$allocator@.c)
 *     ??1CTdhFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x180088C08 (--1CTdhFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VCEventDecoder@Diagnostics@Microsoft@@U?$default_delete@VCEventDecoder@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18008CBA0 (--1-$unique_ptr@VCEventDecoder@Diagnostics@Microsoft@@U-$default_delete@VCEventDecoder@Diagnosti.c)
 */

void __fastcall Microsoft::Diagnostics::CETWConsumer::~CETWConsumer(Microsoft::Diagnostics::CETWConsumer *this)
{
  void *v2; // rcx
  _QWORD **v3; // rax
  _QWORD *v4; // rcx
  _QWORD *v5; // rbx
  void *v6; // rcx
  _QWORD **v7; // rax
  _QWORD *v8; // rcx
  _QWORD *v9; // rbx
  __int64 v10; // rcx
  volatile signed __int32 **v11; // rdx
  void *v12; // rcx
  TRACEHANDLE v13; // rcx
  DWORD v14; // eax
  signed int LastError; // eax
  unsigned __int64 v16; // rcx
  signed int v17; // eax
  unsigned __int64 v18; // rcx

  v2 = (void *)*((_QWORD *)this + 52);
  if ( v2 )
  {
    operator delete(v2);
    *((_QWORD *)this + 52) = 0LL;
    *((_QWORD *)this + 53) = 0LL;
    *((_QWORD *)this + 54) = 0LL;
  }
  v3 = (_QWORD **)*((_QWORD *)this + 50);
  v4 = *v3;
  *v3 = v3;
  *(_QWORD *)(*((_QWORD *)this + 50) + 8LL) = *((_QWORD *)this + 50);
  *((_QWORD *)this + 51) = 0LL;
  if ( v4 != *((_QWORD **)this + 50) )
  {
    do
    {
      v5 = (_QWORD *)*v4;
      operator delete(v4);
      v4 = v5;
    }
    while ( v5 != *((_QWORD **)this + 50) );
  }
  operator delete(*((void **)this + 50));
  v6 = (void *)*((_QWORD *)this + 43);
  if ( v6 )
  {
    operator delete(v6);
    *((_QWORD *)this + 43) = 0LL;
    *((_QWORD *)this + 44) = 0LL;
    *((_QWORD *)this + 45) = 0LL;
  }
  v7 = (_QWORD **)*((_QWORD *)this + 41);
  v8 = *v7;
  *v7 = v7;
  *(_QWORD *)(*((_QWORD *)this + 41) + 8LL) = *((_QWORD *)this + 41);
  *((_QWORD *)this + 42) = 0LL;
  if ( v8 != *((_QWORD **)this + 41) )
  {
    do
    {
      v9 = (_QWORD *)*v8;
      operator delete(v8);
      v8 = v9;
    }
    while ( v9 != *((_QWORD **)this + 41) );
  }
  operator delete(*((void **)this + 41));
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 7);
  if ( *((_QWORD *)this + 34) >= 8uLL )
    operator delete(*((void **)this + 31));
  *((_QWORD *)this + 34) = 7LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_WORD *)this + 124) = 0;
  Microsoft::Diagnostics::CTdhFacade::~CTdhFacade((Microsoft::Diagnostics::CETWConsumer *)((char *)this + 88));
  std::unique_ptr<Microsoft::Diagnostics::CEventDecoder>::~unique_ptr<Microsoft::Diagnostics::CEventDecoder>((char *)this + 80);
  v11 = (volatile signed __int32 **)*((_QWORD *)this + 6);
  if ( v11 )
  {
    std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>::_Destroy(
      v10,
      v11,
      *((volatile signed __int32 ***)this + 7));
    operator delete(*((void **)this + 6));
    *((_QWORD *)this + 6) = 0LL;
    *((_QWORD *)this + 7) = 0LL;
    *((_QWORD *)this + 8) = 0LL;
  }
  v12 = (void *)*((_QWORD *)this + 5);
  *((_QWORD *)this + 4) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  if ( v12 )
  {
    if ( !CloseHandle(v12) )
    {
      LastError = GetLastError();
      v16 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v16 = (unsigned int)LastError;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v16);
      __debugbreak();
    }
    *((_QWORD *)this + 5) = 0LL;
  }
  v13 = *((_QWORD *)this + 3);
  *((_QWORD *)this + 2) = &Microsoft::WRL::Wrappers::HandleT<ProcessTraceHandleTraits>::`vftable';
  if ( v13 != -1LL )
  {
    v14 = CloseTrace(v13);
    if ( v14 && v14 != 7007 )
    {
      SetLastError(v14);
      v17 = GetLastError();
      v18 = (unsigned __int16)v17 | 0x80070000;
      if ( v17 <= 0 )
        v18 = (unsigned int)v17;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v18);
      JUMPOUT(0x180088F3FLL);
    }
    *((_QWORD *)this + 3) = -1LL;
  }
  *(_QWORD *)this = &Microsoft::Diagnostics::IConsumer::`vftable';
}
