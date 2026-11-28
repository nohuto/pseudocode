/*
 * XREFs of NtfsSetOrClearBitsUsingBaseMcb @ 0x14013E090
 * Callers:
 *     NtfsScanEntireBitmap @ 0x14013B0A0 (NtfsScanEntireBitmap.c)
 *     NtfsReadAheadCachedBitmap @ 0x14013C9D0 (NtfsReadAheadCachedBitmap.c)
 *     NtfsRunIsClearOrSet @ 0x140148EB0 (NtfsRunIsClearOrSet.c)
 *     NtfsAddRecentlyDeallocated @ 0x1401C7200 (NtfsAddRecentlyDeallocated.c)
 * Callees:
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140001EA8 (McTemplateU0pd_EtwWriteTransfer.c)
 *     McTemplateU0pppi_EtwWriteTransfer @ 0x14003F3B4 (McTemplateU0pppi_EtwWriteTransfer.c)
 *     McTemplateU0pppiq_EtwWriteTransfer @ 0x14003F9FC (McTemplateU0pppiq_EtwWriteTransfer.c)
 *     memmove @ 0x14005A340 (memmove.c)
 */

__int64 __fastcall NtfsSetOrClearBitsUsingBaseMcb(
        __int64 a1,
        __int64 a2,
        LONGLONG a3,
        _RTL_BITMAP *a4,
        PBASE_MCB Mcb,
        ULONG Index)
{
  BASE_MCB *v10; // r12
  LONGLONG v11; // r14
  unsigned __int8 v12; // r15
  __int64 v13; // rcx
  ULONG v14; // edx
  LONGLONG v15; // r8
  LONGLONG v16; // rbp
  PULONG v17; // rcx
  PULONG Buffer; // rdx
  ULONG v19; // r15d
  unsigned int v20; // ebp
  LONGLONG Lbn; // [rsp+80h] [rbp+8h] BYREF
  LONGLONG SectorCountFromLbn; // [rsp+90h] [rbp+18h] BYREF
  LONGLONG Vbn; // [rsp+98h] [rbp+20h] BYREF

  Vbn = 0LL;
  Lbn = 0LL;
  SectorCountFromLbn = 0LL;
  Index = 0;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
  {
    McTemplateU0pppiq_EtwWriteTransfer(a1, a2, a1, a2, a4, a3);
  }
  v10 = Mcb;
  v11 = a3 + a4->SizeOfBitMap - 1;
  v12 = 0;
  if ( FsRtlLookupBaseMcbEntry(Mcb, a3, &Lbn, &SectorCountFromLbn, 0LL, 0LL, &Index) )
  {
    v14 = Index;
    if ( Lbn != a3 )
      v14 = ++Index;
    if ( FsRtlGetNextBaseMcbEntry(v10, v14, &Vbn, &Lbn, &SectorCountFromLbn) )
    {
      do
      {
        v15 = Lbn;
        if ( Vbn == Lbn )
        {
          v16 = Lbn + SectorCountFromLbn - 1;
          if ( v16 >= a3 )
          {
            if ( v11 < Lbn )
              break;
            v17 = *(PULONG *)(a2 + 5656);
            Buffer = a4->Buffer;
            if ( Buffer != v17 )
            {
              memmove(v17, Buffer, (unsigned __int64)(a4->SizeOfBitMap + 7) >> 3);
              v15 = Lbn;
              a4->Buffer = *(PULONG *)(a2 + 5656);
            }
            v19 = v15 - a3;
            if ( v15 < a3 )
              v19 = 0;
            if ( v16 > v11 )
              v20 = a4->SizeOfBitMap - 1;
            else
              v20 = v16 - a3;
            if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
            {
              McTemplateU0pppi_EtwWriteTransfer(v19, &bitmpsup_c8561, a1, a4, v19, v20);
            }
            RtlSetBits(a4, v19, v20 - v19 + 1);
            v12 = 1;
          }
        }
        ++Index;
      }
      while ( FsRtlGetNextBaseMcbEntry(v10, Index, &Vbn, &Lbn, &SectorCountFromLbn) );
    }
  }
  if ( !a1 || (v13 = *(unsigned int *)(a1 + 16), (v13 & 0x100000) == 0) )
  {
    if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
      McTemplateU0pd_EtwWriteTransfer(v13, (__int64)&bitmpsup_c8588, a1, v12);
  }
  return v12;
}
