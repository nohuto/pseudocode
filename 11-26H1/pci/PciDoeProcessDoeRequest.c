/*
 * XREFs of PciDoeProcessDoeRequest @ 0x14007AA78
 * Callers:
 *     PciDoeProcessDoeQueueWorker @ 0x14007A720 (PciDoeProcessDoeQueueWorker.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 */

__int64 __fastcall PciDoeProcessDoeRequest(__int64 a1, __int64 a2)
{
  __int16 v2; // ax
  __int64 v4; // rdi
  int v5; // ecx
  __int64 v8; // rcx
  unsigned int v9; // r8d
  unsigned __int8 v10[8]; // [rsp+20h] [rbp-20h] BYREF
  __int128 v11; // [rsp+28h] [rbp-18h] BYREF

  v2 = *(_WORD *)(a2 + 16);
  v4 = 0LL;
  v5 = *(_DWORD *)(a2 + 20) + 2;
  *(_DWORD *)v10 = 0;
  v11 = 0LL;
  LOWORD(v11) = v2;
  BYTE2(v11) = *(_BYTE *)(a2 + 18);
  DWORD2(v11) = v5 & 0x3FFFF;
  if ( (v5 & 0x3FFFFu) < 2 )
    return 2147483653LL;
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 16), (unsigned __int8 *)&v11, *(unsigned __int16 *)(a1 + 24) + 16, 4u);
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 16), (unsigned __int8 *)&v11 + 8, *(unsigned __int16 *)(a1 + 24) + 16, 4u);
  if ( *(_DWORD *)(a2 + 20) )
  {
    do
    {
      PciWriteDeviceConfig(
        *(_QWORD *)(a1 + 16),
        (unsigned __int8 *)(*(_QWORD *)(a2 + 24) + 4 * v4),
        *(unsigned __int16 *)(a1 + 24) + 16,
        4u);
      v4 = (unsigned int)(v4 + 1);
    }
    while ( (unsigned int)v4 < *(_DWORD *)(a2 + 20) );
  }
  PciReadDeviceConfig(*(_QWORD *)(a1 + 16), v10, *(unsigned __int16 *)(a1 + 24) + 8, 4u);
  v8 = *(_QWORD *)(a1 + 16);
  v9 = *(unsigned __int16 *)(a1 + 24) + 8;
  *(_DWORD *)v10 |= 0x80000000;
  PciWriteDeviceConfig(v8, v10, v9, 4u);
  return 0LL;
}
