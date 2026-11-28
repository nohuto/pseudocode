/*
 * XREFs of NtfsQueryFileLayoutWorker @ 0x1C008C000
 * Callers:
 *     <none>
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C00054D0 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsLookupRealAllocation @ 0x1C000BD60 (NtfsLookupRealAllocation.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C008C63C (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsAddFileEntryToBuffer @ 0x1C008CBD8 (NtfsAddFileEntryToBuffer.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C00F8F90 (NtfsLookupExternalAttribute.c)
 */

__int64 __fastcall NtfsQueryFileLayoutWorker(__int64 a1, __int64 a2, __int64 a3)
{
  bool v6; // r15
  int v7; // r12d
  __int64 v8; // rcx
  char v9; // al
  bool v10; // si
  unsigned __int8 v11; // cl
  __int64 Scb; // r10
  __int64 v13; // rcx
  __int64 v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // r8
  int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // r8d
  LONGLONG v20; // r10
  unsigned int i; // edx
  LONGLONG v22; // r9
  __int64 v23; // rcx
  size_t Size; // [rsp+38h] [rbp-110h]
  size_t v26; // [rsp+40h] [rbp-108h]
  bool v27; // [rsp+51h] [rbp-F7h]
  int v28; // [rsp+54h] [rbp-F4h]
  __int64 v29; // [rsp+60h] [rbp-E8h]
  __int64 v30; // [rsp+68h] [rbp-E0h]
  __int64 v31; // [rsp+78h] [rbp-D0h]
  LONGLONG SectorCountFromLbn; // [rsp+88h] [rbp-C0h] BYREF
  int v33[2]; // [rsp+90h] [rbp-B8h] BYREF
  PVOID v34; // [rsp+98h] [rbp-B0h]
  __int16 v35; // [rsp+A0h] [rbp-A8h] BYREF
  __int16 v36; // [rsp+A2h] [rbp-A6h]
  __int64 v37; // [rsp+A8h] [rbp-A0h]
  __int64 v38[19]; // [rsp+B0h] [rbp-98h] BYREF
  char v39; // [rsp+160h] [rbp+18h]
  char v40; // [rsp+168h] [rbp+20h]

  v6 = 0;
  v34 = 0LL;
  v40 = 0;
  v27 = 0;
  v7 = 0;
  memset(v38, 0, 0x58uLL);
  v8 = *(_QWORD *)(a3 + 64);
  if ( *(_DWORD *)(v8 + 8) != 2 )
    goto LABEL_2;
  v18 = *(_DWORD *)(a2 + 8);
  if ( v18 >= *(_DWORD *)(v8 + 16LL * *(unsigned int *)(v8 + 12) + 16) )
  {
    v19 = *(_DWORD *)(v8 + 16LL * *(unsigned int *)(v8 + 12) + 24);
    if ( v18 <= v19 )
    {
      v27 = v18 == v19;
LABEL_2:
      v9 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v38);
      while ( 1 )
      {
        if ( !v9 )
        {
          if ( *(_BYTE *)(a3 + 32) )
          {
            v13 = *(_QWORD *)(a3 + 8);
            if ( v13 )
            {
              *(_BYTE *)(a3 + 33) = 1;
              *(_DWORD *)(v13 + 4) = *(_DWORD *)a3 - v13;
              *(_BYTE *)(a3 + 33) = 0;
            }
            *(_QWORD *)(a3 + 8) = *(_QWORD *)a3;
            *(_QWORD *)a3 = *(_QWORD *)(a3 + 24);
            ++*(_DWORD *)(a3 + 36);
            *(_BYTE *)(a3 + 32) = 0;
          }
          goto LABEL_67;
        }
        v31 = 0LL;
        v10 = 1;
        v28 = 0;
        v30 = v38[0];
        if ( *(_BYTE *)(v38[0] + 8) )
        {
          v39 = 0;
          v10 = *(_QWORD *)(v38[0] + 16) == 0LL;
        }
        else
        {
          v39 = 1;
          v28 = 12;
        }
        v11 = *(_BYTE *)(v38[0] + 9);
        v36 = 2 * v11;
        v35 = v36;
        if ( v11 )
          v37 = v38[0] + *(unsigned __int16 *)(v38[0] + 10);
        Scb = NtfsCreateScb(a1, a2, *(_DWORD *)v38[0], (unsigned int)&v35, 0, 0LL, 0LL);
        v29 = Scb;
        if ( (*(_DWORD *)(Scb + 184) & 0x20) == 0 )
        {
          NtfsUpdateScbFromAttribute(a1, Scb, v30);
          Scb = v29;
        }
        if ( v39 )
        {
          v6 = (**(_BYTE **)(a3 + 64) & 0x20) != 0;
        }
        else if ( v10 )
        {
          v14 = 0LL;
          v15 = (__int64)(*(_QWORD *)(v30 + 40) + *(unsigned int *)(*(_QWORD *)(a2 + 88) + 464LL)) >> *(_BYTE *)(*(_QWORD *)(a2 + 88) + 472LL);
          v31 = v15;
          while ( v14 <= v15 )
          {
            if ( v6 )
              goto LABEL_35;
            SectorCountFromLbn = 0LL;
            if ( (unsigned __int8)NtfsLookupRealAllocation(a1, Scb, v14, (LONGLONG *)v33, &SectorCountFromLbn, 0LL, 0LL) )
            {
              v16 = *(_QWORD *)(a3 + 64);
              if ( *(_DWORD *)(v16 + 8) != 1 )
                goto LABEL_35;
              v20 = *(_QWORD *)v33 + SectorCountFromLbn - 1;
              if ( !SectorCountFromLbn )
                v20 = *(_QWORD *)v33;
              for ( i = 0; i < *(_DWORD *)(v16 + 4); ++i )
              {
                v22 = *(_QWORD *)(v16 + 16LL * i + 16);
                if ( *(__int64 *)v33 <= *(_QWORD *)(v16 + 16LL * i + 24) + v22 - 1 && v20 >= v22 )
                {
                  v6 = 1;
                  break;
                }
              }
              v14 += SectorCountFromLbn;
            }
            else if ( SectorCountFromLbn <= 0 )
            {
              ++v14;
            }
            else
            {
              v14 += SectorCountFromLbn;
            }
            v15 = v31;
            Scb = v29;
          }
          if ( v6 )
            goto LABEL_35;
          if ( (**(_DWORD **)(a3 + 64) & 0x20) != 0 )
          {
            v28 |= 8u;
            v6 = 1;
          }
        }
        if ( !v6 )
        {
          v6 = 0;
          goto LABEL_14;
        }
LABEL_35:
        v6 = 0;
        if ( !*(_BYTE *)(a3 + 32) )
        {
          v7 = NtfsAddFileEntryToBuffer(a1);
          if ( v7 < 0 )
            goto LABEL_67;
        }
        if ( (**(_DWORD **)(a3 + 64) & 0xC) != 0 )
        {
          v17 = NtfsAddStreamLayoutEntryToBuffer(a1, v28, v31);
          v7 = v17;
          if ( v17 < 0 )
            goto LABEL_67;
        }
LABEL_14:
        if ( v40 )
        {
          v9 = 0;
        }
        else
        {
          if ( v38[5] )
          {
            LODWORD(Size) = 0;
            v9 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0, 0LL, Size, (__int64)v38);
          }
          else
          {
            LODWORD(v26) = 0;
            v9 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, v26, (__int64)v38);
          }
          if ( !v9 )
          {
            v40 = 1;
            if ( v38[2] )
            {
              CcUnpinData((PVOID)v38[2]);
              v38[2] = 0LL;
            }
            if ( v38[5] )
            {
              CcUnpinData((PVOID)v38[5]);
              v38[5] = 0LL;
            }
            if ( v38[9] )
            {
              CcUnpinData((PVOID)v38[9]);
              v38[9] = 0LL;
            }
            memset(v38, 0, 0x58uLL);
            LODWORD(v26) = 0;
            v9 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, v26, (__int64)v38);
          }
        }
      }
    }
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741267, 1207862);
  v7 = -1073741267;
LABEL_67:
  if ( v38[2] )
  {
    CcUnpinData((PVOID)v38[2]);
    v38[2] = 0LL;
  }
  if ( v38[5] )
  {
    CcUnpinData((PVOID)v38[5]);
    v38[5] = 0LL;
  }
  if ( v38[9] )
  {
    CcUnpinData((PVOID)v38[9]);
    v38[9] = 0LL;
  }
  if ( v34 )
    CcUnpinData(v34);
  NtfsFreeSnapshotsForFcb(a1, a2);
  v23 = *(_QWORD *)(a2 + 88);
  if ( *(_QWORD *)(*(_QWORD *)(v23 + 48) + 168LL) == a2 || *(_QWORD *)(*(_QWORD *)(v23 + 72) + 168LL) == a2 )
    NtfsReleaseFcb(a1, a2);
  if ( v7 >= 0 && v27 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741267, 1208198);
    return (unsigned int)-1073741267;
  }
  return (unsigned int)v7;
}
