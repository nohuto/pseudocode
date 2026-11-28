/*
 * XREFs of NtfsSetOrClearBitsUsingBaseMcb @ 0x1C000633C
 * Callers:
 *     NtfsAddRecentlyDeallocated @ 0x1C00B6544 (NtfsAddRecentlyDeallocated.c)
 * Callees:
 *     memmove @ 0x1C0025F40 (memmove.c)
 */

char __fastcall NtfsSetOrClearBitsUsingBaseMcb(
        LONGLONG a1,
        __int64 a2,
        LONGLONG a3,
        _RTL_BITMAP *a4,
        PBASE_MCB Mcb,
        ULONG a6)
{
  LONGLONG v9; // r15
  char v10; // r14
  ULONG v12; // edx
  PULONG v13; // rcx
  ULONG v14; // edx
  int v15; // ebx
  LONGLONG v16; // rbx
  LONGLONG v17; // rdx
  LONGLONG Lbn; // [rsp+80h] [rbp+40h] BYREF
  LONGLONG SectorCountFromLbn; // [rsp+90h] [rbp+50h] BYREF
  LONGLONG Vbn; // [rsp+98h] [rbp+58h] BYREF

  Lbn = a1;
  v9 = a3 + a4->SizeOfBitMap - 1;
  v10 = 0;
  if ( FsRtlLookupBaseMcbEntry(Mcb, a3, &Lbn, &SectorCountFromLbn, 0LL, 0LL, &a6) )
  {
    v12 = a6;
    if ( Lbn == a3 )
      goto LABEL_14;
    while ( 1 )
    {
      a6 = ++v12;
LABEL_14:
      if ( !FsRtlGetNextBaseMcbEntry(Mcb, v12, &Vbn, &Lbn, &SectorCountFromLbn) )
        break;
      v17 = Lbn;
      if ( Vbn == Lbn )
      {
        v16 = Lbn + SectorCountFromLbn - 1;
        if ( v16 >= a3 )
        {
          if ( v9 < Lbn )
            return v10;
          v13 = *(PULONG *)(a2 + 5712);
          if ( a4->Buffer != v13 )
          {
            memmove(v13, a4->Buffer, (unsigned __int64)(a4->SizeOfBitMap + 7) >> 3);
            v17 = Lbn;
            a4->Buffer = *(PULONG *)(a2 + 5712);
          }
          if ( v17 < a3 )
            v14 = 0;
          else
            v14 = v17 - a3;
          if ( v16 > v9 )
            v15 = a4->SizeOfBitMap - 1;
          else
            v15 = v16 - a3;
          RtlSetBits(a4, v14, v15 - v14 + 1);
          v10 = 1;
        }
      }
      v12 = a6;
    }
  }
  return v10;
}
