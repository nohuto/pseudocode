/*
 * XREFs of NtfsCreateRootFcb @ 0x1401FF8CC
 * Callers:
 *     NtfsOpenRootDirectory @ 0x1401FF758 (NtfsOpenRootDirectory.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsReferenceMftView @ 0x1401FFBE0 (NtfsReferenceMftView.c)
 *     NtfsCreateNonpagedFcb @ 0x1401FFD20 (NtfsCreateNonpagedFcb.c)
 *     NtfsDereferenceMftView @ 0x1402008D0 (NtfsDereferenceMftView.c)
 *     NtfsDeleteNonpagedFcb @ 0x14020C850 (NtfsDeleteNonpagedFcb.c)
 *     TxfDeleteTxfRmcb @ 0x14025D4E8 (TxfDeleteTxfRmcb.c)
 */

_DWORD *__fastcall NtfsCreateRootFcb(__int64 a1)
{
  _DWORD *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rax
  __int64 v5; // rax
  unsigned __int64 *v6; // rsi
  __int64 NonpagedFcb; // rax
  _QWORD *v8; // rdx
  __int64 v9; // r8
  char v10; // cl
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // r9
  _QWORD *v15; // r8
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  _WORD *v18; // rax

  v2 = ExAllocateFromLookasideListEx(&NtfsFcbIndexLookasideList);
  memset(v2, 0, 0x640uLL);
  *v2 = 23594754;
  v2[1] |= 0x400u;
  *((_QWORD *)v2 + 7) = v2 + 12;
  *((_QWORD *)v2 + 6) = v2 + 12;
  *((_QWORD *)v2 + 12) = a1;
  v4 = *(_QWORD *)(a1 + 6248);
  if ( *((_QWORD *)v2 + 40) != v4 )
  {
    if ( v4 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 64));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 6248) + 36LL));
    }
    v5 = *((_QWORD *)v2 + 40);
    if ( v5 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 36));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)v2 + 40) + 64LL), 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*((PVOID *)v2 + 40));
    }
    *((_QWORD *)v2 + 40) = *(_QWORD *)(a1 + 6248);
  }
  *((_WORD *)v2 + 6) = 0;
  v6 = (unsigned __int64 *)(v2 + 2);
  v2[2] = 5;
  *((_WORD *)v2 + 7) = 5;
  *((_QWORD *)v2 + 9) = v2 + 16;
  *((_QWORD *)v2 + 8) = v2 + 16;
  *((_QWORD *)v2 + 43) = 0LL;
  LOBYTE(v3) = 1;
  NonpagedFcb = NtfsCreateNonpagedFcb(v2, v3);
  *((_QWORD *)v2 + 13) = NonpagedFcb;
  if ( !NonpagedFcb )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x220A2Du);
    ExRaiseStatus(-1073741670);
  }
  *((_BYTE *)v2 + 232) = -1;
  NtfsReferenceMftView(a1, v2 + 2);
  v8 = *(_QWORD **)(*((_QWORD *)v2 + 12) + 1344LL);
  LOBYTE(v9) = 0;
  v10 = 0;
  if ( v8 )
  {
    while ( 1 )
    {
      v11 = *v6;
      v12 = *(v8 - 2);
      if ( (*v6 & 0xFFFFFFFFFFFFLL) >= (v12 & 0xFFFFFFFFFFFFLL) )
      {
        if ( (v11 & 0xFFFFFFFFFFFFLL) > (v12 & 0xFFFFFFFFFFFFLL) )
          goto LABEL_22;
        v13 = HIWORD(v11);
        v14 = HIWORD(v12);
        if ( (unsigned __int16)v13 >= (unsigned __int16)v14 )
          break;
      }
      v17 = (_QWORD *)*v8;
      if ( !*v8 )
      {
        LOBYTE(v9) = 0;
        goto LABEL_18;
      }
LABEL_26:
      v8 = v17;
    }
    if ( (unsigned __int16)v13 <= (unsigned __int16)v14 )
    {
      v10 = 1;
      goto LABEL_18;
    }
LABEL_22:
    v17 = (_QWORD *)v8[1];
    if ( !v17 )
    {
      LOBYTE(v9) = 1;
      goto LABEL_18;
    }
    goto LABEL_26;
  }
LABEL_18:
  if ( !v10 )
  {
    RtlAvlInsertNodeEx(*((_QWORD *)v2 + 12) + 1344LL, v8, v9, *((_QWORD *)v2 + 13) + 256LL);
    ++*(_DWORD *)(*((_QWORD *)v2 + 12) + 1352LL);
    v2[1] |= 0x40u;
  }
  *(_QWORD *)(a1 + 240) = v2 + 338;
  v2[338] = 14157579;
  v15 = v2 + 352;
  v16 = (_QWORD *)*((_QWORD *)v2 + 7);
  if ( (_DWORD *)*v16 != v2 + 12 )
    __fastfail(3u);
  *v15 = v2 + 12;
  *((_QWORD *)v2 + 177) = v16;
  *v16 = v15;
  *((_QWORD *)v2 + 7) = v15;
  *((_QWORD *)v2 + 175) = v2;
  *((_QWORD *)v2 + 193) = v2 + 374;
  *((_QWORD *)v2 + 187) = *((_QWORD *)v2 + 1);
  *((_BYTE *)v2 + 1560) = 1;
  *(_BYTE *)(*((_QWORD *)v2 + 193) + 65LL) = 3;
  v18 = (_WORD *)(*((_QWORD *)v2 + 193) + 66LL);
  *((_QWORD *)v2 + 179) = v18;
  v2[356] = 131074;
  *v18 = 92;
  *(_BYTE *)(*((_QWORD *)v2 + 193) + 65LL) |= 3u;
  *((_QWORD *)v2 + 185) = v2 + 368;
  *((_QWORD *)v2 + 184) = v2 + 368;
  *((_QWORD *)v2 + 171) = v2 + 340;
  *((_QWORD *)v2 + 170) = v2 + 340;
  return v2;
}
