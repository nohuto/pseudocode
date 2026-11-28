/*
 * XREFs of NtfsReduceMftZone @ 0x140201390
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x140143940 (NtfsAllocateClustersPriv.c)
 * Callees:
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsMapOrPinPageInBitmap @ 0x140201C20 (NtfsMapOrPinPageInBitmap.c)
 */

char __fastcall NtfsReduceMftZone(int a1, __int64 a2)
{
  int v3; // r14d
  char v4; // r13
  signed __int64 v5; // rsi
  __int64 v6; // r15
  signed __int64 v7; // rdi
  __int64 v8; // r15
  __int64 v9; // r12
  signed __int64 v10; // rdi
  ULONG v11; // ecx
  signed __int64 v12; // r14
  __int64 v13; // rsi
  unsigned int v14; // ecx
  signed __int64 v15; // rax
  __int64 v16; // rcx
  ULONG SizeOfBitMap; // ecx
  signed __int64 v18; // rsi
  signed __int64 v20; // [rsp+50h] [rbp-58h]
  _RTL_BITMAP BitMapHeader; // [rsp+60h] [rbp-48h] BYREF
  PVOID Bcb; // [rsp+B8h] [rbp+10h] BYREF
  signed __int64 v24; // [rsp+C0h] [rbp+18h] BYREF
  signed __int64 v25; // [rsp+C8h] [rbp+20h]

  v3 = a1;
  v4 = 0;
  v24 = 0LL;
  BitMapHeader = 0LL;
  Bcb = 0LL;
  if ( *(__int64 *)(a2 + 304) < 1024 )
    return 0;
  v5 = *(_QWORD *)(a2 + 296);
  if ( *(_QWORD *)(a2 + 1496) <= v5 )
    v5 = *(_QWORD *)(a2 + 1496);
  v20 = v5;
  v6 = 0LL;
  v7 = *(_QWORD *)(a2 + 1488);
  while ( 1 )
  {
    v25 = v7;
    if ( v7 >= v5 )
      break;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsMapOrPinPageInBitmap(v3, a2, v7, (int)&v24, &BitMapHeader, &Bcb, 0);
    SizeOfBitMap = BitMapHeader.SizeOfBitMap;
    v18 = v24;
    if ( v24 + BitMapHeader.SizeOfBitMap > v20 )
    {
      SizeOfBitMap = v20 - v24;
      BitMapHeader.SizeOfBitMap = v20 - v24;
    }
    if ( v24 != v7 )
    {
      BitMapHeader.SizeOfBitMap = v24 - v7 + SizeOfBitMap;
      BitMapHeader.Buffer = (PULONG)((char *)BitMapHeader.Buffer + ((unsigned __int64)(unsigned int)(v7 - v24) >> 3));
      v18 = v7;
      v24 = v7;
    }
    v6 += RtlNumberOfClearBits(&BitMapHeader);
    v7 = v18 + BitMapHeader.SizeOfBitMap;
    v5 = v20;
  }
  if ( v6 >= 1024 )
  {
    v8 = v6 >> 1;
    v9 = 0LL;
    v10 = *(_QWORD *)(a2 + 1488);
    v25 = v10;
    while ( v10 < v5 )
    {
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsMapOrPinPageInBitmap(v3, a2, v10, (int)&v24, &BitMapHeader, &Bcb, 0);
      v11 = BitMapHeader.SizeOfBitMap;
      v12 = v24;
      if ( v24 + BitMapHeader.SizeOfBitMap > v5 )
      {
        v11 = v5 - v24;
        BitMapHeader.SizeOfBitMap = v5 - v24;
      }
      if ( v24 != v10 )
      {
        BitMapHeader.SizeOfBitMap = v24 - v10 + v11;
        BitMapHeader.Buffer = (PULONG)((char *)BitMapHeader.Buffer + ((unsigned __int64)(unsigned int)(v10 - v24) >> 3));
        v12 = v10;
        v24 = v10;
      }
      v13 = v9;
      v9 += RtlNumberOfClearBits(&BitMapHeader);
      if ( v9 >= v8 )
      {
        v14 = 0;
        v4 = 1;
        while ( _bittest64((const signed __int64 *)BitMapHeader.Buffer, v14) || ++v13 != v8 )
          ++v14;
        v15 = (v14 + v10 + 31) & 0xFFFFFFFFFFFFFFE0uLL;
        *(_QWORD *)(a2 + 1496) = v15;
        v16 = *(_QWORD *)(a2 + 296);
        if ( v15 > v16 )
          *(_QWORD *)(a2 + 1496) = (v16 + 31) & 0xFFFFFFFFFFFFFFE0uLL;
        if ( v16 >> 4 > *(_QWORD *)(a2 + 304) )
          SetFlagInterlocked((unsigned int *)(a2 + 4), 0x4000u);
        break;
      }
      v10 = v12 + BitMapHeader.SizeOfBitMap;
      v25 = v10;
      v5 = v20;
      v3 = a1;
    }
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  return v4;
}
