/*
 * XREFs of HalpDmaInitializeObjectType
 * Callers:
 *     HalpDmaInitEarly
 * Callees:
 *     memset_0
 *     ObCreateObjectType
 *     RtlInitUnicodeString
 */

__int64 HalpDmaInitializeObjectType()
{
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-39h] BYREF
  _DWORD v2[3]; // [rsp+30h] [rbp-29h] BYREF
  __int128 v3; // [rsp+3Ch] [rbp-1Dh]
  int v4; // [rsp+4Ch] [rbp-Dh]
  int v5; // [rsp+54h] [rbp-5h]
  void (__fastcall *v6)(__int64, __int64, __int64, struct _KLOCK_ENTRIES *); // [rsp+78h] [rbp+1Fh]

  DestinationString = 0LL;
  memset_0(v2, 0, 0x78uLL);
  LOWORD(v2[0]) = 120;
  v2[2] = 256;
  v5 = 512;
  v3 = PopPowerRequestMapping;
  v4 = 2031616;
  BYTE2(v2[0]) = 4;
  v6 = HalpDmaFreeChildAdapter;
  RtlInitUnicodeString(&DestinationString, L"DmaAdapter");
  return ObCreateObjectType(&DestinationString, v2, 0LL, &HalpDmaAdapterObjectType);
}
