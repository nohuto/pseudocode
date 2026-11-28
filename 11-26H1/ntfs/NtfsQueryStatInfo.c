/*
 * XREFs of NtfsQueryStatInfo @ 0x1401AC7E0
 * Callers:
 *     NtfsCommonQueryInformation @ 0x140124670 (NtfsCommonQueryInformation.c)
 *     NtfsQueryInformationForCreate @ 0x1401ABCB0 (NtfsQueryInformationForCreate.c)
 *     NtfsQueryInformationForQueryOpen @ 0x1401AD350 (NtfsQueryInformationForQueryOpen.c)
 * Callees:
 *     memset @ 0x14005A640 (memset.c)
 *     TxfReferenceTxfVscbForDefaultReader @ 0x140122040 (TxfReferenceTxfVscbForDefaultReader.c)
 *     TxfDereferenceTxfVscb @ 0x140126A48 (TxfDereferenceTxfVscb.c)
 *     TxfGetTransFileInfo @ 0x1401AB1C4 (TxfGetTransFileInfo.c)
 *     NtfsGetEffectiveAccess @ 0x1401ACE70 (NtfsGetEffectiveAccess.c)
 */

void __fastcall NtfsQueryStatInfo(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        _DWORD *a6,
        __int64 a7,
        char a8)
{
  __int64 v8; // rbx
  __int64 v10; // r12
  __int64 v11; // r13
  __int64 v12; // r14
  __int64 v13; // rcx
  __int64 v14; // rdi
  volatile signed __int32 *v15; // r8
  __int64 v16; // r8
  int v17; // eax
  __int16 v18; // dx
  __int64 v19; // rsi
  int v20; // edi
  int v21; // r12d
  __int64 v22; // rcx
  int v23; // eax
  int v24; // eax
  bool v25; // cl
  int i; // edi
  __int64 v27; // rsi
  __int64 v28; // r14
  int v29; // eax
  __int64 v30; // rcx
  int v31; // edi
  int v32; // ebx
  __int64 v33; // rcx
  __int64 v34; // rdx
  int v35; // r14d
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rcx
  signed __int32 v40[8]; // [rsp+0h] [rbp-C8h] BYREF
  char v41; // [rsp+20h] [rbp-A8h]
  bool v42; // [rsp+21h] [rbp-A7h]
  int v43; // [rsp+24h] [rbp-A4h]
  char v44; // [rsp+28h] [rbp-A0h]
  volatile signed __int32 *v45; // [rsp+30h] [rbp-98h]
  int v46; // [rsp+38h] [rbp-90h] BYREF
  int v47; // [rsp+3Ch] [rbp-8Ch]
  int v48; // [rsp+40h] [rbp-88h]
  int v49; // [rsp+44h] [rbp-84h]
  int v50; // [rsp+48h] [rbp-80h]
  int v51; // [rsp+4Ch] [rbp-7Ch]
  __int64 v52; // [rsp+50h] [rbp-78h]
  __int64 v53; // [rsp+58h] [rbp-70h]
  __int64 v54; // [rsp+60h] [rbp-68h]
  __int64 v55; // [rsp+68h] [rbp-60h]
  __int64 v56; // [rsp+70h] [rbp-58h]
  __int64 v57; // [rsp+78h] [rbp-50h]
  __int64 v58; // [rsp+80h] [rbp-48h]
  __int64 v59; // [rsp+88h] [rbp-40h]
  bool v62; // [rsp+E8h] [rbp+20h]

  v8 = a4;
  v10 = a1;
  v62 = 0;
  v42 = 0;
  v57 = *(_QWORD *)(a4 + 184);
  v11 = v57;
  v12 = 1LL;
  v41 = 0;
  v45 = 0LL;
  *a6 -= 72;
  v13 = *(_QWORD *)(a4 + 184);
  v14 = v13 + 128;
  if ( !*(_QWORD *)(v11 + 328) )
    goto LABEL_6;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 328) + 136LL), 1u);
  v41 = 1;
  if ( a7 )
  {
    v38 = *(_QWORD *)(a7 + 80);
    if ( v38 )
    {
      v12 = *(_QWORD *)(v38 + 56);
      v58 = v12;
      if ( *(_DWORD *)(v38 + 36) )
      {
        v15 = *(volatile signed __int32 **)(v38 + 8);
        v45 = v15;
        goto LABEL_5;
      }
    }
  }
  else if ( a3 )
  {
    v15 = 0LL;
    v45 = 0LL;
    v39 = *(_QWORD *)(v8 + 528);
    if ( v39 )
    {
      v15 = (volatile signed __int32 *)TxfReferenceTxfVscbForDefaultReader(v39, a3, 0LL);
      v45 = v15;
    }
    v62 = v15 != 0LL;
    v42 = v15 != 0LL;
    goto LABEL_5;
  }
  v15 = v45;
LABEL_5:
  if ( v15 )
  {
    v14 = *((_QWORD *)v15 + 13) + 16LL;
    v59 = v14;
    if ( *((_QWORD *)v15 + 14) )
      v8 = *((_QWORD *)v15 + 14);
  }
LABEL_6:
  memset(a5, 0, 0x48uLL);
  *a5 = *(_QWORD *)(v11 + 8);
  a5[2] = *(_QWORD *)(v11 + 192);
  a5[1] = *(_QWORD *)v14;
  a5[3] = *(_QWORD *)(v14 + 8);
  a5[4] = *(_QWORD *)(v14 + 16);
  v43 = 0;
  v16 = *(unsigned int *)(v14 + 48);
  v17 = *(_DWORD *)(v14 + 48) & 0x5AB4B7;
  v43 = v17;
  v18 = *(_WORD *)(v8 + 460);
  if ( v18 < 0 )
  {
    v17 |= 0x200u;
    v43 = v17;
  }
  if ( (v18 & 0x4000) != 0 )
  {
    v17 |= 0x4000u;
    v43 = v17;
  }
  if ( (*(_DWORD *)(v8 + 512) & 0x100) != 0 )
  {
    v17 |= 0x100u;
    v43 = v17;
  }
  if ( *(_DWORD *)(v8 + 256) != 160 )
  {
    if ( !(_BYTE)v18 )
      goto LABEL_16;
    goto LABEL_14;
  }
  if ( (v16 & 0x30000000) != 0 )
  {
    v43 = v17 | 0x10;
    v17 |= 0x10 | v16 & 0x800;
    goto LABEL_15;
  }
  if ( (_BYTE)v18 )
  {
LABEL_14:
    v17 |= 0x800u;
LABEL_15:
    v43 = v17;
  }
LABEL_16:
  if ( !v17 )
    v17 = 128;
  v43 = v17;
  *((_DWORD *)a5 + 14) = v17;
  v19 = *(_QWORD *)(v11 + 328);
  v20 = 0;
  if ( v10 )
  {
    v48 = 0;
    v47 = 0;
    v21 = 0;
    v22 = 0LL;
    v52 = 0LL;
    if ( !v12 )
      v12 = 1LL;
    if ( v19 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v19 + 136), 1u);
      if ( (*(_DWORD *)(v19 + 4) & 0x200000) != 0 )
      {
        v47 = 1;
        LOBYTE(v20) = *(_WORD *)(v11 + 188) != 0;
        v48 = v20;
      }
      v21 = *(_DWORD *)(v19 + 20);
      v36 = *(_QWORD *)(v19 + 24);
      if ( v36 )
        v52 = *(_QWORD *)(v36 + 232);
      ExReleaseResourceLite(*(PERESOURCE *)(v19 + 136));
      v22 = v52;
    }
    if ( (*(_DWORD *)(a1 + 436) & 0x80008) != 0 )
    {
      v24 = *(unsigned __int16 *)(v11 + 188);
    }
    else
    {
      if ( v12 == 1 || v12 != v22 )
        v23 = *(unsigned __int16 *)(v11 + 188) - v21;
      else
        v23 = *(unsigned __int16 *)(v11 + 188);
      v24 = v23 - v20;
    }
    v10 = a1;
  }
  else
  {
    v50 = 0;
    v49 = 0;
    v35 = 0;
    v56 = 0LL;
    if ( v19 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v19 + 136), 1u);
      if ( (*(_DWORD *)(v19 + 4) & 0x200000) != 0 )
      {
        v49 = 1;
        LOBYTE(v20) = *(_WORD *)(v11 + 188) != 0;
        v50 = v20;
      }
      v35 = *(_DWORD *)(v19 + 20);
      v37 = *(_QWORD *)(v19 + 24);
      if ( v37 )
        v56 = *(_QWORD *)(v37 + 232);
      ExReleaseResourceLite(*(PERESOURCE *)(v19 + 136));
    }
    v24 = *(unsigned __int16 *)(v11 + 188) - v35 - v20;
  }
  *((_DWORD *)a5 + 16) = v24;
  if ( v45 && *(_DWORD *)(*(_QWORD *)(v8 + 528) + 4LL) == 128 )
  {
    v27 = *((_QWORD *)v45 + 34);
    v53 = v27;
    v28 = *(_QWORD *)(*((_QWORD *)v45 + 33) + 8LL);
    v54 = v28;
  }
  else
  {
    v25 = v10 && *(_QWORD *)(v10 + 64) == v8;
    v44 = v25;
    if ( v25 )
    {
      v27 = *(_QWORD *)(v8 + 472);
      v53 = v27;
      v28 = *(_QWORD *)(v8 + 32);
      v54 = v28;
      v55 = *(_QWORD *)(v8 + 40);
    }
    else
    {
      for ( i = *(_DWORD *)(v8 + 160); ; i = 1 )
      {
        if ( (i & 1) != 0 )
        {
          FsRtlAcquireHeaderMutex(v8 + 120, v8 + 160);
          v25 = 1;
          v44 = 1;
        }
        v27 = *(_QWORD *)(v8 + 472);
        v53 = v27;
        v28 = *(_QWORD *)(v8 + 32);
        v54 = v28;
        v55 = *(_QWORD *)(v8 + 40);
        if ( v25 )
          break;
        _InterlockedOr(v40, 0);
        if ( i == *(_DWORD *)(v8 + 160) )
          goto LABEL_38;
      }
      FsRtlReleaseHeaderMutex(v8 + 120, v8 + 160);
    }
  }
LABEL_38:
  a5[5] = v27;
  a5[6] = v28;
  if ( (a5[7] & 0x400) != 0 )
  {
    v46 = 0;
    LODWORD(a6) = 0;
    v30 = *(_QWORD *)(v11 + 328);
    if ( !v30 )
      goto LABEL_45;
    v31 = 1;
    v51 = 1;
    v32 = 0;
    if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v30 + 136)) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 328) + 136LL), 1u);
      v32 = 1;
    }
    v33 = *(_QWORD *)(v11 + 328);
    if ( (*(_DWORD *)(v33 + 4) & 1) != 0 )
    {
      v34 = *(_QWORD *)(v33 + 24);
      if ( v34 )
      {
        if ( *(_QWORD *)(a1 + 400) != v34 )
          v31 = 0;
        v51 = v31;
      }
    }
    if ( v32 == 1 )
      ExReleaseResourceLite(*(PERESOURCE *)(v33 + 136));
    if ( v31 )
    {
LABEL_45:
      v46 = *(_DWORD *)(v11 + 176);
      v29 = *(_DWORD *)(v11 + 180);
      LODWORD(a6) = v29;
    }
    else
    {
      TxfGetTransFileInfo(v11, &v46, &a6);
      v29 = (int)a6;
    }
  }
  else
  {
    v29 = 0;
  }
  *((_DWORD *)a5 + 15) = v29;
  if ( a8 )
    *((_DWORD *)a5 + 17) = NtfsGetEffectiveAccess(v11, a2);
  if ( v62 )
  {
    TxfDereferenceTxfVscb(v45, 0, v16, v41);
  }
  else if ( v41 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 328) + 136LL));
  }
}
