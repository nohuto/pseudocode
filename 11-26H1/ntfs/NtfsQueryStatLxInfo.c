/*
 * XREFs of NtfsQueryStatLxInfo @ 0x1401AB5E0
 * Callers:
 *     NtfsCommonQueryInformation @ 0x140124670 (NtfsCommonQueryInformation.c)
 *     NtfsQueryInformationForCreate @ 0x1401ABCB0 (NtfsQueryInformationForCreate.c)
 *     NtfsQueryInformationForQueryOpen @ 0x1401AD350 (NtfsQueryInformationForQueryOpen.c)
 * Callees:
 *     memset @ 0x14005A640 (memset.c)
 *     TxfCheckForDefaultReader @ 0x1401217E0 (TxfCheckForDefaultReader.c)
 *     TxfDereferenceTxfVscb @ 0x140126A48 (TxfDereferenceTxfVscb.c)
 *     TxfGetTransFileInfo @ 0x1401AB1C4 (TxfGetTransFileInfo.c)
 *     NtfsGetEffectiveAccess @ 0x1401ACE70 (NtfsGetEffectiveAccess.c)
 *     NtfsQueryLxMetadataEa @ 0x1401ACFA0 (NtfsQueryLxMetadataEa.c)
 *     TxfUseCurrentFileInfo @ 0x140207F70 (TxfUseCurrentFileInfo.c)
 */

__int64 __fastcall NtfsQueryStatLxInfo(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        _DWORD *a6,
        __int64 a7)
{
  BOOL v7; // r12d
  __int64 v8; // rbx
  __int64 v10; // r13
  __int64 v11; // r15
  int LxMetadataEa; // edi
  __int64 v13; // r14
  __int64 v14; // rcx
  __int64 v15; // rax
  volatile signed __int32 *v16; // rcx
  _QWORD *v17; // r12
  __int64 v18; // rcx
  int v19; // r8d
  int v20; // eax
  __int16 v21; // dx
  __int64 v22; // r14
  __int64 v23; // r8
  BOOL v24; // esi
  int v25; // ecx
  __int64 v26; // rdx
  int v27; // eax
  int v28; // eax
  bool v29; // cl
  _DWORD *v30; // rdx
  int i; // esi
  __int64 v32; // r14
  __int64 v33; // r15
  int v34; // r14d
  int v35; // r15d
  __int64 v36; // rax
  __int64 v37; // rax
  signed __int32 v39[8]; // [rsp+0h] [rbp-E8h] BYREF
  char v40; // [rsp+30h] [rbp-B8h]
  bool v41; // [rsp+31h] [rbp-B7h]
  int v42; // [rsp+34h] [rbp-B4h]
  char v43; // [rsp+38h] [rbp-B0h]
  volatile signed __int32 *v44; // [rsp+40h] [rbp-A8h] BYREF
  int v45; // [rsp+48h] [rbp-A0h] BYREF
  int v46; // [rsp+4Ch] [rbp-9Ch]
  BOOL v47; // [rsp+50h] [rbp-98h]
  int v48; // [rsp+54h] [rbp-94h]
  BOOL v49; // [rsp+58h] [rbp-90h]
  int v50; // [rsp+5Ch] [rbp-8Ch]
  BOOL v51; // [rsp+60h] [rbp-88h]
  __int64 v52; // [rsp+68h] [rbp-80h]
  __int64 v53; // [rsp+70h] [rbp-78h]
  __int64 v54; // [rsp+78h] [rbp-70h]
  __int64 v55; // [rsp+80h] [rbp-68h]
  __int64 v56; // [rsp+88h] [rbp-60h]
  __int64 v57; // [rsp+90h] [rbp-58h]
  __int64 v58; // [rsp+98h] [rbp-50h]
  __int64 v59; // [rsp+A0h] [rbp-48h]
  __int64 v60; // [rsp+A8h] [rbp-40h]
  int v63; // [rsp+108h] [rbp+20h] BYREF

  v8 = a4;
  LOBYTE(v7) = 0;
  v47 = v7;
  v41 = 0;
  v10 = *(_QWORD *)(a4 + 184);
  v58 = v10;
  v11 = 1LL;
  v40 = 0;
  LxMetadataEa = 0;
  v44 = 0LL;
  v13 = a7;
  if ( a7 )
    v46 = *(unsigned __int8 *)(a7 + 88);
  else
    v46 = 0;
  v52 = v10 + 128;
  v14 = *(_QWORD *)(v10 + 328);
  if ( !v14 )
    goto LABEL_9;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 136), 1u);
  v40 = 1;
  if ( v13 )
  {
    v15 = *(_QWORD *)(v13 + 80);
    if ( v15 )
    {
      v11 = *(_QWORD *)(v15 + 56);
      v59 = v11;
      if ( *(_DWORD *)(v15 + 36) )
      {
        v16 = *(volatile signed __int32 **)(v15 + 8);
        v44 = v16;
        goto LABEL_8;
      }
    }
  }
  else if ( a3 )
  {
    TxfCheckForDefaultReader(a3, v8, (__int64 *)&v44);
    v16 = v44;
    v47 = v44 != 0LL;
    v41 = v44 != 0LL;
    goto LABEL_8;
  }
  v16 = v44;
LABEL_8:
  if ( v16 )
  {
    v52 = *((_QWORD *)v16 + 13) + 16LL;
    v60 = v52;
    if ( *((_QWORD *)v16 + 14) )
      v8 = *((_QWORD *)v16 + 14);
  }
LABEL_9:
  v17 = a5;
  memset(a5, 0, 0x60uLL);
  *v17 = *(_QWORD *)(v10 + 8);
  v17[2] = *(_QWORD *)(v10 + 192);
  v18 = v52;
  v17[1] = *(_QWORD *)v52;
  v17[3] = *(_QWORD *)(v18 + 8);
  v17[4] = *(_QWORD *)(v18 + 16);
  v42 = 0;
  v19 = *(_DWORD *)(v18 + 48);
  v20 = v19 & 0x5AB4B7;
  v42 = v19 & 0x5AB4B7;
  v21 = *(_WORD *)(v8 + 460);
  if ( v21 < 0 )
  {
    v20 |= 0x200u;
    v42 = v20;
  }
  if ( (v21 & 0x4000) != 0 )
  {
    v20 |= 0x4000u;
    v42 = v20;
  }
  if ( (*(_DWORD *)(v8 + 512) & 0x100) != 0 )
  {
    v20 |= 0x100u;
    v42 = v20;
  }
  if ( *(_DWORD *)(v8 + 256) != 160 )
  {
    if ( !(_BYTE)v21 )
      goto LABEL_19;
    goto LABEL_17;
  }
  if ( (v19 & 0x30000000) != 0 )
  {
    v42 = v20 | 0x10;
    v20 |= 0x10 | v19 & 0x800;
    goto LABEL_18;
  }
  if ( (_BYTE)v21 )
  {
LABEL_17:
    v20 |= 0x800u;
LABEL_18:
    v42 = v20;
  }
LABEL_19:
  if ( !v20 )
    v20 = 128;
  v42 = v20;
  *((_DWORD *)v17 + 14) = v20;
  v22 = *(_QWORD *)(v10 + 328);
  v23 = a1;
  v24 = 0;
  if ( a1 )
  {
    v49 = 0;
    v48 = 0;
    v25 = 0;
    v26 = 0LL;
    v53 = 0LL;
    if ( !v11 )
      v11 = 1LL;
    if ( v22 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v22 + 136), 1u);
      if ( (*(_DWORD *)(v22 + 4) & 0x200000) != 0 )
      {
        v48 = 1;
        v24 = *(_WORD *)(v10 + 188) != 0;
        v49 = v24;
      }
      v63 = *(_DWORD *)(v22 + 20);
      v36 = *(_QWORD *)(v22 + 24);
      if ( v36 )
        v53 = *(_QWORD *)(v36 + 232);
      ExReleaseResourceLite(*(PERESOURCE *)(v22 + 136));
      v25 = v63;
      v26 = v53;
      v23 = a1;
    }
    if ( (*(_DWORD *)(v23 + 436) & 0x80008) != 0 )
    {
      v28 = *(unsigned __int16 *)(v10 + 188);
      goto LABEL_29;
    }
    if ( v11 == 1 || v11 != v26 )
      v27 = *(unsigned __int16 *)(v10 + 188) - v25;
    else
      v27 = *(unsigned __int16 *)(v10 + 188);
  }
  else
  {
    v51 = 0;
    v50 = 0;
    v35 = 0;
    v57 = 0LL;
    if ( v22 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v22 + 136), 1u);
      if ( (*(_DWORD *)(v22 + 4) & 0x200000) != 0 )
      {
        v50 = 1;
        v24 = *(_WORD *)(v10 + 188) != 0;
        v51 = v24;
      }
      v35 = *(_DWORD *)(v22 + 20);
      v37 = *(_QWORD *)(v22 + 24);
      if ( v37 )
        v57 = *(_QWORD *)(v37 + 232);
      ExReleaseResourceLite(*(PERESOURCE *)(v22 + 136));
      v23 = 0LL;
    }
    v27 = *(unsigned __int16 *)(v10 + 188) - v35;
  }
  v28 = v27 - v24;
LABEL_29:
  *((_DWORD *)v17 + 16) = v28;
  if ( v44 && *(_DWORD *)(*(_QWORD *)(v8 + 528) + 4LL) == 128 )
  {
    v32 = *((_QWORD *)v44 + 34);
    v54 = v32;
    v33 = *(_QWORD *)(*((_QWORD *)v44 + 33) + 8LL);
    v55 = v33;
  }
  else
  {
    v29 = v23 && *(_QWORD *)(v23 + 64) == v8;
    v43 = v29;
    if ( v29 )
    {
      v32 = *(_QWORD *)(v8 + 472);
      v54 = v32;
      v33 = *(_QWORD *)(v8 + 32);
      v55 = v33;
      v56 = *(_QWORD *)(v8 + 40);
    }
    else
    {
      v30 = (_DWORD *)(v8 + 160);
      for ( i = *(_DWORD *)(v8 + 160); ; i = 1 )
      {
        if ( (i & 1) != 0 )
        {
          FsRtlAcquireHeaderMutex(v8 + 120, v30);
          v29 = 1;
          v43 = 1;
          v30 = (_DWORD *)(v8 + 160);
        }
        v32 = *(_QWORD *)(v8 + 472);
        v54 = v32;
        v33 = *(_QWORD *)(v8 + 32);
        v55 = v33;
        v56 = *(_QWORD *)(v8 + 40);
        if ( v29 )
          break;
        _InterlockedOr(v39, 0);
        if ( i == *v30 )
          goto LABEL_40;
      }
      FsRtlReleaseHeaderMutex(v8 + 120, v30);
    }
  }
LABEL_40:
  v17[5] = v32;
  v17[6] = v33;
  if ( (v17[7] & 0x400) != 0 )
  {
    v45 = 0;
    v63 = 0;
    v34 = a1;
    if ( !*(_QWORD *)(v10 + 328) || (unsigned int)TxfUseCurrentFileInfo(a1, v10, 0LL, 0LL) )
    {
      v45 = *(_DWORD *)(v10 + 176);
      v63 = *(_DWORD *)(v10 + 180);
      *((_DWORD *)v17 + 15) = v63;
    }
    else
    {
      TxfGetTransFileInfo(v10, &v45, &v63);
      *((_DWORD *)v17 + 15) = v63;
    }
  }
  else
  {
    *((_DWORD *)v17 + 15) = 0;
    v34 = a1;
  }
  if ( (*(_DWORD *)(v52 + 48) & 0x40000) != 0 )
    LxMetadataEa = NtfsQueryLxMetadataEa(v34, v10, a7, v46, (__int64)v17);
  if ( (v17[9] & 4) == 0 )
    *((_DWORD *)v17 + 17) = NtfsGetEffectiveAccess(v10, a2);
  if ( (*(_WORD *)v8 == 1795 || *(_WORD *)v8 == 1796) && (*(_DWORD *)(*(_QWORD *)(v8 + 184) + 16LL) & 0x400) != 0 )
    *((_DWORD *)v17 + 18) |= 0x10u;
  if ( LxMetadataEa >= 0 )
    *a6 -= 96;
  if ( v47 )
  {
    TxfDereferenceTxfVscb(v44, 0, v23, v40);
  }
  else if ( v40 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 328) + 136LL));
  }
  return (unsigned int)LxMetadataEa;
}
