/*
 * XREFs of LfsWrite @ 0x1401B8BC0
 * Callers:
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsCheckpointVolume @ 0x1401C23B0 (NtfsCheckpointVolume.c)
 * Callees:
 *     LfsReleaseLch @ 0x140020150 (LfsReleaseLch.c)
 *     LfsGetActiveLsnRangeInternal @ 0x1400B9D9C (LfsGetActiveLsnRangeInternal.c)
 *     LfsReadPage @ 0x1401B8984 (LfsReadPage.c)
 *     LfsCheckSubsequentLogPage @ 0x1401B8B38 (LfsCheckSubsequentLogPage.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1401B9090 (LfsWriteLogRecordIntoLogPage.c)
 *     LfsWriteRestartArea @ 0x1401BA498 (LfsWriteRestartArea.c)
 *     LfsDeallocateLbcb @ 0x14022DB1C (LfsDeallocateLbcb.c)
 */

__int64 __fastcall LfsWrite(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        char a9,
        _DWORD *a10,
        __int64 a11)
{
  _DWORD *v14; // rbx
  char v15; // r15
  __int64 v16; // rsi
  __int64 v17; // r14
  __int64 v18; // rdx
  unsigned int v19; // ebx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  signed __int64 v23; // rbx
  __int64 v24; // rsi
  char v25; // bl
  unsigned int v26; // eax
  PVOID v27; // rsi
  _QWORD *v28; // rcx
  _QWORD *v29; // r8
  __int64 v30; // rdx
  _QWORD *v31; // rax
  unsigned int v32; // r9d
  int v33; // edx
  __int64 v34; // rdx
  _QWORD *v35; // rax
  PVOID P; // [rsp+68h] [rbp-70h] BYREF
  int v38; // [rsp+70h] [rbp-68h]
  signed __int64 v39; // [rsp+78h] [rbp-60h] BYREF
  LARGE_INTEGER v40; // [rsp+80h] [rbp-58h] BYREF
  _QWORD v41[5]; // [rsp+88h] [rbp-50h] BYREF
  PMDL Mdl; // [rsp+E0h] [rbp+8h] BYREF
  int v43; // [rsp+F8h] [rbp+20h]

  v43 = a4;
  LOBYTE(v43) = 0;
  v41[3] = a1;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceSharedLite(*(PERESOURCE *)(a1 + 56), 1u);
  v14 = a10;
  v15 = a9;
  v16 = a11;
  while ( 1 )
  {
    v17 = *(_QWORD *)(a1 + 24);
    v41[1] = v17;
    if ( v14 )
      *v14 = *(_DWORD *)(v17 + 560);
    if ( !v17 )
      ExRaiseStatus(-1073741790);
    v18 = *(_QWORD *)(v17 + 200);
    if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(v18 + 8)
      || *(_WORD *)(a1 + 32) != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v17 + 208) + 20LL) )
    {
      ExRaiseStatus(-1073741790);
    }
    if ( (*(_BYTE *)(v18 + 14) & 2) != 0 )
    {
      if ( !(_BYTE)v43 )
        goto LABEL_14;
      LfsWriteRestartArea(a1, 0, 0, 0, v16);
    }
    if ( (v15 & 1) == 0 || (*(_DWORD *)(v17 + 428) & 0x14) != 0 )
      goto LABEL_11;
    v39 = 0LL;
    v41[0] = 0LL;
    P = 0LL;
    Mdl = 0LL;
    if ( (_BYTE)v43 )
      break;
LABEL_14:
    LfsReleaseLch(a1);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
    LOBYTE(v43) = 1;
  }
  v20 = *(_QWORD *)(v17 + 104) << *(_DWORD *)(v17 + 124);
  v21 = *(_QWORD *)(v17 + 56);
  v22 = *(unsigned int *)(v17 + 80);
  v23 = v20 + ((unsigned __int64)(v22 + v21) >> 3);
  v24 = v20 + ((v21 + v22 + (unsigned __int64)*(unsigned int *)(v17 + 40)) >> 3);
  LfsGetActiveLsnRangeInternal(v17, v41, (unsigned __int64 *)&v39);
  if ( v24 < v41[0] || v23 > v39 )
  {
    v39 = *(_QWORD *)(v17 + 64);
    v41[2] = v39;
    v25 = 0;
    *(_QWORD *)(v17 + 64) = *(_QWORD *)(v17 + 56);
    v26 = 0;
    v38 = 0;
    v27 = P;
    while ( v26 < 0x1E )
    {
      v40.QuadPart = 0LL;
      v40.QuadPart = *(_QWORD *)(v17 + 56) + *(_DWORD *)(v17 + 40) * v26;
      LfsReadPage(v17, &v40, &Mdl, &P);
      v27 = P;
      if ( *(_DWORD *)P != 1145127234
        && LfsCheckSubsequentLogPage(v17, (__int64)P, v40.QuadPart, *(_QWORD *)(v17 + 104) + 1LL) )
      {
        v25 = 1;
        break;
      }
      if ( Mdl )
      {
        IoFreeMdl(Mdl);
        Mdl = 0LL;
      }
      ExFreePoolWithTag(v27, 0);
      v27 = 0LL;
      P = 0LL;
      v26 = ++v38;
      v25 = 0;
    }
    *(_QWORD *)(v17 + 64) = v39;
    if ( Mdl )
    {
      IoFreeMdl(Mdl);
      Mdl = 0LL;
    }
    if ( v27 )
    {
      ExFreePoolWithTag(v27, 0);
      P = 0LL;
    }
    if ( !v25 )
    {
      while ( 1 )
      {
        v28 = *(_QWORD **)(v17 + 144);
        if ( v28 == (_QWORD *)(v17 + 144) )
        {
          *(_QWORD *)(v17 + 64) = *(_QWORD *)(v17 + 56);
          goto LABEL_11;
        }
        v29 = v28 - 3;
        v30 = *v28;
        v31 = (_QWORD *)v28[1];
        if ( *(_QWORD **)(*v28 + 8LL) != v28 || (_QWORD *)*v31 != v28 )
LABEL_48:
          __fastfail(3u);
        *v31 = v30;
        *(_QWORD *)(v30 + 8) = v31;
        v32 = *((_DWORD *)v29 + 27) & 0xFFFFFFFD;
        *((_DWORD *)v29 + 27) = v32;
        v33 = -*(_DWORD *)(v17 + 40) & (*((_DWORD *)v29 + 16) + *(_DWORD *)(v17 + 40) - 1);
        *((_DWORD *)v29 + 16) = v33;
        *((_DWORD *)v29 + 12) = v33;
        if ( *((_DWORD *)v29 + 13) == v33 )
        {
          v34 = v29[1];
          v35 = (_QWORD *)v29[2];
          if ( *(_QWORD **)(v34 + 8) != v29 + 1 || (_QWORD *)*v35 != v29 + 1 )
            goto LABEL_48;
          *v35 = v34;
          *(_QWORD *)(v34 + 8) = v35;
        }
        else if ( (v32 & 4) != 0 )
        {
          continue;
        }
        LfsDeallocateLbcb(v17, v29);
      }
    }
    if ( *(__int16 *)(v17 + 422) >= 2 )
      ExRaiseStatus(-1073741774);
  }
LABEL_11:
  v19 = LfsWriteLogRecordIntoLogPage(v17, a1, a2, a3, 1, a5, a6, a7, a8, v15 & 0xE, a11);
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
  return v19;
}
