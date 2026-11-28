/*
 * XREFs of ??0CTriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@@Z @ 0x18005CAC4
 * Callers:
 *     ??0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x180039540 (--0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800053AC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800DCE68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::CTriggerBuffer *__fastcall Microsoft::Diagnostics::CTriggerBuffer::CTriggerBuffer(
        Microsoft::Diagnostics::CTriggerBuffer *this,
        struct Microsoft::Diagnostics::CThrottleMonitor *a2)
{
  _OWORD *v4; // rax
  HANDLE EventW; // rax
  const char *v6; // r9
  HANDLE v7; // rdi
  HANDLE v8; // rcx
  signed int LastError; // eax
  unsigned __int64 v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  v4 = operator new(0x10uLL);
  if ( !v4 )
    std::_Xbad_alloc();
  *(_QWORD *)this = v4;
  *v4 = 0LL;
  **(_QWORD **)this = this;
  *((_QWORD *)this + 5) = -1LL;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 48), 0, 0);
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 11) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  *((_QWORD *)this + 13) = a2;
  *((_QWORD *)this + 14) = 0LL;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  v7 = EventW;
  if ( !EventW )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x28,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\triggerbuffer.cpp",
      v6);
    __debugbreak();
  }
  v8 = (HANDLE)*((_QWORD *)this + 12);
  if ( EventW != v8 )
  {
    if ( v8 )
    {
      if ( !CloseHandle(v8) )
      {
        LastError = GetLastError();
        v10 = (unsigned __int16)LastError | 0x80070000;
        if ( LastError <= 0 )
          v10 = (unsigned int)LastError;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v10);
        __debugbreak();
      }
      *((_QWORD *)this + 12) = 0LL;
    }
    *((_QWORD *)this + 12) = v7;
  }
  return this;
}
