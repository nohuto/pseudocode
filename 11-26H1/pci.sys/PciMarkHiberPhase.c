/*
 * XREFs of PciMarkHiberPhase
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     PciFpbPdoMarkHiberPhase
 *     PciNextBusInSegment
 */

void PciMarkHiberPhase()
{
  PVOID *i; // rbx
  __int64 *j; // rbx
  _QWORD *v2; // rsi
  _QWORD *v3; // r14
  void *v4; // r15
  void *v5; // rbp
  _QWORD *BusInSegment; // rdi
  void *v7; // r8
  void *v8; // r8
  ULONG_PTR v9; // r9
  _QWORD *v10; // rbx
  __int64 k; // rbx
  _QWORD *v12; // rax
  void *v13; // r8
  void *v14; // r8
  void *v15; // r8
  void *v16; // r8
  __int64 v17; // rax
  void *v18; // r8
  __int64 v19; // rax
  void *v20; // r8
  ULONG_PTR v21; // r9
  __int64 v22; // rcx
  void (__fastcall *v23)(_QWORD); // rax

  if ( PciDebugPortsCount )
  {
    PoSetHiberRange(0LL, 0x10000u, PciDebugPorts, 12LL * PciDebugPortsCount, 'picP');
  }
  for ( i = (PVOID *)PciEarlyRestoreList; i != &PciEarlyRestoreList; i = (PVOID *)*i )
  {
    PoSetHiberRange(0LL, 0x10000u, i, 0x20uLL, 'picP');
  }
  for ( j = (__int64 *)PciCfgAccessLogListHead; j != &PciCfgAccessLogListHead; j = (__int64 *)*j )
  {
    PoSetHiberRange(0LL, 0x10000u, j - 2, *((unsigned int *)j - 4), 'sicP');
  }
  v2 = *(_QWORD **)&PciSegmentList;
  v3 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  if ( *(_QWORD *)&PciSegmentList )
  {
    do
    {
      PoSetHiberRange(0LL, 0x10000u, v2, 0x58uLL, 'sicP');
      BusInSegment = (_QWORD *)v2[2];
      if ( !BusInSegment )
      {
        goto LABEL_42;
      }
      do
      {
        PoSetHiberRange(0LL, 0x10000u, BusInSegment, 0x6E0uLL, 'bicP');
        v7 = (void *)BusInSegment[22];
        if ( v7 )
        {
          PoSetHiberRange(0LL, 0x10000u, v7, 0x460uLL, 'bicP');
          v10 = *(_QWORD **)(BusInSegment[22] + 1008LL);
          if ( !v10 )
          {
            goto LABEL_17;
          }
          PoSetHiberRange(0LL, 0x10000u, v10, 0xD68uLL, 'bicP');
          if ( **(_DWORD **)(BusInSegment[22] + 1008LL) != 5 )
          {
            goto LABEL_17;
          }
          v8 = (void *)v10[313];
          v9 = 32LL;
        }
        else
        {
          v8 = (void *)BusInSegment[21];
          v9 = 2680LL;
        }
        PoSetHiberRange(0LL, 0x10000u, v8, v9, 'bicP');
LABEL_17:
        for ( k = BusInSegment[23]; k; k = *(_QWORD *)(k + 152) )
        {
          PoSetHiberRange(0LL, 0x10000u, (PVOID)k, 0x958uLL, 'dicP');
          v12 = *(_QWORD **)(k + 136);
          if ( v3 != v12 )
          {
            PoSetHiberRange(0LL, 0x10000u, v12, 0xA78uLL, 'dicP');
            v3 = *(_QWORD **)(k + 136);
            v12 = v3;
          }
          v13 = (void *)v12[4];
          if ( v4 != v13 )
          {
            PoSetHiberRange(0LL, 0x10000u, v13, 0x58uLL, 'dicP');
            v4 = *(void **)(*(_QWORD *)(k + 136) + 32LL);
          }
          v14 = *(void **)(k + 1752);
          if ( v5 != v14 )
          {
            PoSetHiberRange(0LL, 0x10000u, v14, 0x18uLL, 'dicP');
            v5 = *(void **)(k + 1752);
          }
          v15 = *(void **)(k + 216);
          if ( !v15 )
          {
            v20 = *(void **)(k + 208);
            if ( !v20 )
            {
              goto LABEL_34;
            }
            v21 = 152LL;
            goto LABEL_33;
          }
          PoSetHiberRange(0LL, 0x10000u, v15, 0xB60uLL, 'dicP');
          v16 = *(void **)(*(_QWORD *)(k + 216) + 72LL);
          if ( v16 )
          {
            PoSetHiberRange(0LL, 0x10000u, v16, 0x48uLL, 'dicP');
          }
          v17 = *(_QWORD *)(k + 216);
          v18 = *(void **)(v17 + 2544);
          if ( v18 )
          {
            PoSetHiberRange(0LL, 0x10000u, v18, 2LL * ((*(_WORD *)(v17 + 2534) & 0x7FFu) + 1), 'dicP');
          }
          v19 = *(_QWORD *)(k + 216);
          v20 = *(void **)(v19 + 2648);
          if ( v20 )
          {
            v21 = *(unsigned int *)(v19 + 2644);
LABEL_33:
            PoSetHiberRange(0LL, 0x10000u, v20, v21, 'dicP');
          }
LABEL_34:
          if ( (*(_DWORD *)(k + 1996) & 1) != 0 )
          {
            PciFpbPdoMarkHiberPhase(k + 1944);
          }
        }
        if ( !BusInSegment[22] )
        {
          v22 = *(_QWORD *)(BusInSegment[21] + 32LL);
          v23 = *(void (__fastcall **)(_QWORD))(v22 + 80);
          if ( v23 )
          {
            v23(*(_QWORD *)(v22 + 8));
          }
        }
        BusInSegment = (_QWORD *)PciNextBusInSegment(BusInSegment);
      }
      while ( BusInSegment );
LABEL_42:
      v2 = (_QWORD *)*v2;
    }
    while ( v2 );
  }
  PoSetHiberRange(0LL, 0x10000u, PciSkipWppTracing, 1uLL, 'picP');
  if ( PciKsrData )
  {
    PoSetHiberRange(0LL, 0x10000u, PciKsrData, 1004LL * (unsigned int)PciKsrDataCount, 'picP');
  }
}
