/*
 * XREFs of ??1CTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007ECE8
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800026A4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18000353C (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18000AD58 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?SetRegistryKeyDWORD64@Utils@Diagnostics@Microsoft@@SAJPEBG0_K@Z @ 0x1800144E4 (-SetRegistryKeyDWORD64@Utils@Diagnostics@Microsoft@@SAJPEBG0_K@Z.c)
 *     ?CancelAllUnexpectedTraces@CTraceManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x180082A04 (-CancelAllUnexpectedTraces@CTraceManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180082DF0 (-clear@-$_Tree@V-$_Tmap_traits@_KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U.c)
 *     ??1CTracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180084208 (--1CTracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

void __fastcall Microsoft::Diagnostics::CTraceManager::~CTraceManager(Microsoft::Diagnostics::CTraceManager *this)
{
  Microsoft::Diagnostics::CTraceManager *v1; // rdi
  bool v2; // r14
  bool v3; // r15
  wil *v4; // rcx
  void *v5; // rsi
  void *v6; // rcx
  void *v7; // rsi
  unsigned int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = this;
  try
  {
    if ( !HIBYTE(word_1801437A7) )
    {
      v2 = 1;
      v3 = 1;
      if ( *((_QWORD *)this + 19) != *(_QWORD *)&GUID_NULL.Data1 || *((_QWORD *)this + 20) != *(_QWORD *)GUID_NULL.Data4 )
      {
        if ( !*((_BYTE *)this + 56) )
        {
          memset_0((char *)this + 144, 0, 0x30uLL);
          wil::details::in1diag3::Log_Hr(
            retaddr,
            59LL,
            (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
            (const char *)0x87C51016LL);
        }
        if ( !*((_BYTE *)v1 + 188) )
        {
          v3 = 0;
          memset_0((char *)v1 + 144, 0, 0x30uLL);
        }
      }
      if ( *((_QWORD *)v1 + 9) != *(_QWORD *)&GUID_NULL.Data1 || *((_QWORD *)v1 + 10) != *(_QWORD *)GUID_NULL.Data4 )
      {
        if ( !*((_BYTE *)v1 + 56) )
        {
          memset_0((char *)v1 + 64, 0, 0x30uLL);
          wil::details::in1diag3::Log_Hr(
            retaddr,
            83LL,
            (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
            (const char *)0x87C51016LL);
        }
        if ( !*((_BYTE *)v1 + 108) )
        {
          v2 = 0;
          memset_0((char *)v1 + 64, 0, 0x30uLL);
        }
      }
      Microsoft::Diagnostics::CTraceManager::CancelAllUnexpectedTraces((LPCRITICAL_SECTION)v1, v3, v2);
    }
    Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD64(
      (const unsigned __int16 *)&psz.Data4[4],
      (const WCHAR *)L"LastAOTAttemptedTime",
      *((_QWORD *)v1 + 26));
  }
  catch ( ... )
  {
    v8 = wil::ResultFromCaughtException(v4);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      102LL,
      (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
      (const char *)v8);
    v1 = this;
  }
  v5 = (void *)*((_QWORD *)v1 + 24);
  if ( v5 )
  {
    Microsoft::Diagnostics::CTracer::~CTracer(*((Microsoft::Diagnostics::CTracer **)v1 + 24));
    operator delete(v5);
  }
  v6 = (void *)*((_QWORD *)v1 + 15);
  if ( v6 )
  {
    operator delete(v6);
    *((_QWORD *)v1 + 15) = 0LL;
    *((_QWORD *)v1 + 16) = 0LL;
    *((_QWORD *)v1 + 17) = 0LL;
  }
  v7 = (void *)*((_QWORD *)v1 + 14);
  if ( v7 )
  {
    Microsoft::Diagnostics::CTracer::~CTracer(*((Microsoft::Diagnostics::CTracer **)v1 + 14));
    operator delete(v7);
  }
  std::_Tree<std::_Tmap_traits<unsigned __int64,std::wstring,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,0>>::clear((char *)v1 + 40);
  operator delete(*((void **)v1 + 5));
  DeleteCriticalSection((LPCRITICAL_SECTION)v1);
}
