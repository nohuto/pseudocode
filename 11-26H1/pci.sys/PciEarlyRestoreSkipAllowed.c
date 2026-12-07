/*
 * XREFs of PciEarlyRestoreSkipAllowed
 * Callers:
 *     PciEarlyRestoreResourcesInternal
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 *     PciCheckDevicePathBusMasterEnabled
 *     PciIsSameResource
 *     PciNextBusInSegment
 *     PciReadDeviceConfig
 */

char __fastcall PciEarlyRestoreSkipAllowed(int a1)
{
  PVOID *v2; // rsi
  char v3; // di
  unsigned int v4; // r10d
  int v5; // r11d
  __int64 *v6; // rdx
  int v7; // r9d
  unsigned int v8; // r8d
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v9; // rbx
  __int64 i; // rcx
  __int64 j; // rcx
  int v12; // edx
  unsigned __int8 v14[16]; // [rsp+20h] [rbp-138h] BYREF
  _CM_PARTIAL_RESOURCE_DESCRIPTOR v15[13]; // [rsp+30h] [rbp-128h] BYREF

  *(_QWORD *)v14 = 0LL;
  memset(v15, 0, sizeof(v15));
  v2 = (PVOID *)PciEarlyRestoreList;
  v3 = 1;
  while ( v2 != &PciEarlyRestoreList )
  {
    if ( (a1 & (_DWORD)v2[3]) != 0 )
    {
      v4 = *((_DWORD *)v2 + 4);
      v5 = *((_DWORD *)v2 + 5) & 0x1F;
      v6 = *(__int64 **)&PciSegmentList;
      v7 = (unsigned __int8)*((_DWORD *)v2 + 5) >> 5;
      v8 = v4 >> 8;
      v9 = 0LL;
      while ( 1 )
      {
        if ( !v6 )
        {
          goto LABEL_26;
        }
        if ( *((_WORD *)v6 + 4) == (_WORD)v8 )
        {
          break;
        }
LABEL_11:
        v6 = (__int64 *)*v6;
      }
      for ( i = v6[2]; ; i = PciNextBusInSegment((_QWORD *)i) )
      {
        if ( !i )
        {
          goto LABEL_11;
        }
        if ( *(_BYTE *)(i + 324) == (unsigned __int8)v4 )
        {
          break;
        }
      }
      for ( j = *(_QWORD *)(i + 184); j; j = *(_QWORD *)(j + 152) )
      {
        v12 = *(_DWORD *)(j + 36);
        if ( (v12 & 0x1F) == v5 && (unsigned __int8)v12 >> 5 == v7 )
        {
          v9 = (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)j;
          break;
        }
      }
      if ( v9 )
      {
        if ( a1 == 4 && v9[68].u.Generic.Start.HighPart != 1 )
        {
          v9[86].u.Generic.Start.HighPart |= 1u;
          return 0;
        }
        if ( v9[2].u.DmaV3.Reserved3 )
        {
          PciReadDeviceConfig((__int64)v9, v14, v9[2].u.DmaV3.Reserved3, 8u);
          if ( (v14[4] & 3) != 0 )
          {
            v9[86].u.Generic.Start.HighPart |= 2u;
            return 0;
          }
        }
        if ( !PciCheckDevicePathBusMasterEnabled((__int64)v9) )
        {
          v9[86].u.Generic.Start.HighPart |= 4u;
          return 0;
        }
        if ( !(*(unsigned int (__fastcall **)(_CM_PARTIAL_RESOURCE_DESCRIPTOR *, _CM_PARTIAL_RESOURCE_DESCRIPTOR *))(v9[87].u.Interrupt.Affinity + 8))(
                v9,
                v15)
          && !PciIsSameResource(v9[2].u.DmaV3.TransferWidth, v15, v9 + 12) )
        {
          v9[86].u.Generic.Start.HighPart |= 8u;
          return 0;
        }
      }
    }
LABEL_26:
    v2 = (PVOID *)*v2;
  }
  return v3;
}
