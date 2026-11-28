/*
 * XREFs of NtfsUpdateVcbFromGptAttributes @ 0x1401D8BF0
 * Callers:
 *     NtfsGetDiskProperties @ 0x1401D731C (NtfsGetDiskProperties.c)
 * Callees:
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F834 (McTemplateU0p_EtwWriteTransfer.c)
 *     NtfsInitializeDaxVcb @ 0x1400501A8 (NtfsInitializeDaxVcb.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsDeviceIoControl @ 0x1401D7D50 (NtfsDeviceIoControl.c)
 */

char __fastcall NtfsUpdateVcbFromGptAttributes(__int64 a1, _DEVICE_OBJECT *a2)
{
  __int64 v2; // rbx
  int v5; // eax
  __int64 v6; // rcx
  __int64 v8; // [rsp+50h] [rbp-28h] BYREF
  __int128 v9; // [rsp+58h] [rbp-20h] BYREF

  v2 = *(_QWORD *)(a1 + 104);
  v9 = 0LL;
  v8 = 0LL;
  v5 = NtfsDeviceIoControl(a1, a2, 0x560038u, 0, 0LL, 0, &v8, 8u, 0LL);
  if ( v5 >= 0 )
  {
    LOBYTE(v5) = 0;
    if ( (v8 & 0x2000000000000000LL) != 0 )
    {
      SetFlagInterlocked((unsigned int *)(v2 + 24), 0x10u);
      v5 = NtfsDeviceIoControl(a1, a2, 0x530194u, 0, 0LL, 0, &v9, 0x10u, 0LL);
      if ( v5 >= 0 )
      {
        if ( v2 )
        {
          LOBYTE(v5) = v9 & 1;
          LOBYTE(v6) = v9 & 1 | *(_BYTE *)(v2 + 8962) & 0xFE;
          *(_BYTE *)(v2 + 8962) = v6;
        }
      }
    }
    if ( HIBYTE(word_140099CD0) )
    {
      LOBYTE(v5) = 0;
      if ( (v8 & 0x400000000000000LL) != 0 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v6, &mount_c6532, v2);
        }
        if ( (*(_DWORD *)(v2 + 380) & 0x10) != 0 )
        {
          NtfsInitializeDaxVcb(a1, (_QWORD *)v2);
          LOBYTE(v5) = SetFlagInterlocked((unsigned int *)(v2 + 24), 0x40000u);
          *(_BYTE *)(v2 + 5521) = 1;
        }
        else
        {
          v5 = *(_DWORD *)(a1 + 16);
          if ( (v5 & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x400000000LL) != 0 )
          {
            LOBYTE(v5) = McTemplateU0p_EtwWriteTransfer(v6, &mount_c6569, v2);
          }
        }
      }
    }
  }
  return v5;
}
