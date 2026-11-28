/*
 * XREFs of ExpressRootPortAerInterruptRoutine @ 0x1C0016148
 * Callers:
 *     ExpressRootPortInterruptRoutine @ 0x1C0016A50 (ExpressRootPortInterruptRoutine.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C00032D0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003360 (PciReadDeviceConfig.c)
 *     PciReadSlotConfig @ 0x1C0004F70 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x1C00051B0 (PciWriteSlotConfig.c)
 *     memset @ 0x1C0008400 (memset.c)
 *     ExpressRootPortFindErrorDevice @ 0x1C0016600 (ExpressRootPortFindErrorDevice.c)
 *     ExpressRootPortInitWheaErrorPacket @ 0x1C001667C (ExpressRootPortInitWheaErrorPacket.c)
 */

char __fastcall ExpressRootPortAerInterruptRoutine(__int64 a1, _BYTE *a2, _BYTE *a3)
{
  unsigned int *v5; // rdx
  __int64 v6; // rax
  unsigned __int16 v7; // r8
  int *v8; // r15
  int v9; // ebx
  unsigned int *v10; // rax
  int v11; // r9d
  unsigned __int16 v12; // cx
  unsigned int v13; // ebx
  __int16 v14; // ax
  _DWORD *v15; // rbp
  __int64 ErrorDevice; // rax
  __int64 v17; // rsi
  __int64 v18; // rax
  int v19; // ecx
  unsigned __int16 v20; // cx
  unsigned int v21; // r9d
  __int64 v22; // rax
  __int64 v23; // r14
  __int64 ErrorSource; // rax

  *a2 = 0;
  v5 = *(unsigned int **)(a1 + 8);
  *a3 = 0;
  v6 = *(_QWORD *)(*(_QWORD *)v5 + 56LL);
  if ( (*(_DWORD *)(v6 + 608) & 0x10) == 0 )
    return v6;
  v7 = *(_WORD *)(a1 + 74);
  if ( !v7 )
    return v6;
  LOBYTE(v6) = (PciSystemWideHackFlags & 0x80u) == 0;
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v5 + 88LL) + 72LL) & 8) == 0 && (PciSystemWideHackFlags & 0x80u) == 0 )
    return v6;
  PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v5 + 56LL), v5[2], (void *)(a1 + 1408), v7 + 44, 4u);
  v8 = (int *)(a1 + 1412);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (void *)(a1 + 1412),
    *(unsigned __int16 *)(a1 + 74) + 48,
    4u);
  LODWORD(v6) = *(_DWORD *)(a1 + 1408);
  if ( (v6 & 7) == 0 )
    return v6;
  v9 = *v8;
  if ( (*v8 & 0x7FFFFFF) == 0 )
    return v6;
  v10 = *(unsigned int **)(a1 + 8);
  v11 = *(unsigned __int16 *)(a1 + 74);
  *a2 = 1;
  PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v10 + 56LL), v10[2], (void *)(a1 + 1416), v11 + 52, 4u);
  LOBYTE(v6) = 2;
  if ( (v9 & 0xC) != 0 )
  {
    v12 = *(unsigned __int8 *)(a1 + 1419);
    v14 = *(_WORD *)(a1 + 1418);
    v13 = ((unsigned __int8)v9 >> 6) & 1;
  }
  else
  {
    if ( (v9 & 3) == 0 )
      return v6;
    v12 = *(unsigned __int8 *)(a1 + 1417);
    v13 = 2;
    v14 = *(_WORD *)(a1 + 1416);
  }
  v15 = 0LL;
  ErrorDevice = ExpressRootPortFindErrorDevice(
                  *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
                  v12,
                  (32 * (v14 & 7)) | (unsigned int)((unsigned __int8)v14 >> 3));
  v17 = ErrorDevice;
  if ( ErrorDevice )
  {
    v15 = (_DWORD *)(*(_QWORD *)(ErrorDevice + 136) + 116LL);
    memset(v15, 0, 0x4CuLL);
    v18 = *(_QWORD *)(v17 + 136);
    v19 = *(_DWORD *)v18;
    if ( *(int *)v18 < 0 )
      goto LABEL_20;
    if ( v19 > 1 )
    {
      if ( v19 <= 3 )
        goto LABEL_20;
      if ( v19 > 6 )
      {
        if ( v19 == 7 )
        {
          v20 = *(_WORD *)(v18 + 112);
          if ( !v20 )
          {
LABEL_20:
            v22 = *(_QWORD *)(v17 + 136);
            if ( *(_WORD *)(v22 + 112) && !v13 && v15[1] == 0x4000 )
              v13 = 2;
            if ( *(_DWORD *)(a1 + 100) == 1 )
            {
              v23 = v22 + 264;
              if ( v22 != -264 )
              {
                *(_DWORD *)(v22 + 352) = *(_DWORD *)v22;
                ExpressRootPortInitWheaErrorPacket(v17, v23, v15, v13);
                ErrorSource = WheaGetErrorSource(*(unsigned int *)(v23 + 24));
                PshedRetrieveErrorInfo(v23, ErrorSource);
                WheaReportHwError(v23);
              }
            }
            goto LABEL_27;
          }
          v21 = 76;
LABEL_19:
          PciReadDeviceConfig(*(_QWORD *)(v18 + 8), v15, v20, v21);
          goto LABEL_20;
        }
        if ( v19 > 10 )
          goto LABEL_20;
      }
    }
    v20 = *(_WORD *)(v18 + 112);
    if ( !v20 )
      goto LABEL_20;
    v21 = 44;
    goto LABEL_19;
  }
LABEL_27:
  *v8 = 0x7FFFFFFF;
  PciWriteSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    a1 + 1412,
    *(unsigned __int16 *)(a1 + 74) + 48,
    4);
  LOBYTE(v6) = (unsigned __int8)PciReadSlotConfig(
                                  *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
                                  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
                                  (void *)(a1 + 1412),
                                  (unsigned int)*(unsigned __int16 *)(a1 + 74) + 48,
                                  4u);
  if ( v17 )
  {
    v6 = *(_QWORD *)(v17 + 136);
    if ( *(_WORD *)(v6 + 112) )
    {
      v15[1] = -1;
      PciWriteDeviceConfig(
        *(_QWORD *)(*(_QWORD *)(v17 + 136) + 8LL),
        (__int64)(v15 + 1),
        *(unsigned __int16 *)(*(_QWORD *)(v17 + 136) + 112LL) + 4,
        4);
      v15[1] = 0;
      v15[4] = -1;
      LOBYTE(v6) = PciWriteDeviceConfig(
                     *(_QWORD *)(*(_QWORD *)(v17 + 136) + 8LL),
                     (__int64)(v15 + 4),
                     (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v17 + 136) + 112LL) + 16,
                     4);
      v15[4] = 0;
    }
  }
  return v6;
}
