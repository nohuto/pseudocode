/*
 * XREFs of AlpcpProbeAndCaptureMessageHeader
 * Callers:
 *     AlpcpAcceptConnectPort
 *     AlpcpProcessConnectionRequest
 *     NtAlpcOpenSenderProcess
 *     NtAlpcOpenSenderThread
 * Callees:
 *     __security_check_cookie
 *     RtlCopyFromUser
 */

__int64 (*__fastcall AlpcpProbeAndCaptureMessageHeader(volatile void *Source, _WORD *Destination, int a3))(void)
{
  __int64 (*result)(void); // rax
  __int16 v5; // ax
  __int64 v6; // rcx
  __int128 Destinationa; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]

  v8 = 0LL;
  Destinationa = 0LL;
  if ( a3 >= 0 || (a3 & 0x40000000) != 0 )
  {
    return RtlCopyFromUser(Destination, Source, 0x28uLL);
  }
  RtlCopyFromUser(&Destinationa, Source, 0x18uLL);
  v5 = Destinationa;
  v6 = HIDWORD(v8);
  *Destination = Destinationa;
  Destination[1] = v5 + 40;
  *((_DWORD *)Destination + 1) = DWORD1(Destinationa);
  *((_QWORD *)Destination + 1) = DWORD2(Destinationa);
  *((_QWORD *)Destination + 2) = HIDWORD(Destinationa);
  result = (__int64 (*)(void))(unsigned int)v8;
  *((_QWORD *)Destination + 4) = v6;
  *((_DWORD *)Destination + 6) = (_DWORD)result;
  *((_DWORD *)Destination + 8) = v6;
  return result;
}
