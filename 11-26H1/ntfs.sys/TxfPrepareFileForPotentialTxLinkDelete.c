/*
 * XREFs of TxfPrepareFileForPotentialTxLinkDelete
 * Callers:
 *     NtfsRemoveSupersededTarget
 *     NtfsSetDispositionInfo
 *     NtfsSetLinkInfo
 *     NtfsSetRenameInfo
 *     TxfOpenFileProcessing
 * Callees:
 *     memcmp
 *     memset
 *     NtfsCleanupAttributeContext
 *     NtfsExceptionFilter
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     TxfCreateAndAcquireFcb
 *     TxfPrepareFileForTxfLogging
 *     TxfSearchNoRenameList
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
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // r15
  int v20; // edx
  unsigned __int64 v21; // rdx
  unsigned int v22; // ebx
  char v23; // al
  char v24; // r12
  _QWORD *v25; // rax
  int v26; // eax
  _QWORD **v27; // r13
  _QWORD *i; // rcx
  __int64 **v29; // rcx
  __int64 ****v30; // rax
  __int64 **v31; // rax
  __int64 v32; // rcx
  __int64 **v33; // rax
  __int64 v34; // r12
  __int64 **v35; // rax
  __int64 v36; // r14
  __int64 *v37; // rdi
  __int64 *v38; // rdx
  __int64 **v39; // rcx
  __int64 **v40; // rax
  size_t v41; // [rsp+38h] [rbp-130h]
  __int64 *v42; // [rsp+58h] [rbp-110h] BYREF
  __int64 **v43; // [rsp+60h] [rbp-108h]
  int v44; // [rsp+68h] [rbp-100h]
  _DWORD *v45; // [rsp+70h] [rbp-F8h]
  __int64 v46; // [rsp+78h] [rbp-F0h]
  __int64 v47; // [rsp+80h] [rbp-E8h]
  __int64 v48; // [rsp+88h] [rbp-E0h]
  __int64 v49; // [rsp+90h] [rbp-D8h]
  __int64 v50; // [rsp+98h] [rbp-D0h]
  __int64 v51; // [rsp+A0h] [rbp-C8h]
  PERESOURCE *v52; // [rsp+A8h] [rbp-C0h]
  __int64 v53; // [rsp+B0h] [rbp-B8h]
  __int64 v54; // [rsp+B8h] [rbp-B0h]
  int *v55; // [rsp+C0h] [rbp-A8h]
  _QWORD v56[19]; // [rsp+D0h] [rbp-98h] BYREF
  __int64 v58; // [rsp+180h] [rbp+18h] BYREF
  int v59; // [rsp+188h] [rbp+20h]

  v2 = a2[6];
  v52 = (PERESOURCE *)(a1 + 400);
  v48 = *(_QWORD *)(a1 + 400);
  v53 = v48;
  v50 = v2;
  v46 = 0LL;
  LOBYTE(v58) = 0;
  v51 = v2 + 96;
  v49 = *(_QWORD *)(v2 + 96);
  v54 = v49;
  if ( *(_WORD *)(v2 + 188) == 1 )
  {
    return 0LL;
  }
  v43 = &v42;
  v42 = (__int64 *)&v42;
  memset(v56, 0, 0x58uLL);
  v5 = (_QWORD *)(v2 + 48);
  v47 = v2 + 48;
  v6 = *(_QWORD **)(v2 + 48);
  while ( 1 )
  {
    v7 = v6;
    v8 = (__int64 ***)v6;
    if ( v6 == v5 )
    {
      break;
    }
    v24 = 0;
    v25 = v6 - 7;
    v6 = (_QWORD *)*v6;
    if ( v25 != a2 )
    {
      v26 = *((_DWORD *)v7 - 13);
      if ( (v26 & 2) != 0 )
      {
        goto LABEL_42;
      }
      if ( (v26 & 1) == 0 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v2 + 104) + 8LL));
        v27 = (_QWORD **)(v7 + 8);
        for ( i = *v27; i != v27; i = (_QWORD *)*i )
        {
          if ( (*((_DWORD *)i - 13) & 0x40000) != 0 )
          {
            v24 = 1;
            break;
          }
        }
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v2 + 104) + 8LL));
LABEL_42:
        if ( !v24 )
        {
          goto LABEL_47;
        }
      }
    }
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v2 + 104) + 8LL));
    v29 = *v8;
    v30 = (__int64 ****)v8[1];
    if ( (*v8)[1] != (__int64 *)v8 )
    {
      goto LABEL_59;
    }
    if ( *v30 != v8 )
    {
      goto LABEL_59;
    }
    *v30 = (__int64 ***)v29;
    v29[1] = (__int64 *)v30;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v2 + 104) + 8LL));
    v31 = v43;
    if ( *v43 != (__int64 *)&v42 )
    {
      goto LABEL_59;
    }
    *v8 = &v42;
    v8[1] = v31;
    *v31 = (__int64 *)v8;
    v43 = (__int64 **)v8;
LABEL_47:
    v5 = (_QWORD *)v47;
  }
  v9 = (_DWORD *)(v2 + 8);
  v45 = (_DWORD *)(v2 + 8);
  v10 = NtfsLookupInFileRecord(a1, v2, (_DWORD *)(v2 + 8), 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v56);
  while ( v10 )
  {
    v11 = (int *)(v56[0] + *(unsigned __int16 *)(v56[0] + 20LL));
    v55 = v11;
    v12 = *v11;
    v59 = v12;
    if ( v12 == *v9 )
    {
      break;
    }
    v13 = *((_BYTE *)v11 + 65) & 3;
    if ( v13 != 2 && ((*(_DWORD *)(v2 + 4) & 0x20) == 0 || !v13) )
    {
      v14 = 0;
      v15 = v42;
      while ( 1 )
      {
        v16 = v15;
        if ( v15 == (__int64 *)&v42 )
        {
          break;
        }
        v15 = (__int64 *)*v15;
        v32 = v16[17];
        if ( *(_DWORD *)v32 == v12 && *(_BYTE *)(v32 + 64) == *((_BYTE *)v11 + 64) )
        {
          if ( !memcmp((const void *)(v32 + 66), (char *)v11 + 66, 2LL * *(unsigned __int8 *)(v32 + 64)) )
          {
            v33 = (__int64 **)v16[1];
            if ( (__int64 *)v15[1] == v16 && *v33 == v16 )
            {
              *v33 = v15;
              v15[1] = (__int64)v33;
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v2 + 104) + 8LL));
              v34 = v47;
              v35 = *(__int64 ***)(v47 + 8);
              if ( *v35 == (__int64 *)v47 )
              {
                *v16 = v47;
                v16[1] = (__int64)v35;
                *v35 = v16;
                *(_QWORD *)(v34 + 8) = v16;
                ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v2 + 104) + 8LL));
                goto LABEL_31;
              }
            }
LABEL_59:
            __fastfail(3u);
          }
          v12 = v59;
        }
      }
      if ( (*((_BYTE *)v11 + 65) & 3) != 0 && (*(_BYTE *)(a2[24] + 65LL) & 3) != 0 )
      {
        v14 = 1;
      }
      if ( !v14 )
      {
        if ( *v45 == 5 || (v17 = *(_QWORD *)(v2 + 320), *(_DWORD *)(v17 + 88) == *v45) )
        {
          v17 = *(_QWORD *)(*(_QWORD *)v51 + 6248LL);
        }
        v18 = TxfCreateAndAcquireFcb(
                a1,
                v17,
                *(_QWORD *)v11,
                1,
                *v11 != *(_DWORD *)(*(_QWORD *)(a2[3] + 184LL) + 8LL),
                &v58);
        v19 = v18;
        v46 = v18;
        v20 = *(_DWORD *)(v18 + 8);
        if ( v20 != 5 && *(_DWORD *)(*(_QWORD *)(v18 + 320) + 88LL) != v20 )
        {
          v21 = *(_QWORD *)(v18 + 328);
          if ( !v21 || *(_QWORD *)(v21 + 24) != v48 && !TxfSearchNoRenameList(v48, v21) )
          {
            if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v49 + 2160)) )
            {
              *(_DWORD *)(a1 + 12) |= 0x100u;
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2627739LL);
            }
            TxfPrepareFileForTxfLogging(a1, *v52, v19, 0LL, 0LL, 0, 1, 0);
          }
        }
        v22 = 0;
        v44 = 0;
        v23 = v58;
        if ( (_BYTE)v58 )
        {
          NtfsReleaseFcbEx(a1, v19, 0);
          LOBYTE(v58) = 0;
          v23 = 0;
        }
        goto LABEL_66;
      }
LABEL_31:
      v9 = v45;
    }
    if ( v56[5] )
    {
      LODWORD(v41) = 0;
      v10 = NtfsLookupExternalAttribute(a1, v2, 0x30u, 0LL, 0LL, 0, 0LL, v41, (__int64)v56);
    }
    else
    {
      v10 = NtfsLookupInFileRecord(a1, v2, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v56);
    }
  }
  v22 = -1072103370;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190036, 0x2818F4u);
  }
  v44 = -1072103370;
  v23 = v58;
LABEL_66:
  if ( v23 )
  {
    NtfsReleaseFcbEx(a1, v46, 0);
  }
  v36 = v47;
  while ( v42 != (__int64 *)&v42 )
  {
    v37 = v42;
    v38 = (__int64 *)*v42;
    v39 = (__int64 **)v42[1];
    if ( *(__int64 **)(*v42 + 8) != v42
      || *v39 != v42
      || (*v39 = v38,
          v38[1] = (__int64)v39,
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v2 + 104) + 8LL)),
          v40 = *(__int64 ***)(v36 + 8),
          *v40 != (__int64 *)v36) )
    {
      __fastfail(3u);
    }
    *v37 = v36;
    v37[1] = (__int64)v40;
    *v40 = v37;
    *(_QWORD *)(v36 + 8) = v37;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v2 + 104) + 8LL));
  }
  NtfsCleanupAttributeContext((__int64)&v42, v56);
  return v22;
}
