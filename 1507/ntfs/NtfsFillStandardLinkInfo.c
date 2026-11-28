/*
 * XREFs of NtfsFillStandardLinkInfo @ 0x1C00FA92C
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00D1120 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCheckForDefaultReader @ 0x1C0047F90 (TxfCheckForDefaultReader.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00C2DD0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsFixupQuota @ 0x1C019255C (NtfsFixupQuota.c)
 *     TxfDereferenceTxfVscb @ 0x1C01AF668 (TxfDereferenceTxfVscb.c)
 */

char __fastcall NtfsFillStandardLinkInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v8; // r13
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r12
  __int64 v14; // r14
  BOOL v15; // r13d
  int v16; // edx
  __int64 v17; // rcx
  int v18; // eax
  int v19; // eax
  __int64 v20; // r14
  int v21; // r12d
  int v22; // edx
  __int64 v23; // rcx
  int v24; // eax
  int v25; // eax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  char v29; // al
  __int16 v31; // ax
  __int64 v32; // rdx
  char v33; // [rsp+31h] [rbp-87h]
  int v34; // [rsp+34h] [rbp-84h]
  int v35; // [rsp+34h] [rbp-84h]
  bool v36; // [rsp+38h] [rbp-80h]
  int v37[2]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v38; // [rsp+48h] [rbp-70h]
  BOOL v39; // [rsp+50h] [rbp-68h]
  int v40; // [rsp+54h] [rbp-64h]
  BOOL v41; // [rsp+58h] [rbp-60h]
  int v42; // [rsp+5Ch] [rbp-5Ch]
  __int64 v43; // [rsp+60h] [rbp-58h]
  __int64 v44; // [rsp+68h] [rbp-50h]
  __int64 v45; // [rsp+70h] [rbp-48h]

  v33 = 0;
  v8 = 0LL;
  *(_QWORD *)v37 = 0LL;
  v36 = 0;
  v38 = 0LL;
  v9 = *(_QWORD *)(a4 + 168);
  if ( (*(_DWORD *)(v9 + 4) & 8) == 0 )
  {
    if ( *(_QWORD *)(a4 + 16) && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v9 + 104))
      || !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 96LL) + 64LL)) )
    {
      *(_DWORD *)(a1 + 8) |= 0x100u;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741608, 214831);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 214831LL);
    }
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, *(_QWORD *)(a4 + 168), 0LL, 0LL);
    v32 = *(_QWORD *)(a4 + 168);
    if ( (*(_DWORD *)(*(_QWORD *)(v32 + 88) + 4456LL) & 0x10) != 0 )
      NtfsFixupQuota(a1, v32);
  }
  *(_QWORD *)a3 = 0LL;
  *(_DWORD *)(a3 + 8) = 0;
  if ( ((*(_DWORD *)(a4 + 240) - 144) & 0xFFFFFFEF) == 0 )
  {
    v31 = *(_WORD *)(a4 + 248);
    if ( !v31 || v31 == 8 && **(_QWORD **)(a4 + 256) == *(_QWORD *)L"$I30" )
      *(_BYTE *)(a3 + 9) = 1;
  }
  if ( a5 )
  {
    if ( (*(_DWORD *)(a5 + 4) & 2) != 0 )
    {
      if ( !*(_WORD *)(*(_QWORD *)(a4 + 168) + 172LL)
        || (v10 = *(_QWORD *)(a5 + 72)) != 0 && (*(_DWORD *)(v10 + 4) & 1) != 0 )
      {
        *(_BYTE *)(a3 + 8) = 1;
      }
    }
    else
    {
      *(_BYTE *)(a3 + 8) = (*(_BYTE *)(a4 + 184) & 2) != 0;
    }
  }
  v11 = *(_QWORD *)(v9 + 296);
  if ( v11 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v11 + 136), 1u);
    v33 = 1;
    if ( a5 )
    {
      v26 = *(_QWORD *)(a5 + 80);
      if ( v26 )
      {
        v38 = *(_QWORD *)(v26 + 56);
        v45 = v38;
        if ( *(_DWORD *)(v26 + 36) )
        {
          v8 = *(_QWORD *)(v26 + 8);
          *(_QWORD *)v37 = v8;
        }
      }
    }
    else
    {
      TxfCheckForDefaultReader(a2, a4, (__int64 *)v37);
      v8 = *(_QWORD *)v37;
      v36 = *(_QWORD *)v37 != 0LL;
    }
    if ( v8 )
      *(_BYTE *)(a3 + 8) = 0;
  }
  v12 = v38;
  v13 = v38;
  if ( !v38 )
    v13 = 1LL;
  v14 = *(_QWORD *)(v9 + 296);
  v15 = 0;
  v41 = 0;
  v42 = 0;
  v16 = 0;
  v17 = 0LL;
  v43 = 0LL;
  if ( !v13 )
    v13 = 1LL;
  if ( v14 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v14 + 136), 1u);
    if ( (*(_DWORD *)(v14 + 4) & 0x200000) != 0 )
    {
      v42 = 1;
      v15 = *(_WORD *)(v9 + 172) != 0;
      v41 = v15;
    }
    v34 = *(_DWORD *)(v14 + 20);
    v27 = *(_QWORD *)(v14 + 24);
    if ( v27 )
      v43 = *(_QWORD *)(v27 + 232);
    ExReleaseResourceLite(*(PERESOURCE *)(v14 + 136));
    v17 = v43;
    v12 = v38;
    v16 = v34;
  }
  if ( a1 && (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
  {
    v19 = *(unsigned __int16 *)(v9 + 172);
  }
  else
  {
    if ( v13 == 1 || v13 != v17 )
      v18 = *(unsigned __int16 *)(v9 + 172) - v16;
    else
      v18 = *(unsigned __int16 *)(v9 + 172);
    v19 = v18 - v15;
  }
  *(_DWORD *)a3 = v19;
  if ( !v19 )
    *(_BYTE *)(a3 + 8) = 1;
  if ( !v12 )
    v12 = 1LL;
  v20 = *(_QWORD *)(v9 + 296);
  v39 = 0;
  v21 = 0;
  v40 = 0;
  v22 = 0;
  v23 = 0LL;
  v44 = 0LL;
  v38 = v12;
  if ( v20 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v20 + 136), 1u);
    if ( (*(_DWORD *)(v20 + 4) & 0x200000) != 0 )
    {
      v21 = 1;
      v40 = 1;
      v39 = *(_WORD *)(v9 + 172) != 0;
    }
    v35 = *(_DWORD *)(v20 + 20);
    v28 = *(_QWORD *)(v20 + 24);
    if ( v28 )
      v44 = *(_QWORD *)(v28 + 232);
    ExReleaseResourceLite(*(PERESOURCE *)(v20 + 136));
    v23 = v44;
    v22 = v35;
    v12 = v38;
  }
  if ( a1 && (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
  {
    v25 = *(unsigned __int16 *)(v9 + 174);
  }
  else
  {
    if ( v12 == 1 || v12 != v23 )
      v24 = *(unsigned __int16 *)(v9 + 174) - v22;
    else
      v24 = *(unsigned __int16 *)(v9 + 174);
    v25 = v24 - v21;
  }
  *(_DWORD *)(a3 + 4) = v25;
  if ( v36 )
  {
    TxfDereferenceTxfVscb(v37[0]);
    v29 = 0;
  }
  else
  {
    v29 = v33;
  }
  if ( v29 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 296LL) + 136LL));
  return 1;
}
