/*
 * XREFs of NtfsCreateRootFcb
 * Callers:
 *     NtfsOpenRootDirectory
 * Callees:
 *     memset
 *     NtfsCreateNonpagedFcb
 *     NtfsDeleteNonpagedFcb
 *     NtfsDereferenceMftView
 *     NtfsReferenceMftView
 *     NtfsStatusTraceAndDebugInternal
 *     TxfDeleteTxfRmcb
 */

_DWORD *__fastcall NtfsCreateRootFcb(__int64 a1)
{
  _DWORD *v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rax
  unsigned __int64 *v5; // rsi
  _QWORD *NonpagedFcb; // rax
  _QWORD *v7; // rdx
  __int64 v8; // r8
  char v9; // cl
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r9
  _QWORD *v14; // r8
  _QWORD *v15; // rcx
  _QWORD *v16; // rax
  _WORD *v17; // rax

  v2 = ExAllocateFromLookasideListEx(&NtfsFcbIndexLookasideList);
  memset(v2, 0, 0x640uLL);
  *v2 = 23594754;
  v2[1] |= 0x400u;
  *((_QWORD *)v2 + 7) = v2 + 12;
  *((_QWORD *)v2 + 6) = v2 + 12;
  *((_QWORD *)v2 + 12) = a1;
  v3 = *(_QWORD *)(a1 + 6248);
  if ( *((_QWORD *)v2 + 40) != v3 )
  {
    if ( v3 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 64));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 6248) + 36LL));
    }
    v4 = *((_QWORD *)v2 + 40);
    if ( v4 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v4 + 36));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)v2 + 40) + 64LL), 0xFFFFFFFF) == 1 )
      {
        TxfDeleteTxfRmcb(*((char **)v2 + 40));
      }
    }
    *((_QWORD *)v2 + 40) = *(_QWORD *)(a1 + 6248);
  }
  *((_WORD *)v2 + 6) = 0;
  v5 = (unsigned __int64 *)(v2 + 2);
  v2[2] = 5;
  *((_WORD *)v2 + 7) = 5;
  *((_QWORD *)v2 + 9) = v2 + 16;
  *((_QWORD *)v2 + 8) = v2 + 16;
  *((_QWORD *)v2 + 43) = 0LL;
  NonpagedFcb = NtfsCreateNonpagedFcb((__int64)v2, 1);
  *((_QWORD *)v2 + 13) = NonpagedFcb;
  if ( !NonpagedFcb )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x220A2Du);
    }
    ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  *((_BYTE *)v2 + 232) = -1;
  NtfsReferenceMftView(a1, v2 + 2);
  v7 = *(_QWORD **)(*((_QWORD *)v2 + 12) + 1344LL);
  LOBYTE(v8) = 0;
  v9 = 0;
  if ( v7 )
  {
    while ( 1 )
    {
      v10 = *v5;
      v11 = *(v7 - 2);
      if ( (*v5 & 0xFFFFFFFFFFFFLL) >= (v11 & 0xFFFFFFFFFFFFLL) )
      {
        if ( (v10 & 0xFFFFFFFFFFFFLL) > (v11 & 0xFFFFFFFFFFFFLL) )
        {
          goto LABEL_22;
        }
        v12 = HIWORD(v10);
        v13 = HIWORD(v11);
        if ( (unsigned __int16)v12 >= (unsigned __int16)v13 )
        {
          break;
        }
      }
      v16 = (_QWORD *)*v7;
      if ( !*v7 )
      {
        LOBYTE(v8) = 0;
        goto LABEL_18;
      }
LABEL_26:
      v7 = v16;
    }
    if ( (unsigned __int16)v12 <= (unsigned __int16)v13 )
    {
      v9 = 1;
      goto LABEL_18;
    }
LABEL_22:
    v16 = (_QWORD *)v7[1];
    if ( !v16 )
    {
      LOBYTE(v8) = 1;
      goto LABEL_18;
    }
    goto LABEL_26;
  }
LABEL_18:
  if ( !v9 )
  {
    RtlAvlInsertNodeEx(*((_QWORD *)v2 + 12) + 1344LL, (__int64)v7, v8, *((_QWORD *)v2 + 13) + 256LL);
    ++*(_DWORD *)(*((_QWORD *)v2 + 12) + 1352LL);
    v2[1] |= 0x40u;
  }
  *(_QWORD *)(a1 + 240) = v2 + 338;
  v2[338] = 14157579;
  v14 = v2 + 352;
  v15 = (_QWORD *)*((_QWORD *)v2 + 7);
  if ( (_DWORD *)*v15 != v2 + 12 )
  {
    __fastfail(3u);
  }
  *v14 = v2 + 12;
  *((_QWORD *)v2 + 177) = v15;
  *v15 = v14;
  *((_QWORD *)v2 + 7) = v14;
  *((_QWORD *)v2 + 175) = v2;
  *((_QWORD *)v2 + 193) = v2 + 374;
  *((_QWORD *)v2 + 187) = *((_QWORD *)v2 + 1);
  *((_BYTE *)v2 + 1560) = 1;
  *(_BYTE *)(*((_QWORD *)v2 + 193) + 65LL) = 3;
  v17 = (_WORD *)(*((_QWORD *)v2 + 193) + 66LL);
  *((_QWORD *)v2 + 179) = v17;
  v2[356] = 131074;
  *v17 = 92;
  *(_BYTE *)(*((_QWORD *)v2 + 193) + 65LL) |= 3u;
  *((_QWORD *)v2 + 185) = v2 + 368;
  *((_QWORD *)v2 + 184) = v2 + 368;
  *((_QWORD *)v2 + 171) = v2 + 340;
  *((_QWORD *)v2 + 170) = v2 + 340;
  return v2;
}
