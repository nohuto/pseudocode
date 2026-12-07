/*
 * XREFs of IopCreateIoRingObjectType
 * Callers:
 *     IoCreateObjectTypes
 * Callees:
 *     memset_0
 *     ObCreateObjectType
 *     RtlInitUnicodeString
 */

__int64 IopCreateIoRingObjectType()
{
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-39h] BYREF
  _DWORD v2[14]; // [rsp+30h] [rbp-29h] BYREF
  __int64 (__fastcall *v3)(); // [rsp+68h] [rbp+Fh]
  __int64 (__fastcall *v4)(); // [rsp+70h] [rbp+17h]
  __int64 (__fastcall *v5)(); // [rsp+78h] [rbp+1Fh]

  memset_0(v2, 0, 0x78uLL);
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"IoRing");
  LOWORD(v2[0]) = 120;
  v3 = IopOpenIoRing;
  v2[2] = 7634;
  v4 = IopCloseIoRing;
  v2[9] = 512;
  v5 = IopDeleteIoRing;
  v2[11] = 208;
  BYTE2(v2[0]) = 6;
  return ObCreateObjectType(&DestinationString, v2, 0LL, &IoRingObjectType);
}
