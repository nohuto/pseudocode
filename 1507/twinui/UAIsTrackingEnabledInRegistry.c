/*
 * XREFs of UAIsTrackingEnabledInRegistry @ 0x18051443C
 * Callers:
 *     ?_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x180490428 (-_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UAIsTrackingEnabledInRegistry(__int64 a1)
{
  unsigned int v1; // ebx
  int v3; // [rsp+40h] [rbp+8h] BYREF
  int v4; // [rsp+44h] [rbp+Ch]
  DWORD v5; // [rsp+48h] [rbp+10h] BYREF

  v4 = HIDWORD(a1);
  v3 = 0;
  v5 = 4;
  v1 = 1;
  if ( !SHRegGetValueFromHKCUHKLM(
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"Start_TrackShareContractHistory",
          24,
          0LL,
          &v3,
          &v5) )
    return v3 != 0;
  return v1;
}
