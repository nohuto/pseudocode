/*
 * XREFs of ExpressBridgeSetInitialSlotState @ 0x1400A733C
 * Callers:
 *     ExpressBridgeProcessNewHotPlugController @ 0x1400A048C (ExpressBridgeProcessNewHotPlugController.c)
 * Callees:
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 */

__int64 __fastcall ExpressBridgeSetInitialSlotState(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  int v5; // edi
  unsigned __int16 v7; // [rsp+40h] [rbp+8h] BYREF
  __int16 v8; // [rsp+48h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v5 = 0;
  v8 = 0;
  v7 = 0;
  PciReadSlotConfig(
    *(_QWORD *)(*(_QWORD *)v3 + 136LL),
    *(_DWORD *)(v3 + 8),
    (unsigned __int8 *)&v8,
    *(unsigned __int8 *)(v3 + 929) + 24,
    2u);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)&v7,
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 26,
    2u);
  if ( !*(_BYTE *)(a2 + 210) || (v7 & 0x20) == 0 )
  {
    if ( *(_BYTE *)(a2 + 209) )
    {
      if ( (v8 & 0x400) == 0 )
      {
        v5 = 7;
        goto LABEL_10;
      }
      if ( *(_BYTE *)(a2 + 208) )
      {
        v5 = (v7 >> 6) & 1;
        goto LABEL_10;
      }
    }
    else
    {
      v5 = 7;
      if ( (v7 & 0x40) != 0 )
        goto LABEL_10;
    }
    v5 = 1;
  }
LABEL_10:
  *(_DWORD *)(a2 + 8) = v5;
  return 0LL;
}
