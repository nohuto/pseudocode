/*
 * XREFs of NtfsCopyAlignedMdlDataForRead @ 0x1400239D0
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1400076A0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsMasterIrpSyncCompletionRoutine @ 0x140023830 (NtfsMasterIrpSyncCompletionRoutine.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x14005A340 (memmove.c)
 */

__int64 __fastcall NtfsCopyAlignedMdlDataForRead(__int64 a1)
{
  int v1; // edx
  __int64 v3; // rbx
  __int64 v4; // r14
  struct _MDL *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rsi
  __int64 v8; // rdi
  unsigned __int64 MappedSystemVa; // rcx
  __int64 v10; // rax
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rbp
  int v15; // edx
  unsigned int v16; // eax
  unsigned int v18; // eax

  v1 = *(_DWORD *)(a1 + 44);
  v3 = *(_QWORD *)(a1 + 32);
  v4 = *(unsigned int *)(a1 + 40);
  v5 = *(struct _MDL **)(a1 + 16);
  v6 = -v1;
  v7 = v3 & v6;
  v8 = v6 & (v3 + v4 + v1 - 1);
  if ( (v5->MdlFlags & 5) != 0 )
    MappedSystemVa = (unsigned __int64)v5->MappedSystemVa;
  else
    MappedSystemVa = (unsigned __int64)MmMapLockedPagesSpecifyCache(
                                         v5,
                                         0,
                                         MmCached,
                                         0LL,
                                         0,
                                         ((v5->MdlFlags & 0x40) != 0 ? 32 : 16) | 0x40000000u);
  if ( MappedSystemVa )
  {
    v10 = MappedSystemVa - v3;
    v11 = v4 + MappedSystemVa;
    v12 = v10 + v8;
    if ( v10 + v7 >= MappedSystemVa )
      v13 = 0LL;
    else
      v13 = (MappedSystemVa + ((v10 + v7) & 0xFFF) - (v10 + v7) + 4095) >> 12;
    if ( v12 <= v11 )
    {
      v14 = 0LL;
    }
    else
    {
      v14 = (v12 + (v11 & 0xFFF) - v11 + 4095) >> 12;
      if ( !v13 )
      {
LABEL_12:
        if ( v14 )
        {
          v16 = v11 & 0xFFF;
          if ( (v11 & 0xFFF) != 0 )
          {
            if ( v16 >= (unsigned int)v4 )
              v16 = v4;
            memmove((void *)(v11 - v16), (const void *)(*(_QWORD *)(a1 + 8) + (v13 << 12) + (v11 & 0xFFF) - v16), v16);
          }
        }
        return 0LL;
      }
      if ( (v11 & 0xFFFFFFFFFFFFF000uLL) < MappedSystemVa )
        --v14;
    }
    if ( v13 )
    {
      v15 = MappedSystemVa & 0xFFF;
      if ( (MappedSystemVa & 0xFFF) != 0 )
      {
        v18 = 4096 - v15;
        if ( 4096 - v15 >= (unsigned int)v4 )
          v18 = v4;
        memmove(
          (void *)MappedSystemVa,
          (const void *)((v13 << 12) + (MappedSystemVa & 0xFFF) + *(_QWORD *)(a1 + 8) - 4096LL),
          v18);
      }
    }
    goto LABEL_12;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0xC2DACu);
  return 3221225626LL;
}
