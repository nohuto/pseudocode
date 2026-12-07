/*
 * XREFs of SepTokenInitialization
 * Callers:
 *     SepInitializationPhase0
 * Callees:
 *     memset_0
 *     ObCreateObjectType
 *     RtlInitUnicodeString
 */

_BOOL8 SepTokenInitialization()
{
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-39h] BYREF
  _DWORD v2[3]; // [rsp+30h] [rbp-29h] BYREF
  __int128 v3; // [rsp+3Ch] [rbp-1Dh]
  int v4; // [rsp+4Ch] [rbp-Dh]
  int v5; // [rsp+54h] [rbp-5h]
  __int64 (__fastcall *v6)(); // [rsp+78h] [rbp+1Fh]
  int v7; // [rsp+A8h] [rbp+4Fh]

  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"Token");
  memset_0(v2, 0, 0x80uLL);
  LOWORD(v2[0]) = 128;
  v2[1] = 512;
  v2[2] = 256;
  BYTE2(v2[0]) = 14;
  v5 = 1;
  v4 = 983551;
  v3 = SepTokenMapping;
  v6 = SepTokenDeleteMethod;
  v7 = 1;
  return (int)ObCreateObjectType(&DestinationString, v2, 0LL, &SeTokenObjectType) >= 0;
}
