/*
 * XREFs of NtfsDetermineUsbUasState @ 0x1401D6BAC
 * Callers:
 *     NtfsInitializeDevice @ 0x1401D68F4 (NtfsInitializeDevice.c)
 * Callees:
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsDeviceIoControl @ 0x1401D7D50 (NtfsDeviceIoControl.c)
 */

void __fastcall NtfsDetermineUsbUasState(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // [rsp+50h] [rbp-38h] BYREF
  __int64 v5; // [rsp+54h] [rbp-34h]
  int v6; // [rsp+5Ch] [rbp-2Ch]
  __int64 v7; // [rsp+60h] [rbp-28h]
  __int64 v8; // [rsp+68h] [rbp-20h]

  if ( (*(_DWORD *)(a2 + 4) & 0x4000000) != 0 )
  {
    v5 = 0x524F545350534155LL;
    v7 = 1771520LL;
    v8 = 2LL;
    v4 = 28;
    v6 = 3;
    if ( (int)NtfsDeviceIoControl(a1, a3, 315400LL, 0LL, &v4, 32, &v4, 32, 0LL) >= 0 )
      SetFlagInterlocked((unsigned int *)(a2 + 24), 0x100u);
  }
}
