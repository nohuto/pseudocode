/*
 * XREFs of NtfsReplaceFileEas @ 0x1C009BE0C
 * Callers:
 *     NtfsCommonSetEa @ 0x1C0099950 (NtfsCommonSetEa.c)
 *     NtfsAddEa @ 0x1C009BCC8 (NtfsAddEa.c)
 *     NtfsPurgeKernelEA @ 0x1C00FDEC8 (NtfsPurgeKernelEA.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B1174 (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B1468 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsChangeAttributeValue @ 0x1C00E37FC (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E6A88 (NtfsPostUsnChangeWithOverrideOption.c)
 */

__int64 __fastcall NtfsReplaceFileEas(__int64 a1, __int64 a2, __int16 *a3, int a4)
{
  LARGE_INTEGER *Scb; // rsi
  char v8; // r15
  char v9; // r12
  char v10; // al
  __int64 v11; // rcx
  __int64 v12; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-D8h]
  SIZE_T Lengtha; // [rsp+20h] [rbp-D8h]
  char v16; // [rsp+50h] [rbp-A8h]
  LARGE_INTEGER *v17; // [rsp+58h] [rbp-A0h]
  __int64 v18[19]; // [rsp+60h] [rbp-98h] BYREF
  __int16 v19; // [rsp+110h] [rbp+18h] BYREF
  __int16 v20; // [rsp+112h] [rbp+1Ah]
  int v21; // [rsp+114h] [rbp+1Ch]
  int v22; // [rsp+118h] [rbp+20h]

  v22 = a4;
  Scb = 0LL;
  v17 = 0LL;
  v8 = 0;
  v9 = 0;
  v16 = 0;
  v19 = *a3;
  v21 = *((_DWORD *)a3 + 2);
  v20 = a3[2];
  memset(v18, 0, 0x58uLL);
  v10 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v18);
  v11 = 0LL;
  if ( v10 )
  {
    if ( *((_DWORD *)a3 + 2) )
    {
      LODWORD(Length) = 8;
      NtfsChangeAttributeValue(a1, a2, 0, (int)&v19, Length, 1, 1, 0, 0, (__int64)v18);
    }
    else
    {
      NtfsDeleteAttributeRecord(a1, a2);
    }
  }
  else
  {
    if ( !*((_DWORD *)a3 + 2) )
      goto LABEL_3;
    NtfsCleanupAttributeContext(0LL, v18);
    memset(v18, 0, 0x58uLL);
    NtfsCreateAttributeWithValue(a1, a2, 208, 0, (__int64)&v19, 8, 0, 0LL, 1, v18);
  }
  v8 = 1;
LABEL_3:
  NtfsCleanupAttributeContext(v11, v18);
  memset(v18, 0, 0x58uLL);
  if ( (unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v18) )
  {
    if ( *((_DWORD *)a3 + 2) )
    {
      LODWORD(Lengtha) = *((_DWORD *)a3 + 2);
      NtfsChangeAttributeValue(a1, a2, 0, *((_QWORD *)a3 + 2), Lengtha, 1, 1, 0, 0, (__int64)v18);
    }
    else
    {
      if ( *(_BYTE *)(v18[0] + 8) )
      {
        Scb = (LARGE_INTEGER *)NtfsCreateScb(a1, a2, 224, (unsigned int)&NtfsEmptyString, 0, 0LL, 0LL);
        v17 = Scb;
        NtfsAcquireExclusiveScbEx(a1, (__int64)Scb);
        v9 = 1;
        v16 = 1;
      }
      NtfsDeleteAttributeRecord(a1, a2);
      if ( v9 )
      {
        Scb[3] = NtfsLarge0;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -4, 920218);
        Scb = v17;
        v17[5].QuadPart = 0LL;
        v17[4].QuadPart = 0LL;
        v17[62].LowPart |= 0x40u;
        v9 = v16;
      }
    }
  }
  else
  {
    if ( !*((_DWORD *)a3 + 2) )
      goto LABEL_5;
    NtfsCleanupAttributeContext(v12, v18);
    memset(v18, 0, 0x58uLL);
    NtfsCreateAttributeWithValue(a1, a2, 224, 0, *((_QWORD *)a3 + 2), *((_DWORD *)a3 + 2), 0, 0LL, 1, v18);
  }
  v8 = 1;
LABEL_5:
  ++*(_WORD *)(a2 + 34);
  if ( (*(_DWORD *)(a2 + 160) & 0x400) == 0 )
  {
    *(_WORD *)(a2 + 166) = 0;
    if ( *((_DWORD *)a3 + 2) )
      *(_WORD *)(a2 + 164) = *a3;
    else
      *(_WORD *)(a2 + 164) = 0;
  }
  if ( v8 )
  {
    if ( (v22 & 7) != 0 )
    {
      if ( (v22 & 1) != 0 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
        *(_DWORD *)(a2 + 4) &= ~0x10000000u;
        *(_DWORD *)(a2 + 4) |= 0x20000000u;
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
      }
    }
    else
    {
      NtfsPostUsnChangeWithOverrideOption(a1, a2, 0LL, 0LL, 0LL);
    }
  }
  *(_DWORD *)(a2 + 168) |= 0x80u;
  if ( v9 )
    NtfsReleaseFcb(a1, Scb[21].QuadPart);
  return NtfsCleanupAttributeContext(v12, v18);
}
