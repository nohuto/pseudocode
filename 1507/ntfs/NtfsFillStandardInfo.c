/*
 * XREFs of NtfsFillStandardInfo @ 0x1C00E7690
 * Callers:
 *     NtfsQueryStandardInfo @ 0x1C00E7278 (NtfsQueryStandardInfo.c)
 *     NtfsFastQueryStdInfo @ 0x1C00E7420 (NtfsFastQueryStdInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCheckForDefaultReader @ 0x1C0047F90 (TxfCheckForDefaultReader.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00C2DD0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsFixupQuota @ 0x1C019255C (NtfsFixupQuota.c)
 *     TxfDereferenceTxfVscb @ 0x1C01AF668 (TxfDereferenceTxfVscb.c)
 */

char __fastcall NtfsFillStandardInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  char v9; // r8
  int v10; // r14d
  __int64 v11; // r10
  bool v12; // r9
  __int64 v13; // r11
  __int64 v14; // r15
  int v15; // edx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r13
  int v19; // r12d
  int v20; // eax
  int v21; // eax
  __int64 v22; // r13
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int16 v28; // ax
  __int64 v29; // rdx
  char v30; // [rsp+30h] [rbp-68h]
  bool v31; // [rsp+34h] [rbp-64h]
  __int64 v32; // [rsp+38h] [rbp-60h] BYREF
  __int64 v33; // [rsp+40h] [rbp-58h]
  int v34; // [rsp+48h] [rbp-50h]
  int v35; // [rsp+4Ch] [rbp-4Ch]
  int v36; // [rsp+50h] [rbp-48h]
  int v37; // [rsp+54h] [rbp-44h]
  __int64 v38; // [rsp+58h] [rbp-40h]
  __int64 v39; // [rsp+60h] [rbp-38h]
  __int64 v40; // [rsp+68h] [rbp-30h]

  v9 = 0;
  v30 = 0;
  v10 = 0;
  v11 = 0LL;
  v32 = 0LL;
  v12 = 0;
  v31 = 0;
  v13 = 0LL;
  v33 = 0LL;
  v14 = *(_QWORD *)(a4 + 168);
  if ( (*(_DWORD *)(v14 + 4) & 8) == 0 )
  {
    if ( !a1 )
      return 0;
    if ( *(_QWORD *)(a4 + 16) && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v14 + 104))
      || !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 96LL) + 64LL)) )
    {
      *(_DWORD *)(a1 + 8) |= 0x100u;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741608, 214534);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 214534LL);
    }
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, *(_QWORD *)(a4 + 168), 0LL, 0LL);
    v29 = *(_QWORD *)(a4 + 168);
    if ( (*(_DWORD *)(*(_QWORD *)(v29 + 88) + 4456LL) & 0x10) != 0 )
      NtfsFixupQuota(a1, v29);
    v13 = 0LL;
    v11 = v32;
    v12 = 0;
    v9 = 0;
  }
  *(_QWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  v15 = *(_DWORD *)(a4 + 240);
  if ( ((v15 - 144) & 0xFFFFFFEF) != 0
    || (v28 = *(_WORD *)(a4 + 248)) != 0 && (v28 != 8 || **(_QWORD **)(a4 + 256) != *(_QWORD *)L"$I30") )
  {
    if ( v15 != 128 || (*(_DWORD *)(*(_QWORD *)(a4 + 168) + 4LL) & 0x20100) != 0 )
      *(_BYTE *)(a3 + 23) = 1;
  }
  else
  {
    *(_BYTE *)(a3 + 21) = 1;
  }
  if ( *(_DWORD *)(a4 + 240) == 128 && *(_WORD *)(a4 + 248) )
    *(_BYTE *)(a3 + 22) = 1;
  if ( a5 )
  {
    if ( (*(_DWORD *)(a5 + 4) & 2) != 0 )
    {
      if ( !*(_WORD *)(*(_QWORD *)(a4 + 168) + 172LL)
        || (v16 = *(_QWORD *)(a5 + 72)) != 0 && (*(_DWORD *)(v16 + 4) & 1) != 0 )
      {
        *(_BYTE *)(a3 + 20) = 1;
      }
    }
    else
    {
      *(_BYTE *)(a3 + 20) = (*(_DWORD *)(a4 + 184) & 2) != 0;
    }
  }
  v17 = *(_QWORD *)(v14 + 296);
  if ( v17 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v17 + 136), 1u);
    v9 = 1;
    v30 = 1;
    if ( a5 )
    {
      v24 = *(_QWORD *)(a5 + 80);
      if ( v24 )
      {
        v13 = *(_QWORD *)(v24 + 56);
        v33 = v13;
        v40 = v13;
        if ( *(_DWORD *)(v24 + 36) )
        {
          v11 = *(_QWORD *)(v24 + 8);
          v32 = v11;
          v12 = 0;
          goto LABEL_35;
        }
      }
      else
      {
        v13 = v33;
      }
      v12 = 0;
      v11 = v32;
    }
    else
    {
      TxfCheckForDefaultReader(a2, a4, &v32);
      v11 = v32;
      v12 = v32 != 0;
      v31 = v32 != 0;
      v9 = 1;
      v13 = v33;
    }
LABEL_35:
    if ( v11 )
      *(_BYTE *)(a3 + 20) = 0;
  }
  if ( a1 )
  {
    if ( !v13 )
    {
      v13 = 1LL;
      v33 = 1LL;
    }
    v22 = *(_QWORD *)(v14 + 296);
    v36 = 0;
    v35 = 0;
    v19 = 0;
    v23 = 0LL;
    v38 = 0LL;
    if ( v22 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v22 + 136), 1u);
      if ( (*(_DWORD *)(v22 + 4) & 0x200000) != 0 )
      {
        v35 = 1;
        LOBYTE(v10) = *(_WORD *)(v14 + 172) != 0;
        v36 = v10;
      }
      v19 = *(_DWORD *)(v22 + 20);
      v25 = *(_QWORD *)(v22 + 24);
      if ( v25 )
        v38 = *(_QWORD *)(v25 + 232);
      ExReleaseResourceLite(*(PERESOURCE *)(v22 + 136));
      v23 = v38;
      v9 = v30;
      v12 = v31;
      v11 = v32;
      v13 = v33;
    }
    if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
    {
      v21 = *(unsigned __int16 *)(v14 + 172);
      goto LABEL_18;
    }
    if ( v13 != 1 && v13 == v23 )
    {
      v20 = *(unsigned __int16 *)(v14 + 172);
      goto LABEL_17;
    }
  }
  else
  {
    v18 = *(_QWORD *)(v14 + 296);
    v37 = 0;
    v34 = 0;
    v19 = 0;
    v39 = 0LL;
    if ( v18 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v18 + 136), 1u);
      if ( (*(_DWORD *)(v18 + 4) & 0x200000) != 0 )
      {
        v34 = 1;
        LOBYTE(v10) = *(_WORD *)(v14 + 172) != 0;
        v37 = v10;
      }
      v19 = *(_DWORD *)(v18 + 20);
      v26 = *(_QWORD *)(v18 + 24);
      if ( v26 )
        v39 = *(_QWORD *)(v26 + 232);
      ExReleaseResourceLite(*(PERESOURCE *)(v18 + 136));
      v9 = v30;
      v12 = v31;
      v11 = v32;
    }
  }
  v20 = *(unsigned __int16 *)(v14 + 172) - v19;
LABEL_17:
  v21 = v20 - v10;
LABEL_18:
  *(_DWORD *)(a3 + 16) = v21;
  if ( !v21 )
    *(_BYTE *)(a3 + 20) = 1;
  if ( v11 && *(_DWORD *)(*(_QWORD *)(a4 + 512) + 4LL) == 128 )
  {
    *(_QWORD *)a3 = *(_QWORD *)(v11 + 272);
    *(_QWORD *)(a3 + 8) = *(_QWORD *)(*(_QWORD *)(v11 + 264) + 8LL);
  }
  else
  {
    *(_QWORD *)a3 = *(_QWORD *)(a4 + 456);
    *(_QWORD *)(a3 + 8) = *(_QWORD *)(a4 + 32);
  }
  if ( v12 )
  {
    TxfDereferenceTxfVscb(v11);
  }
  else if ( v9 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 296LL) + 136LL));
  }
  return 1;
}
