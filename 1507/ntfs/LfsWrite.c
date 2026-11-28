/*
 * XREFs of LfsWrite @ 0x1C00C0530
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00B954C (NtfsCheckpointVolume.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C001B2D8 (LfsReleaseLch.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1C00C09B0 (LfsWriteLogRecordIntoLogPage.c)
 *     LfsDeallocateLbcb @ 0x1C00DACC8 (LfsDeallocateLbcb.c)
 *     LfsWriteRestartArea @ 0x1C00F4C1C (LfsWriteRestartArea.c)
 *     LfsGetActiveLsnRangeInternal @ 0x1C01E47FC (LfsGetActiveLsnRangeInternal.c)
 *     LfsCheckSubsequentLogPage @ 0x1C01E48C8 (LfsCheckSubsequentLogPage.c)
 *     LfsReadPage @ 0x1C01E522C (LfsReadPage.c)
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
  char v13; // di
  __int16 v14; // r12
  _DWORD *v15; // rbx
  char v16; // r15
  __int64 v17; // r14
  __int64 v18; // rdx
  __int64 v19; // rdi
  unsigned int v20; // ebx
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // rdi
  __int64 v25; // rbx
  char v26; // dl
  unsigned int v27; // ecx
  struct _MDL *v28; // rbx
  void *v29; // rdi
  _QWORD *v30; // r8
  _QWORD *v31; // r8
  __int64 v32; // rdx
  _QWORD *v33; // rcx
  int v34; // r9d
  int v35; // edx
  __int64 v36; // rdx
  _QWORD *v37; // rcx
  char v39; // [rsp+60h] [rbp-78h]
  _BYTE v40[12]; // [rsp+64h] [rbp-74h] BYREF
  __int64 v41; // [rsp+70h] [rbp-68h] BYREF
  _QWORD v42[12]; // [rsp+78h] [rbp-60h] BYREF
  PMDL Mdl; // [rsp+E0h] [rbp+8h] BYREF
  int v44; // [rsp+E8h] [rbp+10h]
  int v45; // [rsp+F8h] [rbp+20h]

  v45 = a4;
  v44 = a2;
  v13 = 0;
  LOBYTE(v45) = 0;
  v42[3] = a1;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceSharedLite(*(PERESOURCE *)(a1 + 56), 1u);
  v14 = 0;
  v15 = a10;
  v16 = a9;
  while ( 1 )
  {
    v17 = *(_QWORD *)(a1 + 24);
    v42[1] = v17;
    if ( v15 )
      *v15 = *(_DWORD *)(v17 + 552);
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
      if ( !v13 )
        goto LABEL_17;
      v19 = a11;
      LfsWriteRestartArea(a1, 0LL, 0LL, 0LL, a11);
    }
    else
    {
      v19 = a11;
    }
    if ( (v16 & 1) == 0 || (*(_DWORD *)(v17 + 428) & 0x14) != 0 )
      goto LABEL_12;
    *(_QWORD *)&v40[4] = 0LL;
    Mdl = 0LL;
    if ( (_BYTE)v45 )
      break;
LABEL_17:
    LfsReleaseLch(a1);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
    v13 = 1;
    LOBYTE(v45) = 1;
  }
  v21 = *(unsigned int *)(v17 + 80);
  v22 = *(_QWORD *)(v17 + 56);
  v23 = *(_QWORD *)(v17 + 104) << *(_DWORD *)(v17 + 124);
  v24 = v23 + ((unsigned __int64)(v22 + v21) >> 3);
  v25 = v23 + ((v21 + v22 + (unsigned __int64)*(unsigned int *)(v17 + 40)) >> 3);
  LfsGetActiveLsnRangeInternal(v17, &v41, v42);
  if ( v25 < v41 || v24 > v42[0] )
  {
    v42[0] = *(_QWORD *)(v17 + 64);
    v42[2] = v42[0];
    v26 = 0;
    v39 = 0;
    *(_QWORD *)(v17 + 64) = *(_QWORD *)(v17 + 56);
    v27 = 0;
    *(_DWORD *)v40 = 0;
    v28 = Mdl;
    v29 = *(void **)&v40[4];
    while ( v27 < 0x1E )
    {
      v41 = *(_QWORD *)(v17 + 56) + *(_DWORD *)(v17 + 40) * v27;
      LfsReadPage(v17, &v41, &Mdl, &v40[4]);
      v29 = *(void **)&v40[4];
      if ( **(_DWORD **)&v40[4] != 1145127234
        && (unsigned __int8)LfsCheckSubsequentLogPage(v17, *(_QWORD *)&v40[4], v41, *(_QWORD *)(v17 + 104) + 1LL) )
      {
        v26 = 1;
        v39 = 1;
        v28 = Mdl;
        break;
      }
      v28 = Mdl;
      if ( Mdl )
      {
        IoFreeMdl(Mdl);
        v28 = 0LL;
        Mdl = 0LL;
      }
      ExFreePoolWithTag(v29, 0);
      v29 = 0LL;
      *(_DWORD *)&v40[8] = 0;
      v27 = *(_DWORD *)v40 + 1;
      *(_QWORD *)v40 = (unsigned int)(*(_DWORD *)v40 + 1);
      v26 = 0;
    }
    *(_QWORD *)(v17 + 64) = v42[0];
    if ( v28 )
    {
      IoFreeMdl(v28);
      Mdl = 0LL;
      v26 = v39;
    }
    if ( v29 )
    {
      ExFreePoolWithTag(v29, 0);
      *(_QWORD *)&v40[4] = 0LL;
      v26 = v39;
    }
    if ( v26 )
    {
      if ( *(__int16 *)(v17 + 422) >= 2 )
        ExRaiseStatus(-1073741774);
      goto LABEL_52;
    }
    while ( 1 )
    {
      v30 = (_QWORD *)(v17 + 144);
      if ( (_QWORD *)*v30 == v30 )
      {
        *(_QWORD *)(v17 + 64) = *(_QWORD *)(v17 + 56);
        break;
      }
      v31 = (_QWORD *)*v30;
      v32 = *v31;
      v33 = (_QWORD *)v31[1];
      if ( *(_QWORD **)(*v31 + 8LL) != v31 || (_QWORD *)*v33 != v31 )
        __fastfail(3u);
      *v33 = v32;
      *(_QWORD *)(v32 + 8) = v33;
      *((_DWORD *)v31 + 21) &= ~2u;
      v34 = *((_DWORD *)v31 + 21);
      v35 = -*(_DWORD *)(v17 + 40) & (*((_DWORD *)v31 + 10) + *(_DWORD *)(v17 + 40) - 1);
      *((_DWORD *)v31 + 10) = v35;
      *((_DWORD *)v31 + 6) = v35;
      if ( *((_DWORD *)v31 + 7) == v35 )
      {
        v36 = *(v31 - 2);
        v37 = (_QWORD *)*(v31 - 1);
        if ( *(_QWORD **)(v36 + 8) != v31 - 2 || (_QWORD *)*v37 != v31 - 2 )
          __fastfail(3u);
        *v37 = v36;
        *(_QWORD *)(v36 + 8) = v37;
      }
      else if ( (v34 & 4) != 0 )
      {
        continue;
      }
      LfsDeallocateLbcb(v17, v31 - 3);
    }
  }
LABEL_52:
  v19 = a11;
LABEL_12:
  if ( (v16 & 2) != 0 )
    v14 = 2;
  v20 = LfsWriteLogRecordIntoLogPage(v17, a1, v44, a3, 1, a5, a6, a7, a8, v16 & 8 | v16 & 4u | v14, v19);
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
  return v20;
}
