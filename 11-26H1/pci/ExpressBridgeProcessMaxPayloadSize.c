/*
 * XREFs of ExpressBridgeProcessMaxPayloadSize @ 0x14009EB0C
 * Callers:
 *     PciProcessBus @ 0x14009E444 (PciProcessBus.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 *     WPP_RECORDER_SF_DDDDD @ 0x140015B58 (WPP_RECORDER_SF_DDDDD.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x14002058C (WPP_RECORDER_SF_DDDDDD_ea_14002058C.c)
 *     ExpressRootPortUpdateMaxPayloadSize @ 0x1400AA180 (ExpressRootPortUpdateMaxPayloadSize.c)
 */

void __fastcall ExpressBridgeProcessMaxPayloadSize(__int64 a1)
{
  __int64 *v1; // rdx
  __int64 v3; // rbp
  bool v4; // zf
  int v5; // r9d
  unsigned int v6; // edx
  __int64 v7; // rcx
  unsigned __int16 v8; // bx
  char v9; // si
  __int64 i; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int16 v13; // ax
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // ax
  __int64 v16; // rdi
  __int64 v17; // rsi
  __int16 v18; // r8
  unsigned __int16 v19; // dx
  __int16 v20; // cx
  __int64 v21; // [rsp+28h] [rbp-70h]
  __int64 v22; // [rsp+30h] [rbp-68h]
  __int64 v23; // [rsp+38h] [rbp-60h]
  __int64 v24; // [rsp+40h] [rbp-58h]
  __int64 v25; // [rsp+48h] [rbp-50h]
  __int64 v26; // [rsp+50h] [rbp-48h]
  __int16 v27; // [rsp+A0h] [rbp+8h] BYREF
  int v28; // [rsp+A8h] [rbp+10h] BYREF
  int v29; // [rsp+B0h] [rbp+18h]

  v1 = *(__int64 **)(a1 + 8);
  v28 = 0;
  v27 = 0;
  v3 = *v1;
  v4 = *(_DWORD *)a1 == 4;
  v5 = *((unsigned __int8 *)v1 + 929);
  v6 = *((_DWORD *)v1 + 2);
  v7 = *(_QWORD *)(v3 + 136);
  if ( v4 )
  {
    PciReadSlotConfig(v7, v6, (unsigned __int8 *)&v28, v5 + 4, 4u);
    v8 = v28 & 7;
    v9 = 1;
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v3 + 200), Executive, 0, 0, 0LL);
    for ( i = *(_QWORD *)(v3 + 184); i; i = *(_QWORD *)(i + 152) )
    {
      v11 = *(_QWORD *)(i + 216);
      if ( v11 )
      {
        v12 = *(_QWORD *)(i + 1712);
        if ( (v12 & 0x200) == 0 )
        {
          if ( *(_DWORD *)(i + 4) )
          {
            v8 = *(_WORD *)(a1 + 2928);
            break;
          }
          if ( *(_DWORD *)v11 )
            v9 = 0;
          if ( (v12 & 4) != 0 )
            v13 = *(_WORD *)(v11 + 42) >> 5;
          else
            v13 = *(_WORD *)(v11 + 48);
          v14 = v13 & 7;
          if ( v8 > v14 )
            v8 = v14;
        }
      }
    }
    KeSetEvent((PRKEVENT)(v3 + 200), 0, 0);
    KeLeaveCriticalRegion();
    v15 = *(_WORD *)(a1 + 2928);
    if ( v8 <= v15 )
    {
      if ( v8 >= v15 )
        goto LABEL_22;
    }
    else if ( !v9 )
    {
      v8 = *(_WORD *)(a1 + 2928);
      goto LABEL_22;
    }
    ExpressRootPortUpdateMaxPayloadSize(a1, v8);
  }
  else
  {
    PciReadSlotConfig(v7, v6, (unsigned __int8 *)&v27, v5 + 8, 2u);
    v8 = (unsigned __int8)v27 >> 5;
  }
LABEL_22:
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(v3 + 200), Executive, 0, 0, 0LL);
  v16 = *(_QWORD *)(v3 + 184);
  if ( v16 )
  {
    v29 = 224;
    do
    {
      v17 = *(_QWORD *)(v16 + 216);
      if ( v17 && (*(_DWORD *)(v16 + 1712) & 0x200LL) == 0 && !*(_DWORD *)(v16 + 4) )
      {
        v18 = *(_WORD *)(v17 + 42);
        v19 = *(_WORD *)(v17 + 48) & 7;
        if ( v19 < v8 )
        {
          *(_WORD *)(v17 + 42) = v18 ^ v29 & (v18 ^ (32 * *(_WORD *)(v17 + 48))) ^ (v18 ^ v29 & (v18 ^ (32 * *(_WORD *)(v17 + 48))) ^ (*(_WORD *)(v17 + 48) << 12)) & 0x7000;
          _InterlockedOr64((volatile signed __int64 *)(v16 + 1712), 0x200000000000000uLL);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
          {
            LODWORD(v26) = v19;
            LODWORD(v25) = v8;
            LODWORD(v24) = v19;
            LODWORD(v23) = (unsigned __int8)*(_DWORD *)(v16 + 36) >> 5;
            LODWORD(v22) = *(_DWORD *)(v16 + 36) & 0x1F;
            LODWORD(v21) = *(_DWORD *)(v16 + 32);
            WPP_RECORDER_SF_DDDDDD(
              *(_QWORD *)(*(_QWORD *)(v16 + 144) + 1248LL),
              4u,
              2u,
              0xBu,
              (__int64)&WPP_26522f404eef3a57aa1ffb955e5da5c6_Traceguids,
              v21,
              v22,
              v23,
              v24,
              v25,
              v26);
          }
        }
        else
        {
          v20 = v18 ^ (v18 ^ (32 * v8)) & 0xE0;
          *(_WORD *)(v17 + 42) = v20;
          if ( _bittest64((const signed __int64 *)(v3 + 1112), 0x28u) )
          {
            *(_WORD *)(v17 + 42) = v20 ^ (v20 ^ (v8 << 12)) & 0x7000;
            _InterlockedOr64((volatile signed __int64 *)(v16 + 1712), 0x200000000000000uLL);
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
          {
            LODWORD(v25) = v8;
            LODWORD(v24) = v19;
            LODWORD(v23) = (*(_DWORD *)(v16 + 36) >> 5) & 7;
            LODWORD(v22) = *(_DWORD *)(v16 + 36) & 0x1F;
            LODWORD(v21) = *(_DWORD *)(v16 + 32);
            WPP_RECORDER_SF_DDDDD(
              *(_QWORD *)(*(_QWORD *)(v16 + 144) + 1248LL),
              4u,
              2u,
              0xAu,
              (__int64)&WPP_26522f404eef3a57aa1ffb955e5da5c6_Traceguids,
              v21,
              v22,
              v23,
              v24,
              v25);
          }
        }
        PciWriteDeviceConfig(
          *(_QWORD *)(v17 + 8),
          (unsigned __int8 *)(v17 + 42),
          *(unsigned __int8 *)(*(_QWORD *)(v17 + 8) + 64LL) + 8,
          2u);
      }
      v16 = *(_QWORD *)(v16 + 152);
    }
    while ( v16 );
  }
  KeSetEvent((PRKEVENT)(v3 + 200), 0, 0);
  KeLeaveCriticalRegion();
}
