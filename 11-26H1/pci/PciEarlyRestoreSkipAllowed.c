/*
 * XREFs of PciEarlyRestoreSkipAllowed @ 0x14001BE30
 * Callers:
 *     PciEarlyRestoreResourcesInternal @ 0x140028474 (PciEarlyRestoreResourcesInternal.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciNextBusInSegment @ 0x14000ED6C (PciNextBusInSegment.c)
 *     PciCheckDevicePathBusMasterEnabled @ 0x140025BD0 (PciCheckDevicePathBusMasterEnabled.c)
 *     PciIsSameResource @ 0x14002AADC (PciIsSameResource.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     memset @ 0x14003E580 (memset.c)
 */

char __fastcall PciEarlyRestoreSkipAllowed(int a1)
{
  PVOID *v2; // rsi
  char v3; // di
  unsigned int v4; // r10d
  int v5; // r11d
  __int64 v6; // rdx
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // rbx
  __int64 i; // rcx
  __int64 j; // rcx
  __int64 v12; // rcx
  unsigned __int8 v14[16]; // [rsp+20h] [rbp-138h] BYREF
  _BYTE v15[272]; // [rsp+30h] [rbp-128h] BYREF

  *(_QWORD *)v14 = 0LL;
  memset(v15, 0, 0x104uLL);
  v2 = (PVOID *)PciEarlyRestoreList;
  v3 = 1;
  while ( v2 != &PciEarlyRestoreList )
  {
    if ( (a1 & (_DWORD)v2[3]) != 0 )
    {
      v4 = *((_DWORD *)v2 + 4);
      v5 = *((_DWORD *)v2 + 5) & 0x1F;
      v6 = *(_QWORD *)&PciSegmentList;
      v7 = (unsigned __int8)*((_DWORD *)v2 + 5) >> 5;
      v8 = v4 >> 8;
      v9 = 0LL;
      while ( 1 )
      {
        if ( !v6 )
          goto LABEL_26;
        if ( *(_WORD *)(v6 + 8) == (_WORD)v8 )
          break;
LABEL_11:
        v6 = *(_QWORD *)v6;
      }
      for ( i = *(_QWORD *)(v6 + 16); ; i = PciNextBusInSegment((_QWORD *)i) )
      {
        if ( !i )
          goto LABEL_11;
        if ( *(_BYTE *)(i + 324) == (unsigned __int8)v4 )
          break;
      }
      for ( j = *(_QWORD *)(i + 184); j; j = *(_QWORD *)(j + 152) )
      {
        v6 = *(unsigned int *)(j + 36);
        if ( (*(_DWORD *)(j + 36) & 0x1F) == v5 )
        {
          v6 = (unsigned __int8)v6 >> 5;
          if ( (_DWORD)v6 == (_DWORD)v7 )
          {
            v9 = j;
            break;
          }
        }
      }
      if ( v9 )
      {
        if ( a1 == 4 && *(_DWORD *)(v9 + 1368) != 1 )
        {
          *(_DWORD *)(v9 + 1728) |= 1u;
          return 0;
        }
        if ( *(_BYTE *)(v9 + 55) )
        {
          PciReadDeviceConfig(v9, v14, *(unsigned __int8 *)(v9 + 55), 8u);
          if ( (v14[4] & 3) != 0 )
          {
            *(_DWORD *)(v9 + 1728) |= 2u;
            return 0;
          }
        }
        if ( !(unsigned __int8)PciCheckDevicePathBusMasterEnabled(v9, v6, v8, v7, *(_QWORD *)v14) )
        {
          *(_DWORD *)(v9 + 1728) |= 4u;
          return 0;
        }
        if ( !(*(unsigned int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)(v9 + 1752) + 8LL))(v9, v15) )
        {
          LOBYTE(v12) = *(_BYTE *)(v9 + 52);
          if ( !(unsigned __int8)PciIsSameResource(v12, v15, v9 + 240) )
          {
            *(_DWORD *)(v9 + 1728) |= 8u;
            return 0;
          }
        }
      }
    }
LABEL_26:
    v2 = (PVOID *)*v2;
  }
  return v3;
}
