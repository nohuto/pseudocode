/*
 * XREFs of ??1CTracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180084208
 * Callers:
 *     ??1CTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007ECE8 (--1CTraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateTracers@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007EEB4 (-CreateTracers@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1?$unique_ptr@VCTracer@Diagnostics@Microsoft@@U?$default_delete@VCTracer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180082E90 (--1-$unique_ptr@VCTracer@Diagnostics@Microsoft@@U-$default_delete@VCTracer@Diagnostics@Microsoft.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180084D20 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CTracer::~CTracer(Microsoft::Diagnostics::CTracer *this)
{
  Microsoft::Diagnostics::CTracer *v1; // rdi
  __int64 v2; // r14
  __int64 v3; // r14
  HMODULE v4; // rcx
  signed int LastError; // eax
  unsigned __int64 v6; // rcx
  unsigned int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = this;
  try
  {
    if ( *((_QWORD *)this + 5) && *((_QWORD *)this + 6) && !*((_BYTE *)this + 8) )
      Microsoft::Diagnostics::CTracer::CancelTracing(this);
  }
  catch ( ... )
  {
    v7 = wil::ResultFromCaughtException(this);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      174LL,
      (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
      (const char *)v7);
    v1 = this;
  }
  v2 = *((_QWORD *)v1 + 6);
  if ( v2 )
  {
    *((_QWORD *)v1 + 6) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *((_QWORD *)v1 + 5);
  if ( v3 )
  {
    *((_QWORD *)v1 + 5) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  *((_QWORD *)v1 + 2) = &Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::`vftable';
  v4 = (HMODULE)*((_QWORD *)v1 + 3);
  if ( v4 )
  {
    if ( !FreeLibrary(v4) )
    {
      LastError = GetLastError();
      v6 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v6 = (unsigned int)LastError;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v6);
      __debugbreak();
    }
    *((_QWORD *)v1 + 3) = 0LL;
  }
  SysFreeString(*(BSTR *)v1);
}
