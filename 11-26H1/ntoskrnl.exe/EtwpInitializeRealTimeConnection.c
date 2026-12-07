/*
 * XREFs of EtwpInitializeRealTimeConnection
 * Callers:
 *     EtwpInitialize
 * Callees:
 *     memset_0
 *     ObCreateObjectType
 *     RtlInitUnicodeString
 */

__int64 EtwpInitializeRealTimeConnection()
{
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-39h] BYREF
  _DWORD v2[3]; // [rsp+30h] [rbp-29h] BYREF
  GENERIC_MAPPING v3; // [rsp+3Ch] [rbp-1Dh]
  int v4; // [rsp+4Ch] [rbp-Dh]
  int v5; // [rsp+54h] [rbp-5h]
  int v6; // [rsp+5Ch] [rbp+3h]
  __int64 (__fastcall *v7)(); // [rsp+68h] [rbp+Fh]
  __int64 (__fastcall *v8)(); // [rsp+70h] [rbp+17h]
  __int64 (__fastcall *v9)(); // [rsp+78h] [rbp+1Fh]

  DestinationString = 0LL;
  memset_0(v2, 0, 0x78uLL);
  LOWORD(v2[0]) = 120;
  v7 = IopOpenIoRing;
  v2[2] = 256;
  v8 = EtwpCloseRealTimeConnectionObject;
  v4 = 1024;
  v9 = EtwpDeleteRealTimeConnectionObject;
  v3 = EtwpGenericMapping;
  BYTE2(v2[0]) = 24;
  v5 = 512;
  v6 = 160;
  RtlInitUnicodeString(&DestinationString, L"EtwConsumer");
  return ObCreateObjectType(&DestinationString, v2, 0LL, &EtwpRealTimeConnectionObjectType);
}
