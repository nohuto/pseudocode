/*
 * XREFs of InetInspectBindEndpointRequest
 * Callers:
 *     RawBindEndpointWorkQueueRoutine
 * Callees:
 *     __security_check_cookie
 *     AleInspectBindRequest
 *     McTemplateK0ppqqq_EtwWriteTransfer
 */

__int64 __fastcall InetInspectBindEndpointRequest(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        KSPIN_LOCK *a4,
        __int64 a5,
        _QWORD *a6,
        _BYTE *a7)
{
  __int64 result; // rax
  unsigned int v10; // ebx
  __int64 v11; // [rsp+28h] [rbp-50h]
  BOOL v12; // [rsp+30h] [rbp-48h]
  int v13; // [rsp+38h] [rbp-40h]
  unsigned __int128 v14; // [rsp+40h] [rbp-38h] BYREF

  result = AleInspectBindRequest(a4, a2, a3, a5, a6, a7);
  v10 = result;
  if ( dword_14022C424 )
  {
    if ( (unk_14023682C & 8) != 0 )
    {
      v13 = result;
      v12 = (int)result >= 0;
      LODWORD(v11) = 20;
      v14 = a1;
      McTemplateK0ppqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &INET_INSPECT,
        (const GUID *)&v14,
        a1,
        a4,
        v11,
        v12,
        v13);
      return v10;
    }
  }
  return result;
}
