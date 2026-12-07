/*
 * XREFs of MmAllocateNonCachedMemory
 * Callers:
 *     DifMmAllocateNonCachedMemoryWrapper
 * Callees:
 *     ExFreePoolWithTag
 *     KeGetIdealNodeNumberThread
 *     MiAllocatePagesForMdl
 *     MiMakeValidPte
 *     MiReservePtes
 *     MmFreePagesFromMdl
 */

PVOID __stdcall MmAllocateNonCachedMemory(SIZE_T NumberOfBytes)
{
  _BOOL8 v2; // rdi
  unsigned __int16 IdealNodeNumberThread; // ax
  void *v4; // rdx
  unsigned __int64 v5; // r9
  struct _MDL *PagesForMdl; // rsi
  SIZE_T v7; // rbx
  unsigned __int64 v8; // rdi
  struct _MDL *v9; // r14
  __int64 v10; // rsi
  unsigned __int64 ValidPte; // rax
  __int64 v12; // rdx

  if ( NumberOfBytes > 0xFFFFFFFF )
  {
    return 0LL;
  }
  v2 = (NumberOfBytes & 0xFFF) != 0;
  IdealNodeNumberThread = KeGetIdealNodeNumberThread((__int64)KeGetCurrentThread());
  PagesForMdl = (struct _MDL *)MiAllocatePagesForMdl(
                                 (__int64)&MiSystemPartition,
                                 (unsigned __int64)v4,
                                 0xFFFFFFFFFFFFFFFFuLL,
                                 v5,
                                 NumberOfBytes,
                                 (int)v4,
                                 IdealNodeNumberThread,
                                 4,
                                 KeGetCurrentThread()->ApcState.Process,
                                 v4);
  if ( !PagesForMdl )
  {
    return 0LL;
  }
  v7 = v2 + (NumberOfBytes >> 12);
  v8 = MiReservePtes((__int64)&unk_140E34E00, v7);
  if ( !v8 )
  {
    MmFreePagesFromMdl(PagesForMdl);
    ExFreePoolWithTag(PagesForMdl, 0);
    return 0LL;
  }
  v9 = PagesForMdl + 1;
  *(_QWORD *)(48 * (__int64)PagesForMdl[1].Next - 0x21FFFFFFFFF0LL) = PagesForMdl;
  v10 = (__int64)(v8 << 25) >> 16;
  ValidPte = MiMakeValidPte(v8, 0LL, -1610612724);
  do
  {
    v12 = (__int64)v9->Next << 12;
    v9 = (struct _MDL *)((char *)v9 + 8);
    ValidPte = v12 ^ (v12 ^ ValidPte) & 0xFFF0000000000FFFuLL;
    *(_QWORD *)v8 = ValidPte;
    v8 += 8LL;
    --v7;
  }
  while ( v7 );
  return (PVOID)v10;
}
