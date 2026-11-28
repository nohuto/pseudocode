/*
 * XREFs of NtfsQueryStatBasicInfo @ 0x1401F8A04
 * Callers:
 *     NtfsCommonQueryInformation @ 0x140124670 (NtfsCommonQueryInformation.c)
 *     NtfsQueryInformationForQueryOpen @ 0x1401AD350 (NtfsQueryInformationForQueryOpen.c)
 * Callees:
 *     memset @ 0x14005A640 (memset.c)
 *     TxfCheckForDefaultReader @ 0x1401217E0 (TxfCheckForDefaultReader.c)
 *     TxfDereferenceTxfVscb @ 0x140126A48 (TxfDereferenceTxfVscb.c)
 *     TxfGetCurrentFileInfo @ 0x1401F9030 (TxfGetCurrentFileInfo.c)
 */

__int64 __fastcall NtfsQueryStatBasicInfo(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, _DWORD *a5, __int64 a6)
{
  BOOL v6; // r12d
  __int64 v8; // rbx
  __int64 v10; // r14
  __int64 v11; // r13
  __int64 v12; // rdi
  __int64 v13; // rcx
  int v14; // r8d
  int v15; // ecx
  __int16 v16; // dx
  __int64 v17; // rdi
  __int64 v18; // r8
  int v19; // r15d
  int v20; // edx
  __int64 v21; // r12
  __int64 v22; // rcx
  int v23; // eax
  int v24; // eax
  char v25; // cl
  int v26; // edx
  __int64 v27; // rdi
  __int64 v28; // r15
  int v29; // r12d
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  int v34; // ecx
  char v35; // al
  signed __int32 v37[8]; // [rsp+0h] [rbp-D8h] BYREF
  char v38; // [rsp+30h] [rbp-A8h]
  bool v39; // [rsp+31h] [rbp-A7h]
  int v40; // [rsp+34h] [rbp-A4h]
  char v41; // [rsp+38h] [rbp-A0h]
  __int64 v42; // [rsp+40h] [rbp-98h]
  BOOL v43; // [rsp+48h] [rbp-90h]
  __int64 v44; // [rsp+50h] [rbp-88h]
  __int64 v45; // [rsp+58h] [rbp-80h] BYREF
  int v46; // [rsp+60h] [rbp-78h]
  int v47; // [rsp+64h] [rbp-74h]
  int v48; // [rsp+68h] [rbp-70h]
  int v49; // [rsp+6Ch] [rbp-6Ch]
  __int64 v50; // [rsp+70h] [rbp-68h]
  __int64 v51; // [rsp+78h] [rbp-60h]
  __int64 v52; // [rsp+80h] [rbp-58h]
  __int64 v53; // [rsp+88h] [rbp-50h]
  __int64 v54; // [rsp+90h] [rbp-48h]
  __int64 v55; // [rsp+98h] [rbp-40h]
  __int64 v56; // [rsp+A0h] [rbp-38h]
  __int64 v57; // [rsp+A8h] [rbp-30h]
  char v59; // [rsp+F0h] [rbp+18h]

  v8 = a3;
  LOBYTE(v6) = 0;
  v43 = v6;
  v39 = 0;
  v55 = *(_QWORD *)(a3 + 184);
  v10 = v55;
  v44 = 1LL;
  v59 = 0;
  v38 = 0;
  v11 = 0LL;
  v45 = 0LL;
  v12 = v55 + 128;
  v13 = *(_QWORD *)(v55 + 328);
  if ( v13 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 136), 1u);
    v59 = 1;
    v38 = 1;
    if ( a6 )
    {
      v32 = *(_QWORD *)(a6 + 80);
      if ( v32 )
      {
        v44 = *(_QWORD *)(v32 + 56);
        v56 = v44;
        if ( *(_DWORD *)(v32 + 36) )
        {
          v11 = *(_QWORD *)(v32 + 8);
          v45 = v11;
        }
      }
    }
    else if ( a2 )
    {
      TxfCheckForDefaultReader(a2, v8, &v45);
      v11 = v45;
      v43 = v45 != 0;
      v39 = v45 != 0;
    }
    if ( v11 )
    {
      v12 = *(_QWORD *)(v11 + 104) + 16LL;
      v57 = v12;
      if ( *(_QWORD *)(v11 + 112) )
        v8 = *(_QWORD *)(v11 + 112);
    }
  }
  v42 = 0LL;
  memset(a4, 0, 0x68uLL);
  *a4 = *(_QWORD *)(v10 + 8);
  a4[2] = *(_QWORD *)(v10 + 192);
  a4[1] = *(_QWORD *)v12;
  a4[3] = *(_QWORD *)(v12 + 8);
  a4[4] = *(_QWORD *)(v12 + 16);
  v40 = 0;
  v14 = *(_DWORD *)(v12 + 48);
  v15 = v14 & 0x5AB4B7;
  v40 = v14 & 0x5AB4B7;
  v16 = *(_WORD *)(v8 + 460);
  if ( v16 < 0 )
  {
    v15 |= 0x200u;
    v40 = v15;
  }
  if ( (v16 & 0x4000) != 0 )
  {
    v15 |= 0x4000u;
    v40 = v15;
  }
  if ( (*(_DWORD *)(v8 + 512) & 0x100) != 0 )
  {
    v15 |= 0x100u;
    v40 = v15;
  }
  if ( *(_DWORD *)(v8 + 256) == 160 && (v14 & 0x30000000) != 0 )
  {
    v40 = v15 | 0x10;
    v15 |= 0x10 | v14 & 0x800;
  }
  else
  {
    if ( !(_BYTE)v16 )
      goto LABEL_12;
    v15 |= 0x800u;
  }
  v40 = v15;
LABEL_12:
  if ( !v15 )
    v15 = 128;
  v40 = v15;
  *((_DWORD *)a4 + 14) = v15;
  v17 = *(_QWORD *)(v10 + 328);
  v18 = a1;
  v19 = 0;
  if ( a1 )
  {
    v47 = 0;
    v46 = 0;
    v20 = 0;
    v21 = 0LL;
    v53 = 0LL;
    v22 = v44;
    if ( !v44 )
      v22 = 1LL;
    v44 = v22;
    if ( v17 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v17 + 136), 1u);
      if ( (*(_DWORD *)(v17 + 4) & 0x200000) != 0 )
      {
        v46 = 1;
        LOBYTE(v19) = *(_WORD *)(v10 + 188) != 0;
        v47 = v19;
      }
      LODWORD(v42) = *(_DWORD *)(v17 + 20);
      v30 = *(_QWORD *)(v17 + 24);
      if ( v30 )
      {
        v21 = *(_QWORD *)(v30 + 232);
        v53 = v21;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v17 + 136));
      v22 = v44;
      v20 = v42;
      v18 = a1;
    }
    if ( (*(_DWORD *)(v18 + 436) & 0x80008) != 0 )
    {
      v24 = *(unsigned __int16 *)(v10 + 188);
      goto LABEL_22;
    }
    if ( v22 == 1 || v22 != v21 )
      v23 = *(unsigned __int16 *)(v10 + 188) - v20;
    else
      v23 = *(unsigned __int16 *)(v10 + 188);
  }
  else
  {
    v49 = 0;
    v48 = 0;
    v29 = 0;
    v54 = 0LL;
    if ( v17 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v17 + 136), 1u);
      if ( (*(_DWORD *)(v17 + 4) & 0x200000) != 0 )
      {
        v48 = 1;
        LOBYTE(v19) = *(_WORD *)(v10 + 188) != 0;
        v49 = v19;
      }
      v29 = *(_DWORD *)(v17 + 20);
      v31 = *(_QWORD *)(v17 + 24);
      if ( v31 )
        v54 = *(_QWORD *)(v31 + 232);
      ExReleaseResourceLite(*(PERESOURCE *)(v17 + 136));
      v18 = 0LL;
    }
    v23 = *(unsigned __int16 *)(v10 + 188) - v29;
  }
  v24 = v23 - v19;
LABEL_22:
  *((_DWORD *)a4 + 16) = v24;
  if ( v11 && *(_DWORD *)(*(_QWORD *)(v8 + 528) + 4LL) == 128 )
  {
    v27 = *(_QWORD *)(v11 + 272);
    v50 = v27;
    v28 = *(_QWORD *)(*(_QWORD *)(v11 + 264) + 8LL);
    v51 = v28;
  }
  else
  {
    if ( v18 && *(_QWORD *)(v18 + 64) == v8 )
    {
      v18 = 1LL;
      v25 = 1;
    }
    else
    {
      v25 = 0;
      v18 = 1LL;
    }
    v41 = v25;
    if ( v25 )
    {
      v27 = *(_QWORD *)(v8 + 472);
      v50 = v27;
      v28 = *(_QWORD *)(v8 + 32);
      v51 = v28;
      v52 = *(_QWORD *)(v8 + 40);
    }
    else
    {
      v26 = *(_DWORD *)(v8 + 160);
      for ( LODWORD(v42) = v26; ; LODWORD(v42) = 1 )
      {
        if ( (v26 & 1) != 0 )
        {
          FsRtlAcquireHeaderMutex(v8 + 120, v8 + 160);
          v18 = 1LL;
          v25 = 1;
          v41 = 1;
          v26 = v42;
        }
        v27 = *(_QWORD *)(v8 + 472);
        v50 = v27;
        v28 = *(_QWORD *)(v8 + 32);
        v51 = v28;
        v52 = *(_QWORD *)(v8 + 40);
        if ( v25 )
          break;
        _InterlockedOr(v37, 0);
        if ( v26 == *(_DWORD *)(v8 + 160) )
          goto LABEL_33;
        v26 = 1;
      }
      FsRtlReleaseHeaderMutex(v8 + 120, v8 + 160);
    }
  }
LABEL_33:
  a4[5] = v27;
  a4[6] = v28;
  if ( (a4[7] & 0x400) != 0 )
    *((_DWORD *)a4 + 15) = TxfGetCurrentFileInfo(a1, v10, 0, 0, 0LL);
  else
    *((_DWORD *)a4 + 15) = 0;
  v33 = *(_QWORD *)(v10 + 96);
  v42 = 7LL;
  HIDWORD(v42) = *(_DWORD *)(*(_QWORD *)(v33 + 224) + 52LL);
  v34 = HIDWORD(v42);
  *((_DWORD *)a4 + 17) = 7;
  *((_DWORD *)a4 + 18) = v34;
  a4[10] = *(_QWORD *)(*(_QWORD *)(v10 + 96) + 440LL);
  a4[12] = 0LL;
  a4[11] = *a4;
  *a5 -= 104;
  if ( v43 )
  {
    TxfDereferenceTxfVscb((volatile signed __int32 *)v11, 0, v18, v59);
    v35 = 0;
  }
  else
  {
    v35 = v59;
  }
  if ( v35 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 328) + 136LL));
  return 0LL;
}
