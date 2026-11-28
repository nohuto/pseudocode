/*
 * XREFs of TxfRemoveLink @ 0x140170598
 * Callers:
 *     TxfDeleteFile @ 0x14016E8F8 (TxfDeleteFile.c)
 *     NtfsSetLinkInfo @ 0x1401ADD90 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1401FB090 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     TxfAddSavedDeletedLink @ 0x140033C04 (TxfAddSavedDeletedLink.c)
 *     TxfGetSnappedDupInfo @ 0x1400359DC (TxfGetSnappedDupInfo.c)
 *     TxfMakeTxfFcbLarge @ 0x14016FD78 (TxfMakeTxfFcbLarge.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x14016FDE4 (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x140170AF8 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsAddStructToRollbackList @ 0x14017E280 (NtfsAddStructToRollbackList.c)
 *     NtfsRemoveLink @ 0x1401852A0 (NtfsRemoveLink.c)
 */

void __fastcall TxfRemoveLink(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 *a4, __int64 a5)
{
  int v9; // esi
  __int16 v10; // ax
  __int64 v11; // rax
  unsigned __int16 v12; // cx
  unsigned __int64 v13; // rdx
  unsigned __int16 *v14; // r8
  unsigned __int16 *v15; // rbx
  __int64 v16; // rdi
  __int64 SnappedDupInfo; // rax
  _WORD *v18; // rcx
  __int16 v19; // ax
  __int16 *v20; // rdi
  __int16 v21; // ax
  _WORD *v22; // rcx
  __int64 v23; // r8
  __int64 *v24; // rsi
  __int64 v25; // rdx
  __int16 v26; // ax
  int v27; // [rsp+40h] [rbp-A8h]
  int v28; // [rsp+74h] [rbp-74h] BYREF
  int v29; // [rsp+78h] [rbp-70h] BYREF
  __int64 v30; // [rsp+80h] [rbp-68h]
  _WORD *v31; // [rsp+88h] [rbp-60h] BYREF
  __int16 *v32; // [rsp+90h] [rbp-58h] BYREF
  __int64 v33; // [rsp+98h] [rbp-50h] BYREF
  unsigned __int16 *v34; // [rsp+A0h] [rbp-48h]
  __int64 v35; // [rsp+A8h] [rbp-40h]
  char v36; // [rsp+F0h] [rbp+8h]
  __int64 v37; // [rsp+F0h] [rbp+8h]
  __int16 v38; // [rsp+100h] [rbp+18h]

  v30 = *(_QWORD *)(a3 + 24);
  v35 = v30;
  v9 = 0;
  v10 = *(_WORD *)(a2 + 190);
  v38 = v10;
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
    NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 2634758LL);
  }
  v11 = 0LL;
  if ( (*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) != 2 )
    v11 = a3 + 72;
  TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink(a1, v11, a3);
  NtfsRemoveLink(a1, a2, (__int64)a4, a5);
  v12 = a4[8];
  v13 = (unsigned __int64)(a4 + 8);
  if ( v12 )
    v13 = (unsigned __int64)a4;
  v14 = a4;
  if ( v12 )
    v14 = a4 + 8;
  v34 = v14;
  if ( !v12 || (v36 = 1, !*a4) )
    v36 = 0;
  v15 = (unsigned __int16 *)(v13 & -(__int64)(*(_WORD *)v13 != 0));
  v16 = *(_QWORD *)(a1 + 400);
  SnappedDupInfo = TxfGetSnappedDupInfo(a2);
  TxfInsertNamesIntoParentIsoTree(a1, v16, a2, v30, SnappedDupInfo, v36, v34, v15, v27, &v32, &v31, &v28, &v29, &v33);
  v18 = v32;
  v19 = *v32 & 3;
  if ( v19 == 2 )
  {
    v20 = v32;
  }
  else if ( v19 == 1 )
  {
    v20 = (__int16 *)*((_QWORD *)v32 + 1);
  }
  else
  {
    v20 = 0LL;
  }
  v21 = *v20;
  if ( v28 || (v21 & 0x20) != 0 )
  {
    v26 = v21 | 0x20;
    *v20 = v26;
    if ( (v26 & 0x40) == 0 )
    {
      *v20 = v26 | 0xC0;
      *((_QWORD *)v20 + 2) = *(_QWORD *)(a2 + 8);
      *(_QWORD *)(v20 + 18) = *(_QWORD *)(a2 + 8);
    }
  }
  *v18 &= ~0x10u;
  v22 = v31;
  if ( v29 )
    goto LABEL_51;
  if ( !v31 )
    goto LABEL_16;
  if ( (*(_BYTE *)v31 & 0x20) != 0 )
LABEL_51:
    *v31 |= 0xE0u;
  if ( v22 )
    *v22 &= ~0x10u;
LABEL_16:
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v30 + 528) + 64LL) + 136LL));
  v23 = NtfsAddStructToRollbackList(a1, 1827LL, a2, 1LL);
  --*(_WORD *)(v23 + 104);
  if ( (*(_DWORD *)(a3 + 4) & 1) == 0
    && ((*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) == 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 4LL) & 0x20) == 0) )
  {
    v9 = 1;
  }
  *(_WORD *)(v23 + 106) -= v9 != 0;
  *(_DWORD *)(v23 + 4) |= 2u;
  if ( (*(_DWORD *)(a3 + 4) & 1) == 0
    && ((*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) == 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 4LL) & 0x20) == 0) )
  {
    --*(_WORD *)(a2 + 188);
  }
  --*(_WORD *)(a2 + 190);
  v24 = (__int64 *)(a2 + 328);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL), 1u);
  TxfMakeTxfFcbLarge(*(_QWORD *)(a2 + 328));
  if ( (*(_BYTE *)v20 & 0x20) != 0 )
    TxfAddSavedDeletedLink(*v24, *(_QWORD *)(v30 + 184), v33);
  v37 = a2 + 328;
  v25 = NtfsAddStructToRollbackList(a1, 1828LL, *v24, 1LL);
  if ( (*(_BYTE *)v20 & 0x20) != 0
    && (*(_DWORD *)(*v24 + 4) & 0x80100) == 0
    && *((_DWORD *)v20 + 4) == *(_DWORD *)(a2 + 8) )
  {
    *(_QWORD *)(*(_QWORD *)(*v24 + 48) + 48LL) = *(_QWORD *)(*(_QWORD *)(v30 + 184) + 8LL);
    *(_DWORD *)(*v24 + 4) |= 0x80000u;
    *(_DWORD *)(v25 + 4) |= 0x10u;
  }
  if ( v38 == 1 )
  {
    *(_DWORD *)(v25 + 4) |= 8u;
    *(_DWORD *)(*(_QWORD *)v37 + 4LL) |= 4u;
    *(_DWORD *)(v25 + 4) |= 0x20u;
    *(_DWORD *)(*(_QWORD *)v37 + 4LL) |= 0x200000u;
  }
  if ( (*(_DWORD *)(a3 + 4) & 1) == 0
    && ((*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) == 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 4LL) & 0x20) == 0) )
  {
    --*(_DWORD *)(v25 + 40);
    *(_DWORD *)(v25 + 4) |= 4u;
    --*(_DWORD *)(*(_QWORD *)(a2 + 328) + 20LL);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL));
}
