/*
 * XREFs of ??1UtcApiWrapper@Diagnostics@Microsoft@@QEAA@XZ
 * Callers:
 *     ??1CTraceCollector@@UEAA@XZ
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall Microsoft::Diagnostics::UtcApiWrapper::~UtcApiWrapper(HMODULE *this)
{
  FARPROC ProcAddress; // rax
  const char *v3; // r9
  HMODULE v4; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *this )
  {
    ProcAddress = GetProcAddress(this[1], "UtcCloseSessionHandle");
    if ( !ProcAddress )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x47,
        (__int64)"onecore\\internal\\base\\inc\\utcapiwrapperex.h",
        v3);
    }
    ProcAddress(*this);
  }
  v4 = this[1];
  if ( v4 )
  {
    FreeLibrary(v4);
    this[1] = 0LL;
  }
}
