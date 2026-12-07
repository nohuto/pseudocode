/*
 * XREFs of ExpSemaphoreInitialization
 * Callers:
 *     ExpInitSystemPhase1
 * Callees:
 *     memset_0
 *     ObCreateObjectType
 *     RtlInitUnicodeString
 */

_BOOL8 ExpSemaphoreInitialization()
{
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-39h] BYREF
  _DWORD v2[3]; // [rsp+30h] [rbp-29h] BYREF
  __int128 v3; // [rsp+3Ch] [rbp-1Dh]
  int v4; // [rsp+4Ch] [rbp-Dh]
  int v5; // [rsp+54h] [rbp-5h]
  int v6; // [rsp+5Ch] [rbp+3h]

  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"Semaphore");
  memset_0(v2, 0, 0x78uLL);
  LOWORD(v2[0]) = 120;
  v2[1] = 8;
  v2[2] = 256;
  v5 = 512;
  v3 = ExpSemaphoreMapping;
  v6 = 32;
  v4 = 2031619;
  return (int)ObCreateObjectType(&DestinationString, v2, 0LL, &ExSemaphoreObjectType) >= 0;
}
