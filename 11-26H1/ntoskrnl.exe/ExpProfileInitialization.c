/*
 * XREFs of ExpProfileInitialization
 * Callers:
 *     ExpInitSystemPhase1
 * Callees:
 *     ?KiInitializeMutant@@YAXPEAU_KMUTANT@@EEK@Z
 *     memset_0
 *     ObCreateObjectType
 *     RtlInitUnicodeString
 */

_BOOL8 ExpProfileInitialization()
{
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-39h] BYREF
  _DWORD v2[3]; // [rsp+30h] [rbp-29h] BYREF
  __int128 v3; // [rsp+3Ch] [rbp-1Dh]
  int v4; // [rsp+4Ch] [rbp-Dh]
  int v5; // [rsp+54h] [rbp-5h]
  int v6; // [rsp+5Ch] [rbp+3h]
  __int64 (__fastcall *v7)(); // [rsp+78h] [rbp+1Fh]

  DestinationString = 0LL;
  KiInitializeMutant(&ExpProfileStateMutex, 0, 1u, 0LL);
  RtlInitUnicodeString(&DestinationString, L"Profile");
  memset_0(v2, 0, 0x78uLL);
  LOWORD(v2[0]) = 120;
  v2[2] = 256;
  v5 = 512;
  v6 = 336;
  v4 = 983041;
  v3 = ExpProfileMapping;
  v7 = ExpProfileDelete;
  return (int)ObCreateObjectType(&DestinationString, v2, 0LL, &ExProfileObjectType) >= 0;
}
