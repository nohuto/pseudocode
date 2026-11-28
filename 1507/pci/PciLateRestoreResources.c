/*
 * XREFs of PciLateRestoreResources @ 0x1C0016D50
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteConfigRaw @ 0x1C000FEAC (PciWriteConfigRaw.c)
 */

void PciLateRestoreResources()
{
  __int64 i; // rbx
  int v1; // eax
  __int64 v2; // rbx
  __int64 v3; // rbx
  char v4; // al
  __int64 j; // rbx
  __int16 v6; // [rsp+50h] [rbp+8h] BYREF

  if ( PciKSRInProgress )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
    for ( i = PciLateRestoreList; (__int64 *)i != &PciLateRestoreList; i = *(_QWORD *)i )
    {
      if ( !*(_DWORD *)(i + 32) )
      {
        v1 = *(_DWORD *)(i + 36);
        if ( v1 )
          PciWriteConfigRaw(*(_QWORD *)(i + 16), *(_DWORD *)(i + 24), *(_DWORD *)(i + 28), i + 40, v1 + 4, 2);
      }
    }
    KeStallExecutionProcessor(0xC350u);
    v2 = PciLateRestoreList;
    v6 = 0;
    if ( (__int64 *)PciLateRestoreList != &PciLateRestoreList )
    {
      do
      {
        if ( !*(_DWORD *)(v2 + 32) )
          PciWriteConfigRaw(*(_QWORD *)(v2 + 16), *(_DWORD *)(v2 + 24), *(_DWORD *)(v2 + 28), (__int64)&v6, 4u, 2);
        v2 = *(_QWORD *)v2;
      }
      while ( (__int64 *)v2 != &PciLateRestoreList );
      v3 = PciLateRestoreList;
      if ( (__int64 *)PciLateRestoreList != &PciLateRestoreList )
      {
        do
        {
          if ( !*(_DWORD *)(v3 + 32) )
          {
            v4 = *(_BYTE *)(v3 + 58);
            if ( v4 )
            {
              if ( v4 == 1 )
              {
                PciWriteConfigRaw(*(_QWORD *)(v3 + 16), *(_DWORD *)(v3 + 24), *(_DWORD *)(v3 + 28), v3 + 60, 0x10u, 8);
                PciWriteConfigRaw(*(_QWORD *)(v3 + 16), *(_DWORD *)(v3 + 24), *(_DWORD *)(v3 + 28), v3 + 72, 0x1Cu, 1);
                PciWriteConfigRaw(*(_QWORD *)(v3 + 16), *(_DWORD *)(v3 + 24), *(_DWORD *)(v3 + 28), v3 + 73, 0x1Du, 1);
                PciWriteConfigRaw(*(_QWORD *)(v3 + 16), *(_DWORD *)(v3 + 24), *(_DWORD *)(v3 + 28), v3 + 76, 0x20u, 2);
                PciWriteConfigRaw(*(_QWORD *)(v3 + 16), *(_DWORD *)(v3 + 24), *(_DWORD *)(v3 + 28), v3 + 78, 0x22u, 2);
                PciWriteConfigRaw(*(_QWORD *)(v3 + 16), *(_DWORD *)(v3 + 24), *(_DWORD *)(v3 + 28), v3 + 80, 0x24u, 2);
                PciWriteConfigRaw(*(_QWORD *)(v3 + 16), *(_DWORD *)(v3 + 24), *(_DWORD *)(v3 + 28), v3 + 82, 0x26u, 2);
                PciWriteConfigRaw(*(_QWORD *)(v3 + 16), *(_DWORD *)(v3 + 24), *(_DWORD *)(v3 + 28), v3 + 84, 0x28u, 4);
                PciWriteConfigRaw(*(_QWORD *)(v3 + 16), *(_DWORD *)(v3 + 24), *(_DWORD *)(v3 + 28), v3 + 88, 0x2Cu, 4);
                PciWriteConfigRaw(*(_QWORD *)(v3 + 16), *(_DWORD *)(v3 + 24), *(_DWORD *)(v3 + 28), v3 + 92, 0x30u, 2);
                PciWriteConfigRaw(*(_QWORD *)(v3 + 16), *(_DWORD *)(v3 + 24), *(_DWORD *)(v3 + 28), v3 + 94, 0x32u, 2);
                PciWriteConfigRaw(*(_QWORD *)(v3 + 16), *(_DWORD *)(v3 + 24), *(_DWORD *)(v3 + 28), v3 + 100, 0x38u, 4);
                PciWriteConfigRaw(*(_QWORD *)(v3 + 16), *(_DWORD *)(v3 + 24), *(_DWORD *)(v3 + 28), v3 + 106, 0x3Eu, 2);
                PciWriteConfigRaw(*(_QWORD *)(v3 + 16), *(_DWORD *)(v3 + 24), *(_DWORD *)(v3 + 28), v3 + 104, 0x3Cu, 1);
              }
            }
            else
            {
              PciWriteConfigRaw(*(_QWORD *)(v3 + 16), *(_DWORD *)(v3 + 24), *(_DWORD *)(v3 + 28), v3 + 60, 0x10u, 24);
              PciWriteConfigRaw(*(_QWORD *)(v3 + 16), *(_DWORD *)(v3 + 24), *(_DWORD *)(v3 + 28), v3 + 104, 0x3Cu, 1);
              PciWriteConfigRaw(*(_QWORD *)(v3 + 16), *(_DWORD *)(v3 + 24), *(_DWORD *)(v3 + 28), v3 + 92, 0x30u, 4);
            }
          }
          v3 = *(_QWORD *)v3;
        }
        while ( (__int64 *)v3 != &PciLateRestoreList );
        for ( j = PciLateRestoreList; (__int64 *)j != &PciLateRestoreList; j = *(_QWORD *)j )
        {
          if ( !*(_DWORD *)(j + 32) )
            PciWriteConfigRaw(*(_QWORD *)(j + 16), *(_DWORD *)(j + 24), *(_DWORD *)(j + 28), j + 48, 4u, 2);
        }
      }
    }
    KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
    KeLeaveCriticalRegion();
  }
}
