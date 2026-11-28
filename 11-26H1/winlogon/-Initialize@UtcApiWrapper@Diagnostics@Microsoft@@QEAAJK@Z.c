/*
 * XREFs of ?Initialize@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJK@Z @ 0x14004597C
 * Callers:
 *     ?Initialize@CTraceCollector@@UEAAKXZ @ 0x1400347F0 (-Initialize@CTraceCollector@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiWrapper::Initialize(Microsoft::Diagnostics::UtcApiWrapper *this)
{
  HMODULE Library; // rax
  const char *v3; // r9
  __int64 v4; // rdx
  FARPROC ProcAddress; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Library = LoadLibraryExW(L"utcapi.dll", 0LL, 0x800u);
  *((_QWORD *)this + 1) = Library;
  if ( !Library )
  {
    v4 = 88LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v4,
             (unsigned int)"onecore\\internal\\base\\inc\\utcapiwrapperex.h",
             v3);
  }
  ProcAddress = GetProcAddress(Library, "UtcCreateSessionHandle");
  if ( !ProcAddress )
  {
    v4 = 91LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v4,
             (unsigned int)"onecore\\internal\\base\\inc\\utcapiwrapperex.h",
             v3);
  }
  return ((__int64 (__fastcall *)(Microsoft::Diagnostics::UtcApiWrapper *))ProcAddress)(this);
}
