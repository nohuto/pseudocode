/*
 * XREFs of ??0CEventDecoder@Diagnostics@Microsoft@@QEAA@XZ @ 0x180088870
 * Callers:
 *     ??0CETWConsumer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180088994 (--0CETWConsumer@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x18008D178 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ??0BCryptProvider@Diagnostics@Microsoft@@QEAA@PEBG@Z @ 0x1800DA414 (--0BCryptProvider@Diagnostics@Microsoft@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x1800DD986 (_CxxThrowException_0.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::CEventDecoder *__fastcall Microsoft::Diagnostics::CEventDecoder::CEventDecoder(
        Microsoft::Diagnostics::CEventDecoder *this)
{
  _BYTE pExceptionObject[24]; // [rsp+30h] [rbp-1E8h] BYREF
  _BYTE v4[24]; // [rsp+48h] [rbp-1D0h] BYREF
  WSAData WSAData; // [rsp+60h] [rbp-1B8h] BYREF

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 10) = 0;
  *((_BYTE *)this + 48) = 0;
  if ( WSAStartup(0x202u, &WSAData) )
  {
    std::runtime_error::runtime_error((std::runtime_error *)pExceptionObject, "WinSock 2.2 initialization failed");
    throw (std::runtime_error *)pExceptionObject;
  }
  if ( WSAData.wVersion != 514 )
  {
    WSACleanup();
    std::runtime_error::runtime_error((std::runtime_error *)v4, "WinSock 2.2 version negotiation failed");
    throw (std::runtime_error *)v4;
  }
  Microsoft::Diagnostics::BCryptProvider::BCryptProvider(
    (Microsoft::Diagnostics::CEventDecoder *)((char *)this + 56),
    L"SHA256");
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 112), 0, 0);
  *((_DWORD *)this + 38) = 0;
  *((_QWORD *)this + 20) = 0LL;
  return this;
}
