/*
 * XREFs of NtfsBuildRelativeName @ 0x1C00F6E90
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     _local_unwind_0 @ 0x1C0025E26 (_local_unwind_0.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C003BA34 (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     TxfLookupIsoNameByFileId @ 0x1C0044498 (TxfLookupIsoNameByFileId.c)
 *     NtfsCreateFcb @ 0x1C00A5EB0 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     TxfLookupIsoName @ 0x1C01C1790 (TxfLookupIsoName.c)
 *     TxfLookupNextIsoName @ 0x1C01C1818 (TxfLookupNextIsoName.c)
 */

__int64 __fastcall NtfsBuildRelativeName(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v7; // rsi
  unsigned __int32 v9; // r14d
  char v10; // r13
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  unsigned __int64 v16; // rsi
  unsigned int v17; // edi
  __int64 v18; // r12
  unsigned int v19; // ecx
  unsigned int v20; // eax
  char *PoolWithTag; // rax
  unsigned __int16 v22; // cx
  __int64 v23; // rcx
  _DWORD *Fcb; // r12
  PSLIST_ENTRY Scb; // rsi
  _SLIST_ENTRY *Next; // rcx
  __int16 *v27; // rcx
  int v28; // eax
  __int16 v29; // cx
  __int64 v30; // rcx
  _DWORD *v31; // rsi
  PSLIST_ENTRY v32; // rsi
  __int64 v33; // rdx
  _DWORD *v34; // rax
  int v36; // r8d
  __int64 v37; // [rsp+0h] [rbp-E8h] BYREF
  char v38; // [rsp+40h] [rbp-A8h]
  char v39; // [rsp+41h] [rbp-A7h]
  char v40; // [rsp+42h] [rbp-A6h]
  unsigned __int8 v41; // [rsp+43h] [rbp-A5h]
  char v42; // [rsp+44h] [rbp-A4h]
  char v43; // [rsp+45h] [rbp-A3h]
  int v44; // [rsp+48h] [rbp-A0h]
  int v45; // [rsp+4Ch] [rbp-9Ch]
  int v46; // [rsp+50h] [rbp-98h]
  _DWORD *v47; // [rsp+58h] [rbp-90h]
  void *Src; // [rsp+60h] [rbp-88h] BYREF
  PSLIST_ENTRY v49; // [rsp+68h] [rbp-80h]
  _DWORD *v50; // [rsp+70h] [rbp-78h]
  char *v51; // [rsp+78h] [rbp-70h] BYREF
  __int16 v52; // [rsp+80h] [rbp-68h] BYREF
  char v53; // [rsp+82h] [rbp-66h]
  char v54; // [rsp+83h] [rbp-65h]
  __int64 v55; // [rsp+88h] [rbp-60h]
  char v56[8]; // [rsp+90h] [rbp-58h] BYREF
  char v57[8]; // [rsp+98h] [rbp-50h] BYREF
  __int64 *v58; // [rsp+A0h] [rbp-48h]
  __int16 v60; // [rsp+108h] [rbp+20h]
  char v61; // [rsp+110h] [rbp+28h]

  v58 = &v37;
  v7 = a1;
  v9 = 0;
  v47 = 0LL;
  v49 = 0LL;
  v40 = 0;
  v41 = 0;
  v38 = 0;
  v10 = 0;
  v39 = 0;
  v42 = 0;
  v43 = 0;
  v50 = (_DWORD *)a4;
  v61 = 0;
  if ( !*(_WORD *)(a5 + 8) )
    goto LABEL_84;
  v11 = *((_DWORD *)a2 + 2);
  if ( *(_DWORD *)(a5 + 24) == v11 )
  {
    v9 = -2147483642;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v36 = 2235575;
LABEL_81:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v36);
    }
    return v9;
  }
  if ( v11 != 5 )
  {
LABEL_84:
    if ( *(_BYTE *)(a5 + 48) )
    {
      if ( !a4 )
      {
LABEL_26:
        Src = *(void **)(a3 + 640);
        v16 = (unsigned __int64)*(unsigned __int16 *)(a3 + 632) >> 1;
LABEL_27:
        v44 = v16;
        v45 = 0;
        v17 = 0;
        goto LABEL_17;
      }
      v12 = a2[37];
      if ( v12 )
      {
        if ( *(_QWORD *)(v12 + 24) != *(_QWORD *)(a5 + 56) )
        {
          v23 = a2[35];
          if ( v23 )
          {
            if ( _InterlockedCompareExchange((volatile signed __int32 *)(v23 + 132), 4, 4) == 2 )
            {
              if ( *(_DWORD *)a4 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2[35] + 80LL) + 168LL) + 8LL) )
              {
                v10 = v39;
                Fcb = v47;
              }
              else
              {
                KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2[11] + 616LL));
                v38 = 1;
                Fcb = NtfsCreateFcb(v7, a2[11], 0LL, *(_QWORD *)a4, 2, 0LL);
                v47 = Fcb;
                NtfsAcquireExclusiveFcbHoldingFcbTable(v7, (__int64)Fcb);
                v10 = 1;
                v39 = 1;
                KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2[11] + 616LL));
                v38 = 0;
                Scb = NtfsCreateScb(v7, (__int64)Fcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
                v49 = Scb;
                v40 = 1;
                Next = Scb[32].Next;
                if ( Next )
                {
                  ExAcquireResourceSharedLite(*((PERESOURCE *)&Next[4].Next[8].Next + 1), 1u);
                  v42 = 1;
                  v52 = 4;
                  v53 = *(_BYTE *)(a4 + 64);
                  v54 = 0;
                  v55 = a4 + 66;
                  v27 = (__int16 *)TxfLookupIsoName(Scb[32].Next, &v52, 0LL, v57, v56);
                  v17 = 1;
                  v28 = v41;
                  v44 = v41;
                  while ( v27 )
                  {
                    v29 = *v27;
                    if ( (v29 & 0x20) != 0 )
                    {
                      v40 = 1;
                      LOBYTE(v28) = 0;
                      v44 = v28;
                      v41 = 0;
                      break;
                    }
                    v40 = 0;
                    v28 = (unsigned __int8)v28;
                    if ( (v29 & 0x10) != 0 )
                      v28 = 1;
                    v44 = v28;
                    v41 = v28;
                    v27 = (__int16 *)TxfLookupNextIsoName(Scb[32].Next, &v52, 0LL, v57, v56);
                    v28 = v44;
                  }
                  ExReleaseResourceLite(*((PERESOURCE *)&Scb[32].Next[4].Next[8].Next + 1));
                  v42 = 0;
                  v7 = a1;
LABEL_44:
                  if ( !v40 )
                  {
                    if ( v10 )
                    {
                      NtfsReleaseFcb(v7, (__int64)Fcb);
                      v10 = 0;
                      v39 = 0;
                      v49 = 0LL;
                    }
                    ExAcquireResourceSharedLite(*(PERESOURCE *)(a2[37] + 136LL), 1u);
                    v43 = 1;
                    v30 = a2[37];
                    if ( (*(_DWORD *)(v30 + 4) & 0x80000) != 0 )
                    {
                      ExReleaseResourceLite(*(PERESOURCE *)(v30 + 136));
                      v43 = 0;
                      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2[11] + 616LL));
                      v38 = 1;
                      v31 = NtfsCreateFcb(
                              v7,
                              a2[11],
                              0LL,
                              *(_QWORD *)(*(_QWORD *)(a2[37] + 48LL) + 48LL),
                              2,
                              (char *)&Src);
                      v47 = v31;
                      NtfsAcquireExclusiveFcbHoldingFcbTable(a1, (__int64)v31);
                      v10 = 1;
                      v39 = 1;
                      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2[11] + 616LL));
                      v38 = 0;
                      v32 = NtfsCreateScb(a1, (__int64)v31, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
                      v49 = v32;
                      v40 = 1;
                      ExAcquireResourceSharedLite(*((PERESOURCE *)&v32[32].Next[4].Next[8].Next + 1), 1u);
                      v42 = 1;
                      if ( TxfLookupIsoNameByFileId((__int64)v32[32].Next, a2 + 1, &v51) )
                      {
                        v33 = *(_QWORD *)(a2[37] + 48LL);
                        if ( *v50 != *(_DWORD *)(v33 + 48) )
                        {
                          *(_QWORD *)(a5 + 64) = *(_QWORD *)(v33 + 48);
                          v61 = 1;
                        }
                        v34 = v51 + 36;
                        goto LABEL_54;
                      }
                      goto LABEL_55;
                    }
                    if ( !(_BYTE)v44 )
                    {
LABEL_55:
                      Src = L"$TxfSystemFile";
                      LODWORD(v16) = 14;
                      goto LABEL_27;
                    }
                  }
                  v34 = v50;
LABEL_54:
                  Src = (char *)v34 + 66;
                  LODWORD(v16) = *((unsigned __int8 *)v34 + 64);
                  v44 = v16;
                  v45 = 1;
LABEL_17:
                  v18 = 2LL * (v17 + (unsigned int)v16);
                  v19 = v18 + *(unsigned __int16 *)(a5 + 8);
                  v46 = v19;
                  if ( v19 <= *(unsigned __int16 *)(a5 + 10) )
                    goto LABEL_23;
                  if ( v19 > 0xFFFE )
                  {
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, -1073741562, 2236083);
                    local_unwind_0();
                  }
                  else
                  {
                    v20 = ((v19 + 71) & 0xFFFFFFC0) - 8;
                    v60 = ((v19 + 71) & 0xFFC0) - 8;
                    v46 = v20;
                    if ( v20 <= 0xFFFE )
                    {
LABEL_20:
                      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v20, 0x7346744Eu);
                      v51 = PoolWithTag;
                      v22 = *(_WORD *)(a5 + 8);
                      if ( v22 )
                      {
                        memmove(PoolWithTag, *(const void **)(a5 + 16), v22);
                        ExFreePoolWithTag(*(PVOID *)(a5 + 16), 0);
                      }
                      else
                      {
                        *(_DWORD *)(a5 + 36) = 2 * v16;
                      }
                      *(_QWORD *)(a5 + 16) = v51;
                      *(_WORD *)(a5 + 10) = v60;
LABEL_23:
                      memmove(
                        (void *)(*(_QWORD *)(a5 + 16) + v18),
                        *(const void **)(a5 + 16),
                        *(unsigned __int16 *)(a5 + 8));
                      memmove((void *)(*(_QWORD *)(a5 + 16) + 2LL * v17), Src, 2LL * (unsigned int)v16);
                      if ( v17 )
                        **(_WORD **)(a5 + 16) = 92;
                      *(_WORD *)(a5 + 8) += 2 * (v17 + v16);
                      if ( v42 )
                        ExReleaseResourceLite(*((PERESOURCE *)&v49[32].Next[4].Next[8].Next + 1));
                      if ( v43 )
                        ExReleaseResourceLite(*(PERESOURCE *)(a2[37] + 136LL));
                      if ( v38 )
                        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2[11] + 616LL));
                      if ( v10 )
                        NtfsReleaseFcb(a1, (__int64)v47);
                      if ( v17 )
                      {
                        if ( !v61 )
                          return v9;
                        v9 = 31;
                        if ( !(_BYTE)NtfsStatusDebugFlags )
                          return v9;
                        v36 = 2236180;
                        goto LABEL_81;
                      }
                      v9 = -2147483642;
                      if ( (_BYTE)NtfsStatusDebugFlags )
                      {
                        v36 = 2236176;
                        goto LABEL_81;
                      }
                      return v9;
                    }
                  }
                  v20 = 65534;
                  v60 = -2;
                  v46 = 65534;
                  goto LABEL_20;
                }
                v7 = a1;
              }
              v44 = v41;
              v17 = 1;
              goto LABEL_44;
            }
            v10 = v39;
          }
        }
      }
    }
    if ( a4 )
    {
      if ( !*(_BYTE *)(a5 + 32)
        || !a3
        || !*(_WORD *)(a3 + 632)
        || *(_BYTE *)(a5 + 48)
        && ((v13 = *(_QWORD *)(a3 + 176), (v14 = *(_QWORD *)(v13 + 96)) == 0) || v14 != a3)
        && ((v15 = *(_QWORD *)(v13 + 6296)) == 0 || v15 != a3) )
      {
        Src = (void *)(a4 + 66);
        LODWORD(v16) = *(unsigned __int8 *)(a4 + 64);
        v44 = v16;
        v17 = 1;
        v45 = 1;
        goto LABEL_17;
      }
    }
    goto LABEL_26;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741766, 2235583);
  return 3221225530LL;
}
