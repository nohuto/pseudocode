/*
 * XREFs of VfGetVerifierInformationEx
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     RtlCopyToUser
 *     RtlSetUserMemory
 */

__int64 __fastcall VfGetVerifierInformationEx(char *Destination)
{
  int v3[6]; // [rsp+20h] [rbp-18h] BYREF
  int Source; // [rsp+48h] [rbp+10h] BYREF
  int v5; // [rsp+50h] [rbp+18h] BYREF
  int v6; // [rsp+58h] [rbp+20h] BYREF

  Source = VfVerifyMode;
  v5 = dword_140F09000;
  v6 = 1000 * VfWdCancelTimeoutTicks;
  v3[0] = 1;
  RtlSetUserMemory(Destination, 0, 0x28uLL);
  RtlCopyToUser(Destination, &Source, 4uLL);
  RtlCopyToUser(Destination + 4, &v5, 4uLL);
  RtlCopyToUser(Destination + 24, &v6, 4uLL);
  RtlCopyToUser(Destination + 28, &VfXdvEnabled, 4uLL);
  RtlCopyToUser(Destination + 32, v3, 4uLL);
  return 0LL;
}
