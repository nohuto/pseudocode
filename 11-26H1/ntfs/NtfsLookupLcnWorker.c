/*
 * XREFs of NtfsLookupLcnWorker @ 0x140154C30
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsFreeSnapshotsForFcb @ 0x14001EC90 (NtfsFreeSnapshotsForFcb.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsAddLcnMatchToList @ 0x1400D3EE0 (NtfsAddLcnMatchToList.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsLookupRealAllocationInternal @ 0x14014C450 (NtfsLookupRealAllocationInternal.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsPinMftRecord @ 0x1401555E4 (NtfsPinMftRecord.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsLookupLcnWorker(__int64 a1, __int64 a2, __int64 a3)
{
  char v5; // r15
  _DWORD *v6; // rbx
  char v7; // al
  __int64 v8; // rdi
  __int64 Scb; // rax
  __int64 v10; // r9
  __int64 v11; // r13
  __int64 v12; // rbx
  __int64 v13; // r12
  unsigned int v14; // edi
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r15
  __int64 v18; // r10
  __int64 v19; // r9
  __int64 v20; // r9
  __int64 v21; // rcx
  size_t v23; // [rsp+38h] [rbp-100h]
  PVOID v24; // [rsp+58h] [rbp-E0h] BYREF
  unsigned int v25; // [rsp+60h] [rbp-D8h]
  __int64 v26; // [rsp+68h] [rbp-D0h] BYREF
  __int64 v27; // [rsp+70h] [rbp-C8h]
  __int64 v28; // [rsp+78h] [rbp-C0h] BYREF
  _BYTE *v29; // [rsp+80h] [rbp-B8h] BYREF
  __int128 v30; // [rsp+88h] [rbp-B0h] BYREF
  _QWORD v31[19]; // [rsp+A0h] [rbp-98h] BYREF
  char v33; // [rsp+158h] [rbp+20h]

  v24 = 0LL;
  v29 = 0LL;
  v5 = 0;
  v33 = 0;
  v6 = (_DWORD *)(a2 + 8);
  NtfsPinMftRecord(a1, *(_QWORD *)(a2 + 96), a2 + 8, 1, &v24, (PVOID *)&v29, 0LL);
  if ( (*(_DWORD *)(a2 + 4) & 1) != 0 || (v29[22] & 1) == 0 )
  {
    if ( v24 )
      CcUnpinData(v24);
  }
  else
  {
    memset(v31, 0, 0x58uLL);
    v7 = NtfsLookupInFileRecord(a1, a2, v6, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v31);
    while ( v7 )
    {
      v8 = v31[0];
      if ( *(_BYTE *)(v31[0] + 8LL) && !*(_QWORD *)(v31[0] + 16LL) )
      {
        v30 = 0LL;
        v27 = 0LL;
        v28 = 0LL;
        v26 = 0LL;
        WORD1(v30) = 2 * *(unsigned __int8 *)(v31[0] + 9LL);
        LOWORD(v30) = WORD1(v30);
        if ( *(_BYTE *)(v31[0] + 9LL) )
          *((_QWORD *)&v30 + 1) = v31[0] + *(unsigned __int16 *)(v31[0] + 10LL);
        Scb = NtfsCreateScb(a1, a2, *(_DWORD *)v31[0], (unsigned int)&v30, 0, 0LL, 0LL);
        v11 = Scb;
        if ( (*(_DWORD *)(Scb + 200) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(a1, Scb, v8, v10);
        v12 = 0LL;
        v27 = 0LL;
        v13 = *(__int64 *)(v8 + 40) >> *(_BYTE *)(*(_QWORD *)(a2 + 96) + 488LL);
        while ( v12 <= v13 )
        {
          v14 = 0;
          v26 = 0LL;
          if ( (unsigned __int8)NtfsLookupRealAllocationInternal(a1, v11, 0, v12, &v28, &v26, 0LL, 0LL) )
          {
            v25 = 0;
            v15 = v26;
            v16 = v28;
            v17 = v26 + v28 - 1;
            if ( !v26 )
              v17 = v28;
            v18 = a3;
            while ( 1 )
            {
              v25 = v14;
              v19 = *(_QWORD *)(v18 + 24);
              if ( v14 >= *(_DWORD *)(v19 + 4) )
                break;
              v20 = *(_QWORD *)(v19 + 8LL * v14 + 8);
              if ( v20 <= v17 && v20 >= v16 )
              {
                NtfsAddLcnMatchToList(a1, v18, v11, v20);
                v16 = v28;
                v15 = v26;
                v18 = a3;
              }
              ++v14;
            }
            v12 += v15;
          }
          else if ( v26 <= 0 )
          {
            ++v12;
          }
          else
          {
            v12 += v26;
          }
          v27 = v12;
        }
        v5 = v33;
        v6 = (_DWORD *)(a2 + 8);
      }
      if ( v5 )
      {
        v7 = 0;
      }
      else
      {
        if ( v31[5] )
        {
          LODWORD(v23) = 0;
          v7 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, v23, (__int64)v31);
        }
        else
        {
          v7 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v31);
        }
        if ( !v7 )
        {
          v5 = 1;
          v33 = 1;
          if ( v31[2] )
          {
            CcUnpinData((PVOID)v31[2]);
            v31[2] = 0LL;
          }
          if ( v31[5] )
          {
            CcUnpinData((PVOID)v31[5]);
            v31[5] = 0LL;
          }
          if ( v31[9] )
          {
            CcUnpinData((PVOID)v31[9]);
            v31[9] = 0LL;
          }
          memset(v31, 0, 0x58uLL);
          v7 = NtfsLookupInFileRecord(a1, a2, v6, 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v31);
        }
      }
    }
    if ( v31[2] )
    {
      CcUnpinData((PVOID)v31[2]);
      v31[2] = 0LL;
    }
    if ( v31[5] )
    {
      CcUnpinData((PVOID)v31[5]);
      v31[5] = 0LL;
    }
    if ( v31[9] )
    {
      CcUnpinData((PVOID)v31[9]);
      v31[9] = 0LL;
    }
    if ( v24 )
    {
      CcUnpinData(v24);
      v24 = 0LL;
    }
    NtfsFreeSnapshotsForFcb(a1, a2);
    v21 = *(_QWORD *)(a2 + 96);
    if ( *(_QWORD *)(*(_QWORD *)(v21 + 48) + 184LL) == a2 || *(_QWORD *)(*(_QWORD *)(v21 + 72) + 184LL) == a2 )
      NtfsReleaseFcbEx(a1, a2, 0);
  }
  return 0LL;
}
