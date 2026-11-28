/*
 * XREFs of TxfTransCleanupTxfWriterInformation @ 0x14018CDE0
 * Callers:
 *     TxfTransCleanupOnTransEnd @ 0x1401E9454 (TxfTransCleanupOnTransEnd.c)
 *     TxfTransMgrAbort @ 0x140269E34 (TxfTransMgrAbort.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1400FB02C (TxfBuildIsolatedNormalizedName.c)
 *     TxfMakeTxfFcbLarge @ 0x14016FD78 (TxfMakeTxfFcbLarge.c)
 *     NtfsFreeFcbUsnRecord @ 0x14018D670 (NtfsFreeFcbUsnRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 */

void __fastcall TxfTransCleanupTxfWriterInformation(__int64 a1, __int64 a2, int a3)
{
  char v6; // r8
  int v7; // ecx
  bool v8; // dl
  _QWORD *v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rdi
  _QWORD *v13; // rcx
  char v14; // r8
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rdx
  _QWORD *v19; // rax
  int v20; // r10d
  __int64 v21; // r9
  _QWORD *i; // rcx
  unsigned int *v23; // r9
  __int64 v24; // rax
  unsigned int *j; // r9
  __int64 k; // rcx
  int v27; // eax
  unsigned int v28; // eax
  char v29; // [rsp+23h] [rbp-95h]
  __int64 v30; // [rsp+28h] [rbp-90h] BYREF
  _QWORD *v31; // [rsp+30h] [rbp-88h]
  _QWORD *v32; // [rsp+38h] [rbp-80h]
  _QWORD *v33; // [rsp+40h] [rbp-78h]
  __int64 v34; // [rsp+48h] [rbp-70h]
  _QWORD *v35; // [rsp+50h] [rbp-68h]
  PVOID P[2]; // [rsp+58h] [rbp-60h] BYREF
  __int64 v37; // [rsp+68h] [rbp-50h]
  unsigned __int64 v38; // [rsp+70h] [rbp-48h]
  unsigned __int64 v39; // [rsp+78h] [rbp-40h]
  bool v40; // [rsp+C8h] [rbp+10h]
  __int64 v42; // [rsp+D8h] [rbp+20h]

  v35 = 0LL;
  v30 = 0LL;
  v42 = *(_QWORD *)(a2 + 208);
  v34 = v42;
  v6 = 0;
  v29 = 0;
  *(_OWORD *)P = 0LL;
  v7 = *(_DWORD *)(a1 + 12);
  v8 = (v7 & 1) == 0;
  v40 = v8;
  if ( (*(_DWORD *)(a2 + 16) & 0x4020) == 0 )
  {
    if ( a3 )
    {
      *(_DWORD *)(a1 + 12) = v7 | 1;
      NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 104), 0LL);
      v29 = 1;
    }
    v9 = (_QWORD *)(a2 + 192);
    v32 = (_QWORD *)(a2 + 192);
    v10 = *(_QWORD **)(a2 + 192);
    v33 = v10;
    v37 = 0xFFFFFFFFFFFFLL;
    while ( 1 )
    {
      if ( v10 == v9 )
      {
        v8 = v40;
        v6 = v29;
        break;
      }
      v11 = 0LL;
      v30 = 0LL;
      v12 = (__int64)(v10 - 9);
      v35 = v10 - 9;
      if ( !*((_WORD *)v10 + 36) && (*(_DWORD *)(v12 + 4) & 4) == 0 )
        goto LABEL_22;
      ExAcquirePushLockSharedEx(*(_QWORD *)(v42 + 16) + 656LL, 0LL);
      v13 = *(_QWORD **)(*(_QWORD *)(v42 + 16) + 1344LL);
      v31 = v13;
      v14 = 0;
      if ( !v13 )
        goto LABEL_17;
      while ( 1 )
      {
        v15 = *(_QWORD *)(v12 + 8);
        v38 = v15;
        v16 = *(v13 - 2);
        v39 = v16;
        if ( (v37 & v15) >= (v16 & 0xFFFFFFFFFFFFLL) )
        {
          if ( (v37 & v15) > (v16 & 0xFFFFFFFFFFFFLL) )
            goto LABEL_12;
          v17 = HIWORD(v15);
          v18 = HIWORD(v16);
          if ( (unsigned __int16)v17 >= (unsigned __int16)v18 )
            break;
        }
        v19 = (_QWORD *)*v13;
LABEL_14:
        if ( !v19 )
          goto LABEL_17;
        v13 = v19;
        v31 = v19;
      }
      if ( (unsigned __int16)v17 > (unsigned __int16)v18 )
      {
LABEL_12:
        v19 = (_QWORD *)v13[1];
        goto LABEL_14;
      }
      v14 = 1;
LABEL_17:
      if ( v14 )
      {
        v11 = *(v13 - 1);
        v30 = v11;
      }
      if ( !v11 || (*(_DWORD *)(v11 + 4) & 1) != 0 )
      {
        ExReleasePushLockEx(*(_QWORD *)(v42 + 16) + 656LL, 0LL);
      }
      else
      {
        if ( !NtfsAcquireExclusiveFcb(a1, v11, 0LL, 2) )
        {
          _InterlockedAdd((volatile signed __int32 *)(v11 + 28), 1u);
          ExReleasePushLockEx(*(_QWORD *)(v42 + 16) + 656LL, 0LL);
          NtfsAcquireExclusiveFcb(a1, v11, 0LL, 4);
          ExAcquirePushLockSharedEx(*(_QWORD *)(v42 + 16) + 656LL, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(v11 + 28));
        }
        ExReleasePushLockEx(*(_QWORD *)(v42 + 16) + 656LL, 0LL);
        if ( *(_QWORD *)(v11 + 296) )
          NtfsFreeFcbUsnRecord(a1, &v30);
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 136), 1u);
        v20 = 1;
        v21 = 0LL;
        while ( 1 )
        {
          for ( i = v21 ? *(_QWORD **)(v21 + 168) : *(_QWORD **)(v11 + 64); i != (_QWORD *)(v11 + 64); i = (_QWORD *)*i )
          {
            v23 = (unsigned int *)(i - 21);
            v24 = i[45];
            if ( !v24 || (*(_DWORD *)(v24 + 24) & 6) == 0 )
              goto LABEL_33;
          }
          v23 = 0LL;
LABEL_33:
          if ( !v23 )
            break;
          ClearFlagInterlocked(v23 + 50, 2);
        }
        for ( j = *(unsigned int **)(v11 + 48); j != (unsigned int *)(v11 + 48); j = *(unsigned int **)j )
        {
          if ( (*(j - 13) & 3) == (_BYTE)v20 )
          {
            ClearFlagInterlocked(j - 13, v20);
            *(_WORD *)(v11 + 188) += v20;
            *(_DWORD *)(v12 + 20) += v20;
          }
          *(j - 6) = 0;
        }
        *(_DWORD *)(v11 + 4) &= ~0x20u;
        *(_DWORD *)(v12 + 4) &= ~0x800u;
        *(_WORD *)(v12 + 144) = 0;
        for ( k = *(_QWORD *)(v12 + 32); k; k = *(_QWORD *)(k + 72) )
        {
          if ( (*(_DWORD *)(k + 24) & 0x4000) == 0 )
            *(_DWORD *)(k + 36) = 0;
        }
        v27 = *(_DWORD *)(v12 + 4) | 0x2000000;
        *(_DWORD *)(v12 + 4) = v27;
        if ( a3
          && (v27 & 0x280000) == 0x280000
          && *(_DWORD *)(v11 + 20) > (unsigned int)*(unsigned __int16 *)(v12 + 144) )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v12 + 136));
          TxfBuildIsolatedNormalizedName(a1, v11, (_UNICODE_STRING *)P);
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 136), 1u);
          TxfMakeTxfFcbLarge(v12);
          *(_OWORD *)(*(_QWORD *)(v12 + 48) + 48LL) = *(_OWORD *)P;
          v28 = *(_DWORD *)(v12 + 4) & 0xFFF7FFFF;
          *(_DWORD *)(v12 + 4) = v28;
          *(_DWORD *)(v12 + 4) = v28 | 0x100000;
          P[1] = 0LL;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v12 + 136));
        NtfsReleaseFcbEx(a1, v11, 0);
      }
      v9 = v32;
LABEL_22:
      v10 = (_QWORD *)*v33;
      v33 = (_QWORD *)*v33;
    }
  }
  if ( v8 )
    *(_DWORD *)(a1 + 12) &= ~1u;
  if ( v6 )
    NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 104));
  if ( P[1] )
    ExFreePoolWithTag(P[1], 0);
}
