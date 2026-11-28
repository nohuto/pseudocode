/*
 * XREFs of PciTdispCreateDevice @ 0x140089D68
 * Callers:
 *     PciDeviceStartWorker @ 0x1400781F0 (PciDeviceStartWorker.c)
 * Callees:
 *     PciDeviceGetRootPort @ 0x14002AA34 (PciDeviceGetRootPort.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     PciDoeLockInstances @ 0x14007A6E8 (PciDoeLockInstances.c)
 *     PciDoeUnlockInstances @ 0x14007AF18 (PciDoeUnlockInstances.c)
 *     PciIdePostTdispDeviceConnect @ 0x1400832B0 (PciIdePostTdispDeviceConnect.c)
 *     PciIdePrepareTdispDeviceConnect @ 0x14008334C (PciIdePrepareTdispDeviceConnect.c)
 *     PciTdispHostInterfaceLockAcquire @ 0x14008A058 (PciTdispHostInterfaceLockAcquire.c)
 */

__int64 __fastcall PciTdispCreateDevice(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // ebx
  __int64 v4; // rcx
  _QWORD *RootPort; // rax
  __int64 v6; // r8
  unsigned int v7; // ecx
  char v8; // al
  __int64 *v9; // rcx
  __int16 v11; // [rsp+40h] [rbp+10h] BYREF
  char v12; // [rsp+42h] [rbp+12h]
  char v13; // [rsp+43h] [rbp+13h]
  char v14; // [rsp+44h] [rbp+14h]
  char v15; // [rsp+45h] [rbp+15h]
  __int16 v16; // [rsp+48h] [rbp+18h] BYREF
  char v17; // [rsp+4Ah] [rbp+1Ah]
  char v18; // [rsp+4Bh] [rbp+1Bh]
  char v19; // [rsp+4Ch] [rbp+1Ch]
  char v20; // [rsp+4Dh] [rbp+1Dh]

  v20 = 0;
  v2 = *(_QWORD *)(a1 + 216);
  v15 = 0;
  if ( v2 )
  {
    if ( *(_BYTE *)(a1 + 2376) )
    {
      PciDoeLockInstances(v2);
      v4 = *(_QWORD *)(a1 + 216);
      if ( *(_QWORD *)(v4 + 2800) == v4 + 2800 )
      {
        v3 = -1073741637;
        PciDoeUnlockInstances(v4);
      }
      else
      {
        PciDoeUnlockInstances(v4);
        RootPort = (_QWORD *)PciDeviceGetRootPort(a1);
        if ( !RootPort
          || (v6 = RootPort[17]) == 0
          || *(_LIST_ENTRY **)(RootPort[39] + 8LL) != WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink )
        {
          return (unsigned int)-1073741436;
        }
        v16 = *(_DWORD *)(v6 + 324) >> 8;
        v17 = *(_BYTE *)(RootPort[17] + 324LL);
        v18 = *(_BYTE *)(RootPort[22] + 8LL) & 0x1F;
        v7 = *(_DWORD *)(RootPort[22] + 8LL);
        v11 = *(_DWORD *)(a1 + 32) >> 8;
        v12 = *(_BYTE *)(a1 + 32);
        v13 = *(_BYTE *)(a1 + 36) & 0x1F;
        v8 = (*(_DWORD *)(a1 + 36) >> 5) & 7;
        v19 = (v7 >> 5) & 7;
        v9 = *(__int64 **)(a1 + 216);
        v14 = v8;
        v3 = PciIdePrepareTdispDeviceConnect(v9);
        if ( v3 >= 0 )
        {
          PciTdispHostInterfaceLockAcquire(0LL);
          if ( PciTdispHostInterfaceOpen )
          {
            if ( *(_BYTE *)(a1 + 2377) )
            {
              ((void (__fastcall *)(__int64, __int16 *))qword_140059848)(qword_140059828, &v11);
              *(_BYTE *)(a1 + 2377) = 0;
            }
            v3 = ((__int64 (__fastcall *)(__int64, __int16 *, _QWORD, __int16 *))qword_140059840)(
                   qword_140059828,
                   &v11,
                   *(_QWORD *)(a1 + 128),
                   &v16);
            if ( v3 >= 0 )
            {
              *(_BYTE *)(a1 + 2377) = 1;
              ExReleaseResourceLite(&PciTdispHostInterfaceLock);
              KeLeaveCriticalRegion();
              return (unsigned int)PciIdePostTdispDeviceConnect(*(_QWORD *)(a1 + 216));
            }
          }
          else
          {
            v3 = -1073741637;
          }
          ExReleaseResourceLite(&PciTdispHostInterfaceLock);
          KeLeaveCriticalRegion();
        }
      }
    }
    else
    {
      return (unsigned int)-1073741637;
    }
  }
  else
  {
    return (unsigned int)-1073741808;
  }
  return (unsigned int)v3;
}
