/*
 * XREFs of ExpressBridgeHotPlugInterruptRoutine @ 0x14000F560
 * Callers:
 *     ExpressRootPortMessageRoutine @ 0x14000D6A0 (ExpressRootPortMessageRoutine.c)
 *     ExpressRootPortInterruptRoutine @ 0x14000E1D0 (ExpressRootPortInterruptRoutine.c)
 *     ExpressBridgeSimulateHotPlugInterrupt @ 0x14000F4F0 (ExpressBridgeSimulateHotPlugInterrupt.c)
 *     ExpressDownstreamSwitchPortInterruptRoutine @ 0x140036A90 (ExpressDownstreamSwitchPortInterruptRoutine.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x140007A14 (PciWriteSlotConfig.c)
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 *     PciEtwLogHotplugEvent @ 0x140024B70 (PciEtwLogHotplugEvent.c)
 */

void __fastcall ExpressBridgeHotPlugInterruptRoutine(
        __int64 a1,
        __int64 a2,
        volatile signed __int32 *a3,
        _BYTE *a4,
        __int64 a5)
{
  _BYTE *v5; // r13
  char v6; // di
  __int64 v8; // rdx
  int v12; // r14d
  __int16 v13; // dx
  __int16 v14; // cx
  __int16 v15; // ax
  bool v16; // zf
  unsigned int v17; // [rsp+30h] [rbp-10h]
  __int16 v18; // [rsp+80h] [rbp+40h] BYREF
  __int16 v19; // [rsp+98h] [rbp+58h] BYREF

  v5 = (_BYTE *)a5;
  v6 = 0;
  v19 = 0;
  v8 = *(_QWORD *)(a1 + 8);
  v18 = 0;
  *a4 = 0;
  *v5 = 0;
  if ( (*(_DWORD *)(v8 + 920) & 0x4000000) == 0 )
  {
    LOWORD(a5) = 0;
    PciReadSlotConfig(
      *(_QWORD *)(*(_QWORD *)v8 + 136LL),
      *(_DWORD *)(v8 + 8),
      (unsigned __int8 *)&v19,
      *(unsigned __int8 *)(v8 + 929) + 24,
      2u);
    if ( (v19 & 0x20) != 0 )
    {
      v12 = 10;
      v17 = 0;
      do
      {
        --v12;
        PciReadSlotConfig(
          *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
          (unsigned __int8 *)&v18,
          *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 26,
          2u);
        PciEtwLogHotplugEvent(**(_QWORD **)(a1 + 8), &v18, v17);
        v13 = v19;
        ++v17;
        v14 = v18;
        if ( (v19 & 0x10) != 0 && (v18 & 0x10) != 0 )
        {
          if ( *(_BYTE *)(a2 + 179) )
            ++*(_DWORD *)(a2 + 192);
          v6 = 1;
          v15 = a5 | 0x10;
          *(_BYTE *)(a2 + 179) = 1;
          LOWORD(a5) = v15;
        }
        else
        {
          v15 = a5;
        }
        if ( (v13 & 1) != 0 && (v14 & 1) != 0 )
        {
          *(_DWORD *)(a2 + 452) |= 4u;
          v6 = 1;
          v15 |= 1u;
          LOWORD(a5) = v15;
        }
        if ( (v13 & 2) != 0 && (v14 & 2) != 0 )
        {
          *(_DWORD *)(a2 + 452) |= 0x10u;
          v6 = 1;
          v15 |= 2u;
          LOWORD(a5) = v15;
        }
        if ( (v13 & 4) != 0 && (v14 & 4) != 0 )
        {
          *(_DWORD *)(a2 + 452) |= 2u;
          v6 = 1;
          v15 |= 4u;
          LOWORD(a5) = v15;
        }
        if ( (v13 & 8) != 0 && (v14 & 8) != 0 )
        {
          *(_DWORD *)(a2 + 452) |= 1u;
          v6 = 1;
          v15 |= 8u;
          LOWORD(a5) = v15;
        }
        if ( (v13 & 0x1000) != 0 && (v14 & 0x100) != 0 )
        {
          v6 = 1;
          *(_DWORD *)(a2 + 452) |= 8u;
          v15 |= 0x100u;
          LOWORD(a5) = v15;
        }
        if ( v15 )
        {
          if ( !_bittest64((const signed __int64 *)(**(_QWORD **)(a1 + 8) + 1112LL), 0x24u) )
          {
            *a4 = 1;
            *v5 = 1;
            _InterlockedOr(a3, 2u);
          }
          PciWriteSlotConfig(
            *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
            *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
            (unsigned __int8 *)&a5,
            *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 26,
            2u);
          v14 = v18;
        }
        if ( v14 == -1 )
          break;
        if ( !v12 )
          break;
        v16 = v6 == 0;
        v6 = 0;
      }
      while ( !v16 );
    }
  }
}
