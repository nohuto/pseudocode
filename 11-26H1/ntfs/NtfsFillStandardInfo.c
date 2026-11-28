/*
 * XREFs of NtfsFillStandardInfo @ 0x1401276D0
 * Callers:
 *     NtfsFastQueryStdInfo @ 0x1401274C0 (NtfsFastQueryStdInfo.c)
 *     NtfsQueryStandardInfo @ 0x140127C90 (NtfsQueryStandardInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsConditionallyFixupQuota @ 0x14002AEA0 (NtfsConditionallyFixupQuota.c)
 *     TxfReferenceTxfVscbForDefaultReader @ 0x140122040 (TxfReferenceTxfVscbForDefaultReader.c)
 *     TxfDereferenceTxfVscb @ 0x140126A48 (TxfDereferenceTxfVscb.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401737D0 (NtfsUpdateFcbInfoFromDisk.c)
 */

char __fastcall NtfsFillStandardInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v5; // r10d
  int v10; // edi
  __int64 v11; // r14
  __int64 v12; // r8
  int v13; // edx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rsi
  int v17; // r15d
  __int64 v18; // rcx
  int v19; // eax
  int v20; // eax
  volatile signed __int32 *v21; // rcx
  bool v22; // cl
  int i; // esi
  __int64 v24; // r14
  __int64 v25; // r15
  _DWORD *v26; // rdx
  int v27; // r14d
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  int v33; // eax
  __int16 v35; // ax
  signed __int32 v36[8]; // [rsp+0h] [rbp-C8h] BYREF
  char v37; // [rsp+30h] [rbp-98h]
  char v38; // [rsp+31h] [rbp-97h]
  char v39; // [rsp+38h] [rbp-90h]
  __int64 v40; // [rsp+40h] [rbp-88h]
  int v41; // [rsp+48h] [rbp-80h]
  __int64 v42; // [rsp+50h] [rbp-78h]
  int v43; // [rsp+58h] [rbp-70h]
  int v44; // [rsp+5Ch] [rbp-6Ch]
  int v45; // [rsp+60h] [rbp-68h]
  int v46; // [rsp+64h] [rbp-64h]
  __int64 v47; // [rsp+68h] [rbp-60h]
  __int64 v48; // [rsp+70h] [rbp-58h]
  __int64 v49; // [rsp+78h] [rbp-50h]
  __int64 v50; // [rsp+80h] [rbp-48h]
  __int64 v51; // [rsp+88h] [rbp-40h]
  __int64 v52; // [rsp+90h] [rbp-38h]

  v37 = 0;
  v10 = 0;
  v40 = 0LL;
  LOBYTE(v5) = 0;
  v41 = v5;
  v38 = 0;
  v11 = 0LL;
  v12 = *(_QWORD *)(a4 + 184);
  v42 = v12;
  if ( (*(_DWORD *)(v12 + 4) & 8) == 0 )
  {
    if ( !a1 )
      return 0;
    if ( *(_QWORD *)(a4 + 16) && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v12 + 112))
      || !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a4 + 184) + 104LL) + 64LL)) )
    {
      *(_DWORD *)(a1 + 12) |= 0x100u;
      NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 216245LL);
    }
    NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
    NtfsConditionallyFixupQuota(a1, *(_QWORD *)(a4 + 184));
    v12 = v42;
  }
  *(_OWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  v13 = *(_DWORD *)(a4 + 256);
  if ( (v13 == 144 || v13 == 160)
    && ((v35 = *(_WORD *)(a4 + 264)) == 0 || v35 == 8 && **(_QWORD **)(a4 + 272) == 0x30003300490024LL) )
  {
    *(_BYTE *)(a3 + 21) = 1;
  }
  else if ( v13 != 128 || (*(_DWORD *)(*(_QWORD *)(a4 + 184) + 4LL) & 0x20100) != 0 )
  {
    *(_BYTE *)(a3 + 23) = 1;
  }
  if ( *(_DWORD *)(a4 + 256) == 128 && *(_WORD *)(a4 + 264) )
    *(_BYTE *)(a3 + 22) = 1;
  if ( a5 )
  {
    if ( (*(_DWORD *)(a5 + 4) & 2) != 0 )
    {
      if ( !*(_WORD *)(*(_QWORD *)(a4 + 184) + 188LL)
        || (v14 = *(_QWORD *)(a5 + 72)) != 0 && (*(_DWORD *)(v14 + 4) & 1) != 0 )
      {
        *(_BYTE *)(a3 + 20) = 1;
      }
    }
    else
    {
      *(_BYTE *)(a3 + 20) = (*(_DWORD *)(a4 + 200) & 2) != 0;
    }
  }
  v15 = *(_QWORD *)(v12 + 328);
  if ( v15 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v15 + 136), 1u);
    v37 = 1;
    if ( a5 )
    {
      v30 = *(_QWORD *)(a5 + 80);
      if ( v30 )
      {
        v11 = *(_QWORD *)(v30 + 56);
        v52 = v11;
        if ( *(_DWORD *)(v30 + 36) )
        {
          v31 = *(_QWORD *)(v30 + 8);
          v40 = v31;
LABEL_60:
          v12 = v42;
          if ( v31 )
            *(_BYTE *)(a3 + 20) = 0;
          goto LABEL_15;
        }
      }
    }
    else if ( a2 )
    {
      v31 = 0LL;
      v40 = 0LL;
      v32 = *(_QWORD *)(a4 + 528);
      if ( v32 )
      {
        v31 = TxfReferenceTxfVscbForDefaultReader(v32, a2, 0LL);
        v40 = v31;
      }
      v33 = (unsigned __int8)v41;
      if ( v31 )
        v33 = 1;
      v41 = v33;
      v38 = v33;
      goto LABEL_60;
    }
    v31 = v40;
    goto LABEL_60;
  }
LABEL_15:
  if ( !v11 )
    v11 = 1LL;
  v16 = *(_QWORD *)(v12 + 328);
  if ( a1 )
  {
    v44 = 0;
    v43 = 0;
    v17 = 0;
    v18 = 0LL;
    v47 = 0LL;
    if ( v16 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v16 + 136), 1u);
      if ( (*(_DWORD *)(v16 + 4) & 0x200000) != 0 )
      {
        v43 = 1;
        LOBYTE(v10) = *(_WORD *)(v42 + 188) != 0;
        v44 = v10;
      }
      v17 = *(_DWORD *)(v16 + 20);
      v28 = *(_QWORD *)(v16 + 24);
      if ( v28 )
        v47 = *(_QWORD *)(v28 + 232);
      ExReleaseResourceLite(*(PERESOURCE *)(v16 + 136));
      v12 = v42;
      v18 = v47;
    }
    if ( (*(_DWORD *)(a1 + 436) & 0x80008) != 0 )
    {
      v20 = *(unsigned __int16 *)(v12 + 188);
      goto LABEL_23;
    }
    if ( v11 == 1 || v11 != v18 )
      v19 = *(unsigned __int16 *)(v12 + 188) - v17;
    else
      v19 = *(unsigned __int16 *)(v12 + 188);
  }
  else
  {
    v46 = 0;
    v45 = 0;
    v27 = 0;
    v51 = 0LL;
    if ( v16 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v16 + 136), 1u);
      if ( (*(_DWORD *)(v16 + 4) & 0x200000) != 0 )
      {
        v45 = 1;
        LOBYTE(v10) = *(_WORD *)(v42 + 188) != 0;
        v46 = v10;
      }
      v27 = *(_DWORD *)(v16 + 20);
      v29 = *(_QWORD *)(v16 + 24);
      if ( v29 )
        v51 = *(_QWORD *)(v29 + 232);
      ExReleaseResourceLite(*(PERESOURCE *)(v16 + 136));
      v12 = v42;
    }
    v19 = *(unsigned __int16 *)(v12 + 188) - v27;
  }
  v20 = v19 - v10;
LABEL_23:
  *(_DWORD *)(a3 + 16) = v20;
  if ( !v20 )
    *(_BYTE *)(a3 + 20) = 1;
  v21 = (volatile signed __int32 *)v40;
  if ( v40 && *(_DWORD *)(*(_QWORD *)(a4 + 528) + 4LL) == 128 )
  {
    v24 = *(_QWORD *)(v40 + 272);
    v48 = v24;
    v25 = *(_QWORD *)(*(_QWORD *)(v40 + 264) + 8LL);
    v49 = v25;
  }
  else
  {
    v22 = a1 && *(_QWORD *)(a1 + 64) == a4;
    v39 = v22;
    if ( v22 )
    {
      v24 = *(_QWORD *)(a4 + 472);
      v48 = v24;
      v25 = *(_QWORD *)(a4 + 32);
      v49 = v25;
      v50 = *(_QWORD *)(a4 + 40);
      v21 = (volatile signed __int32 *)v40;
    }
    else
    {
      for ( i = *(_DWORD *)(a4 + 160); ; i = 1 )
      {
        if ( (i & 1) != 0 )
        {
          FsRtlAcquireHeaderMutex(a4 + 120, a4 + 160);
          v22 = 1;
          v39 = 1;
        }
        v24 = *(_QWORD *)(a4 + 472);
        v48 = v24;
        v25 = *(_QWORD *)(a4 + 32);
        v49 = v25;
        v50 = *(_QWORD *)(a4 + 40);
        v26 = (_DWORD *)(a4 + 160);
        if ( v22 )
          break;
        _InterlockedOr(v36, 0);
        if ( i == *v26 )
          goto LABEL_36;
      }
      FsRtlReleaseHeaderMutex(a4 + 120, v26);
LABEL_36:
      v21 = (volatile signed __int32 *)v40;
    }
  }
  *(_QWORD *)a3 = v24;
  *(_QWORD *)(a3 + 8) = v25;
  if ( (_BYTE)v41 )
  {
    TxfDereferenceTxfVscb(v21, 0, v12, v37);
  }
  else if ( v37 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 184) + 328LL) + 136LL));
  }
  return 1;
}
