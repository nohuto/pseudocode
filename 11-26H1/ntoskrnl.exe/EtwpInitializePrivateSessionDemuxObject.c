/*
 * XREFs of EtwpInitializePrivateSessionDemuxObject
 * Callers:
 *     EtwpInitialize
 * Callees:
 *     memset_0
 *     ObCreateObjectTypeEx
 *     RtlInitUnicodeString
 */

__int64 EtwpInitializePrivateSessionDemuxObject()
{
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-39h] BYREF
  _DWORD Src[3]; // [rsp+40h] [rbp-29h] BYREF
  GENERIC_MAPPING v3; // [rsp+4Ch] [rbp-1Dh]
  int v4; // [rsp+64h] [rbp-5h]
  int v5; // [rsp+68h] [rbp-1h]
  __int64 (__fastcall *v6)(); // [rsp+78h] [rbp+Fh]
  __int64 (__fastcall *v7)(); // [rsp+88h] [rbp+1Fh]

  DestinationString = 0LL;
  memset_0(Src, 0, 0x78uLL);
  LOWORD(Src[0]) = 120;
  v6 = IopOpenIoRing;
  Src[2] = 256;
  v7 = EtwpDeleteSessionDemuxObject;
  v3 = EtwpGenericMapping;
  BYTE2(Src[0]) = 20;
  v4 = 1;
  v5 = 32;
  RtlInitUnicodeString(&DestinationString, L"EtwSessionDemuxEntry");
  return ObCreateObjectTypeEx(&DestinationString, Src, 0LL, 0LL, &EtwpSessionDemuxObjectType);
}
