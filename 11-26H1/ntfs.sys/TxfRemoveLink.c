/*
 * XREFs of TxfRemoveLink
 * Callers:
 *     NtfsSetLinkInfo
 *     NtfsSetRenameInfo
 *     TxfDeleteFile
 * Callees:
 *     NtfsAddStructToRollbackList
 *     NtfsRaiseStatusInternal
 *     NtfsRemoveLink
 *     TxfAddSavedDeletedLink
 *     TxfGetSnappedDupInfo
 *     TxfInsertNamesIntoParentIsoTree
 *     TxfMakeTxfFcbLarge
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink
 */

void __fastcall TxfRemoveLink(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 *a4, __int64 a5)
{
  int v9; // esi
  __int16 v10; // ax
  const void **v11; // rax
  unsigned __int16 v12; // cx
  unsigned __int64 v13; // rdx
  unsigned __int16 *v14; // r8
  unsigned __int16 *v15; // rbx
  __int64 v16; // rdi
  __int64 SnappedDupInfo; // rax
  char *v18; // rcx
  __int16 v19; // ax
  char *v20; // rdi
  __int16 v21; // ax
  _WORD *v22; // rcx
  _WORD *v23; // r8
  __int64 *v24; // rsi
  _WORD *v25; // rdx
  __int16 v26; // ax
  int v27; // [rsp+40h] [rbp-A8h]
  int v28; // [rsp+74h] [rbp-74h] BYREF
  int v29; // [rsp+78h] [rbp-70h] BYREF
  __int64 v30; // [rsp+80h] [rbp-68h]
  _WORD *v31; // [rsp+88h] [rbp-60h] BYREF
  char *v32; // [rsp+90h] [rbp-58h] BYREF
  __int64 v33; // [rsp+98h] [rbp-50h] BYREF
  unsigned __int16 *v34; // [rsp+A0h] [rbp-48h]
  __int64 v35; // [rsp+A8h] [rbp-40h]
  __int64 v36; // [rsp+F0h] [rbp+8h]
  char v37; // [rsp+F0h] [rbp+8h]
  __int64 v38; // [rsp+F0h] [rbp+8h]
  __int16 v39; // [rsp+100h] [rbp+18h]

  v30 = *(_QWORD *)(a3 + 24);
  v35 = v30;
  v36 = *(_QWORD *)(a1 + 400);
  v9 = 0;
  v10 = *(_WORD *)(a2 + 190);
  v39 = v10;
  v32 = 0LL;
  v31 = 0LL;
  v28 = 0;
  v29 = 0;
  v33 = 0LL;
  if ( *(_DWORD *)(a1 + 28)
    && v10 != 1
    && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
    && (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 16LL) & 0x40000000) == 0
    && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 96) + 2160LL)) )
  {
    *(_DWORD *)(a1 + 12) |= 0x100u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2634758LL);
  }
  v11 = 0LL;
  if ( (*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) != 2 )
  {
    v11 = (const void **)(a3 + 72);
  }
  TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink(a1, v36, a2, v30, v11, a3);
  NtfsRemoveLink(a1, (LARGE_INTEGER *)a2, *(_QWORD *)(a3 + 24), (const void **)(a3 + 72), (__int64)a4, a5);
  v12 = a4[8];
  v13 = (unsigned __int64)(a4 + 8);
  if ( v12 )
  {
    v13 = (unsigned __int64)a4;
  }
  v14 = a4;
  if ( v12 )
  {
    v14 = a4 + 8;
  }
  v34 = v14;
  if ( !v12 || (v37 = 1, !*a4) )
  {
    v37 = 0;
  }
  v15 = (unsigned __int16 *)(v13 & -(__int64)(*(_WORD *)v13 != 0));
  v16 = *(_QWORD *)(a1 + 400);
  SnappedDupInfo = TxfGetSnappedDupInfo(a2);
  TxfInsertNamesIntoParentIsoTree(a1, v16, a2, v30, SnappedDupInfo, v37, v34, v15, v27, &v32, &v31, &v28, &v29, &v33);
  v18 = v32;
  v19 = *(_WORD *)v32 & 3;
  if ( v19 == 2 )
  {
    v20 = v32;
  }
  else if ( v19 == 1 )
  {
    v20 = (char *)*((_QWORD *)v32 + 1);
  }
  else
  {
    v20 = 0LL;
  }
  v21 = *(_WORD *)v20;
  if ( v28 || (v21 & 0x20) != 0 )
  {
    v26 = v21 | 0x20;
    *(_WORD *)v20 = v26;
    if ( (v26 & 0x40) == 0 )
    {
      *(_WORD *)v20 = v26 | 0xC0;
      *((_QWORD *)v20 + 2) = *(_QWORD *)(a2 + 8);
      *(_QWORD *)(v20 + 36) = *(_QWORD *)(a2 + 8);
    }
  }
  *(_WORD *)v18 &= ~0x10u;
  v22 = v31;
  if ( v29 )
  {
    goto LABEL_51;
  }
  if ( !v31 )
  {
    goto LABEL_16;
  }
  if ( (*(_BYTE *)v31 & 0x20) != 0 )
  {
LABEL_51:
    *v31 |= 0xE0u;
  }
  if ( v22 )
  {
    *v22 &= ~0x10u;
  }
LABEL_16:
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v30 + 528) + 64LL) + 136LL));
  v23 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
  --v23[52];
  if ( (*(_DWORD *)(a3 + 4) & 1) == 0
    && ((*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) == 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 4LL) & 0x20) == 0) )
  {
    v9 = 1;
  }
  v23[53] -= v9 != 0;
  *((_DWORD *)v23 + 1) |= 2u;
  if ( (*(_DWORD *)(a3 + 4) & 1) == 0
    && ((*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) == 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 4LL) & 0x20) == 0) )
  {
    --*(_WORD *)(a2 + 188);
  }
  --*(_WORD *)(a2 + 190);
  v24 = (__int64 *)(a2 + 328);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL), 1u);
  TxfMakeTxfFcbLarge(*(_QWORD *)(a2 + 328));
  if ( (*v20 & 0x20) != 0 )
  {
    TxfAddSavedDeletedLink(*v24, *(_QWORD *)(v30 + 184), v33);
  }
  v38 = a2 + 328;
  v25 = NtfsAddStructToRollbackList(a1, 1828, *v24, 1);
  if ( (*v20 & 0x20) != 0 && (*(_DWORD *)(*v24 + 4) & 0x80100) == 0 && *((_DWORD *)v20 + 4) == *(_DWORD *)(a2 + 8) )
  {
    *(_QWORD *)(*(_QWORD *)(*v24 + 48) + 48LL) = *(_QWORD *)(*(_QWORD *)(v30 + 184) + 8LL);
    *(_DWORD *)(*v24 + 4) |= 0x80000u;
    *((_DWORD *)v25 + 1) |= 0x10u;
  }
  if ( v39 == 1 )
  {
    *((_DWORD *)v25 + 1) |= 8u;
    *(_DWORD *)(*(_QWORD *)v38 + 4LL) |= 4u;
    *((_DWORD *)v25 + 1) |= 0x20u;
    *(_DWORD *)(*(_QWORD *)v38 + 4LL) |= 0x200000u;
  }
  if ( (*(_DWORD *)(a3 + 4) & 1) == 0
    && ((*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) == 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 4LL) & 0x20) == 0) )
  {
    --*((_DWORD *)v25 + 10);
    *((_DWORD *)v25 + 1) |= 4u;
    --*(_DWORD *)(*(_QWORD *)(a2 + 328) + 20LL);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL));
}
