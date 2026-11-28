/*
 * XREFs of TxfPrepareFileForPotentialTxLinkDelete @ 0x14020BF84
 * Callers:
 *     TxfOpenFileProcessing @ 0x14018E6B0 (TxfOpenFileProcessing.c)
 *     NtfsSetLinkInfo @ 0x1401ADD90 (NtfsSetLinkInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x1401B3A6C (NtfsRemoveSupersededTarget.c)
 *     NtfsSetRenameInfo @ 0x1401FB090 (NtfsSetRenameInfo.c)
 *     NtfsSetDispositionInfo @ 0x14020A7F0 (NtfsSetDispositionInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     memset @ 0x14005A640 (memset.c)
 *     memcmp @ 0x14005AB60 (memcmp.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     TxfPrepareFileForTxfLogging @ 0x140171924 (TxfPrepareFileForTxfLogging.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     TxfCreateAndAcquireFcb @ 0x14020C6F4 (TxfCreateAndAcquireFcb.c)
 *     TxfSearchNoRenameList @ 0x140247560 (TxfSearchNoRenameList.c)
 */

__int64 __fastcall TxfPrepareFileForPotentialTxLinkDelete(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rsi
  _QWORD *v5; // r12
  _QWORD *v6; // r15
  _QWORD *v7; // r13
  __int64 ***v8; // rbx
  _DWORD *v9; // rbx
  char v10; // al
  int *v11; // r12
  int v12; // edx
  char v13; // cl
  char v14; // r15
  __int64 *v15; // r13
  __int64 *v16; // rbx
  __int64 v17; // rax
  __int64 v18; // r15
  int v19; // edx
  __int64 v20; // rdx
  unsigned int v21; // ebx
  char v22; // al
  char v23; // r12
  _QWORD *v24; // rax
  int v25; // eax
  _QWORD **v26; // r13
  _QWORD *i; // rcx
  __int64 **v28; // rcx
  __int64 ****v29; // rax
  __int64 **v30; // rax
  __int64 v31; // rcx
  __int64 **v32; // rax
  __int64 v33; // r12
  __int64 **v34; // rax
  __int64 v35; // r14
  __int64 *v36; // rdi
  __int64 *v37; // rdx
  __int64 **v38; // rcx
  __int64 **v39; // rax
  size_t v40; // [rsp+38h] [rbp-130h]
  __int64 *v41; // [rsp+58h] [rbp-110h] BYREF
  __int64 **v42; // [rsp+60h] [rbp-108h]
  int v43; // [rsp+68h] [rbp-100h]
  _DWORD *v44; // [rsp+70h] [rbp-F8h]
  __int64 v45; // [rsp+78h] [rbp-F0h]
  __int64 v46; // [rsp+80h] [rbp-E8h]
  __int64 v47; // [rsp+88h] [rbp-E0h]
  __int64 v48; // [rsp+90h] [rbp-D8h]
  __int64 v49; // [rsp+98h] [rbp-D0h]
  __int64 v50; // [rsp+A0h] [rbp-C8h]
  PERESOURCE *v51; // [rsp+A8h] [rbp-C0h]
  __int64 v52; // [rsp+B0h] [rbp-B8h]
  __int64 v53; // [rsp+B8h] [rbp-B0h]
  int *v54; // [rsp+C0h] [rbp-A8h]
  _QWORD v55[19]; // [rsp+D0h] [rbp-98h] BYREF
  __int64 v57; // [rsp+180h] [rbp+18h] BYREF
  int v58; // [rsp+188h] [rbp+20h]

  v2 = a2[6];
  v51 = (PERESOURCE *)(a1 + 400);
  v47 = *(_QWORD *)(a1 + 400);
  v52 = v47;
  v49 = v2;
  v45 = 0LL;
  LOBYTE(v57) = 0;
  v50 = v2 + 96;
  v48 = *(_QWORD *)(v2 + 96);
  v53 = v48;
  if ( *(_WORD *)(v2 + 188) == 1 )
    return 0LL;
  v42 = &v41;
  v41 = (__int64 *)&v41;
  memset(v55, 0, 0x58uLL);
  v5 = (_QWORD *)(v2 + 48);
  v46 = v2 + 48;
  v6 = *(_QWORD **)(v2 + 48);
  while ( 1 )
  {
    v7 = v6;
    v8 = (__int64 ***)v6;
    if ( v6 == v5 )
      break;
    v23 = 0;
    v24 = v6 - 7;
    v6 = (_QWORD *)*v6;
    if ( v24 != a2 )
    {
      v25 = *((_DWORD *)v7 - 13);
      if ( (v25 & 2) != 0 )
        goto LABEL_38;
      if ( (v25 & 1) == 0 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v2 + 104) + 8LL));
        v26 = (_QWORD **)(v7 + 8);
        for ( i = *v26; i != v26; i = (_QWORD *)*i )
        {
          if ( (*((_DWORD *)i - 13) & 0x40000) != 0 )
          {
            v23 = 1;
            break;
          }
        }
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v2 + 104) + 8LL));
LABEL_38:
        if ( !v23 )
          goto LABEL_43;
      }
    }
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v2 + 104) + 8LL));
    v28 = *v8;
    v29 = (__int64 ****)v8[1];
    if ( (*v8)[1] != (__int64 *)v8 )
      goto LABEL_55;
    if ( *v29 != v8 )
      goto LABEL_55;
    *v29 = (__int64 ***)v28;
    v28[1] = (__int64 *)v29;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v2 + 104) + 8LL));
    v30 = v42;
    if ( *v42 != (__int64 *)&v41 )
      goto LABEL_55;
    *v8 = &v41;
    v8[1] = v30;
    *v30 = (__int64 *)v8;
    v42 = (__int64 **)v8;
LABEL_43:
    v5 = (_QWORD *)v46;
  }
  v9 = (_DWORD *)(v2 + 8);
  v44 = (_DWORD *)(v2 + 8);
  v10 = NtfsLookupInFileRecord(a1, v2, (_DWORD *)(v2 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v55);
  while ( v10 )
  {
    v11 = (int *)(v55[0] + *(unsigned __int16 *)(v55[0] + 20LL));
    v54 = v11;
    v12 = *v11;
    v58 = v12;
    if ( v12 == *v9 )
      break;
    v13 = *((_BYTE *)v11 + 65) & 3;
    if ( v13 != 2 && ((*(_DWORD *)(v2 + 4) & 0x20) == 0 || !v13) )
    {
      v14 = 0;
      v15 = v41;
      while ( 1 )
      {
        v16 = v15;
        if ( v15 == (__int64 *)&v41 )
          break;
        v15 = (__int64 *)*v15;
        v31 = v16[17];
        if ( *(_DWORD *)v31 == v12 && *(_BYTE *)(v31 + 64) == *((_BYTE *)v11 + 64) )
        {
          if ( !memcmp((const void *)(v31 + 66), (char *)v11 + 66, 2LL * *(unsigned __int8 *)(v31 + 64)) )
          {
            v32 = (__int64 **)v16[1];
            if ( (__int64 *)v15[1] == v16 && *v32 == v16 )
            {
              *v32 = v15;
              v15[1] = (__int64)v32;
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v2 + 104) + 8LL));
              v33 = v46;
              v34 = *(__int64 ***)(v46 + 8);
              if ( *v34 == (__int64 *)v46 )
              {
                *v16 = v46;
                v16[1] = (__int64)v34;
                *v34 = v16;
                *(_QWORD *)(v33 + 8) = v16;
                ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v2 + 104) + 8LL));
                goto LABEL_27;
              }
            }
LABEL_55:
            __fastfail(3u);
          }
          v12 = v58;
        }
      }
      if ( (*((_BYTE *)v11 + 65) & 3) != 0 && (*(_BYTE *)(a2[24] + 65LL) & 3) != 0 )
        v14 = 1;
      if ( !v14 )
      {
        v17 = TxfCreateAndAcquireFcb(a1, *v11 != *(_DWORD *)(*(_QWORD *)(a2[3] + 184LL) + 8LL), (__int64)&v57);
        v18 = v17;
        v45 = v17;
        v19 = *(_DWORD *)(v17 + 8);
        if ( v19 != 5 && *(_DWORD *)(*(_QWORD *)(v17 + 320) + 88LL) != v19 )
        {
          v20 = *(_QWORD *)(v17 + 328);
          if ( !v20 || *(_QWORD *)(v20 + 24) != v47 && !(unsigned __int8)TxfSearchNoRenameList(v47) )
          {
            if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v48 + 2160)) )
            {
              *(_DWORD *)(a1 + 12) |= 0x100u;
              NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 2627739LL);
            }
            TxfPrepareFileForTxfLogging(a1, *v51, v18, 0LL, 0LL, 0, 1, 0);
          }
        }
        v21 = 0;
        v43 = 0;
        v22 = v57;
        if ( (_BYTE)v57 )
        {
          NtfsReleaseFcbEx(a1, v18, 0);
          LOBYTE(v57) = 0;
          v22 = 0;
        }
        goto LABEL_62;
      }
LABEL_27:
      v9 = v44;
    }
    if ( v55[5] )
    {
      LODWORD(v40) = 0;
      v10 = NtfsLookupExternalAttribute(a1, v2, 0x30u, 0LL, 0LL, 0, 0LL, v40, (__int64)v55);
    }
    else
    {
      v10 = NtfsLookupInFileRecord(a1, v2, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v55);
    }
  }
  v21 = -1072103370;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190036, 0x2818F4u);
  v43 = -1072103370;
  v22 = v57;
LABEL_62:
  if ( v22 )
    NtfsReleaseFcbEx(a1, v45, 0);
  v35 = v46;
  while ( v41 != (__int64 *)&v41 )
  {
    v36 = v41;
    v37 = (__int64 *)*v41;
    v38 = (__int64 **)v41[1];
    if ( *(__int64 **)(*v41 + 8) != v41
      || *v38 != v41
      || (*v38 = v37,
          v37[1] = (__int64)v38,
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v2 + 104) + 8LL)),
          v39 = *(__int64 ***)(v35 + 8),
          *v39 != (__int64 *)v35) )
    {
      __fastfail(3u);
    }
    *v36 = v35;
    v36[1] = (__int64)v39;
    *v39 = v36;
    *(_QWORD *)(v35 + 8) = v36;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v2 + 104) + 8LL));
  }
  NtfsCleanupAttributeContext((__int64)&v41, v55);
  return v21;
}
