/*
 * XREFs of PciIoArbiter_PreprocessEntry @ 0x1400949A0
 * Callers:
 *     <none>
 * Callees:
 *     PciSetAllocationAttributes @ 0x140094B78 (PciSetAllocationAttributes.c)
 */

__int64 __fastcall PciIoArbiter_PreprocessEntry(__int64 a1, __int64 a2)
{
  __int64 v2; // r10
  _LIST_ENTRY *Flink; // rdi
  __int64 v5; // rcx
  __int16 v6; // r9
  _BYTE *v7; // rsi
  char v9; // r14
  unsigned __int64 v10; // r12
  char v11; // r11
  unsigned __int64 v12; // rbp
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // r12
  unsigned __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int16 v18; // ax
  char v19; // al

  v2 = *(_QWORD *)(a2 + 32);
  Flink = WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink;
  v5 = *(_QWORD *)(v2 + 32);
  v6 = 16;
  v7 = *(_BYTE **)(v5 + 64);
  if ( *(_LIST_ENTRY **)(v5 + 8) == WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink
    && *(_DWORD *)(v2 + 40) == 4
    && (v7[1712] & 0x10) != 0 )
  {
    return 2147483665LL;
  }
  if ( (*(_BYTE *)(a2 + 72) & 1) != 0 )
    return 0LL;
  v9 = 0;
  v10 = (unsigned __int64)*(unsigned int *)(a2 + 48) << 6;
  v11 = 0;
  *(_QWORD *)(a2 + 72) = 1LL;
  v12 = 0LL;
  v13 = *(_QWORD *)(a2 + 56);
  v14 = v13 + v10;
  v15 = *(_QWORD *)(a2 + 56);
  if ( v13 < v14 )
  {
    do
    {
      if ( *(_LIST_ENTRY **)(v5 + 8) == Flink && *(char *)(*(_QWORD *)(v15 + 40) + 4LL) < 0 )
        v11 = 1;
      if ( (*(_BYTE *)(*(_QWORD *)(v15 + 40) + 4LL) & 0x3C) == 0 )
        v9 = 1;
      if ( *(_QWORD *)(v15 + 8) > v12 )
        v12 = *(_QWORD *)(v15 + 8);
      v15 += 64LL;
    }
    while ( v15 < v14 );
    if ( !v9 )
    {
      do
      {
        v17 = *(_QWORD *)(v13 + 40);
        v18 = *(_WORD *)(v17 + 4);
        if ( (v18 & 4) != 0 && v12 > 0x3FF )
        {
          *(_WORD *)(v17 + 4) = v18 & 0xFFFB;
          *(_WORD *)(*(_QWORD *)(v13 + 40) + 4LL) |= 0x10u;
        }
        v13 += 64LL;
      }
      while ( v13 < *(_QWORD *)(a2 + 56) + ((unsigned __int64)*(unsigned int *)(a2 + 48) << 6) );
LABEL_30:
      if ( v11 )
      {
        v19 = v7[52];
        if ( v19 != 1 && v19 != 2 )
          return 3221225485LL;
        if ( (v7[1358] & 4) != 0 )
          *(_QWORD *)(a2 + 72) |= 4uLL;
        *(_QWORD *)(a2 + 72) |= 8uLL;
      }
      goto LABEL_37;
    }
    *(_QWORD *)(a2 + 72) = 3LL;
    if ( *(_DWORD *)(v2 + 56) == 1 )
      goto LABEL_21;
    if ( *(_DWORD *)(v2 + 56) != 2 && *(_DWORD *)(v2 + 56) != 3 )
    {
      if ( *(_DWORD *)(v2 + 56) == 5 )
      {
        v6 = 32;
      }
      else if ( *(_DWORD *)(v2 + 56) == 14 )
      {
LABEL_21:
        if ( v12 <= 0x3FF )
          v6 = 4;
        goto LABEL_23;
      }
    }
    do
    {
LABEL_23:
      v16 = *(_QWORD *)(v13 + 40);
      v13 += 64LL;
      *(_WORD *)(v16 + 4) |= v6;
    }
    while ( v13 < *(_QWORD *)(a2 + 56) + ((unsigned __int64)*(unsigned int *)(a2 + 48) << 6) );
    goto LABEL_30;
  }
LABEL_37:
  PciSetAllocationAttributes(a2);
  return 0LL;
}
