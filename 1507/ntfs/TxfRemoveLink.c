/*
 * XREFs of TxfRemoveLink @ 0x1C01B44B0
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00EBCF0 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00EE410 (NtfsSetRenameInfo.c)
 *     TxfDeleteFile @ 0x1C01ADDB4 (TxfDeleteFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAddSavedDeletedLink @ 0x1C003FAE0 (TxfAddSavedDeletedLink.c)
 *     TxfGetSnappedDupInfo @ 0x1C0040B88 (TxfGetSnappedDupInfo.c)
 *     TxfLongAndShortFromRemovedNamePair @ 0x1C004161C (TxfLongAndShortFromRemovedNamePair.c)
 *     NtfsAddStructToRollbackList @ 0x1C00A5E18 (NtfsAddStructToRollbackList.c)
 *     NtfsRemoveLink @ 0x1C00ED690 (NtfsRemoveLink.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C01B062C (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfMakeTxfFcbLarge @ 0x1C01B1060 (TxfMakeTxfFcbLarge.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01B7574 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 */

void __fastcall TxfRemoveLink(__int64 a1, __int64 a2, __int64 a3, _WORD *a4, __int64 a5)
{
  __int64 v9; // r13
  bool v10; // r12
  __int64 v11; // rax
  char v12; // r15
  _WORD *v13; // rbx
  __int64 SnappedDupInfo; // rax
  _WORD *v15; // rcx
  __int16 v16; // ax
  __int64 v17; // rbx
  __int16 v18; // ax
  _WORD *v19; // rcx
  _WORD *v20; // r8
  __int16 v21; // cx
  _WORD *v22; // r8
  __int64 v23; // rax
  __int64 v24; // [rsp+40h] [rbp-A8h]
  _WORD *v25; // [rsp+78h] [rbp-70h] BYREF
  unsigned __int64 v26; // [rsp+80h] [rbp-68h] BYREF
  unsigned __int16 *v27; // [rsp+88h] [rbp-60h] BYREF
  __int64 v28; // [rsp+90h] [rbp-58h] BYREF
  __int64 v29[10]; // [rsp+98h] [rbp-50h] BYREF
  int v30; // [rsp+F0h] [rbp+8h] BYREF
  __int64 v31; // [rsp+F8h] [rbp+10h]
  int v32; // [rsp+100h] [rbp+18h] BYREF

  v31 = a2;
  v9 = *(_QWORD *)(a3 + 24);
  v29[1] = v9;
  v10 = *(_WORD *)(a2 + 174) == 1;
  if ( *(_DWORD *)(a1 + 20)
    && *(_WORD *)(a2 + 174) != 1
    && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 88) + 2176LL)) )
  {
    *(_DWORD *)(a1 + 8) |= 0x100u;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741608, 2634782);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2634782LL);
  }
  v11 = 0LL;
  if ( (*(_BYTE *)(*(_QWORD *)(a3 + 208) + 65LL) & 3) != 2 )
    v11 = a3 + 104;
  TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink(a1, v11, a3);
  NtfsRemoveLink(a1, a2, *(_QWORD *)(a3 + 24), (const void **)(a3 + 104), (__int64)a4, a5);
  TxfLongAndShortFromRemovedNamePair((__int64)a4, &v27, &v26);
  v12 = a4[8] && *a4;
  v13 = (_WORD *)(v26 & -(__int64)(*(_WORD *)v26 != 0));
  SnappedDupInfo = TxfGetSnappedDupInfo(a2);
  TxfInsertNamesIntoParentIsoTree(
    a1,
    *(_QWORD *)(a1 + 360),
    a2,
    v9,
    SnappedDupInfo,
    v12,
    v27,
    v13,
    v24,
    &v28,
    &v25,
    &v30,
    &v32,
    v29);
  v15 = (_WORD *)v28;
  v16 = *(_WORD *)v28 & 3;
  if ( v16 == 2 )
  {
    v17 = v28;
  }
  else if ( v16 == 1 )
  {
    v17 = *(_QWORD *)(v28 + 8);
  }
  else
  {
    v17 = 0LL;
  }
  if ( v30 || (*(_BYTE *)v17 & 0x20) != 0 )
  {
    v18 = *(_WORD *)v17 | 0x20;
    *(_WORD *)v17 = v18;
    if ( (v18 & 0x40) == 0 )
    {
      *(_WORD *)v17 = v18 | 0xC0;
      *(_QWORD *)(v17 + 16) = *(_QWORD *)(a2 + 8);
      *(_QWORD *)(v17 + 36) = *(_QWORD *)(a2 + 8);
    }
  }
  *v15 &= ~0x10u;
  v19 = v25;
  if ( v32 )
    goto LABEL_25;
  if ( !v25 )
    goto LABEL_28;
  if ( (*(_BYTE *)v25 & 0x20) != 0 )
LABEL_25:
    *v25 |= 0xE0u;
  if ( v19 )
    *v19 &= ~0x10u;
LABEL_28:
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v9 + 512) + 64LL) + 136LL));
  v20 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
  --v20[47];
  if ( (*(_DWORD *)(a3 + 4) & 1) != 0
    || (*(_BYTE *)(*(_QWORD *)(a3 + 208) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(a3 + 40) + 4LL) & 0x20) != 0 )
  {
    v21 = 0;
  }
  else
  {
    v21 = -1;
  }
  v20[48] += v21;
  *((_DWORD *)v20 + 1) |= 2u;
  if ( (*(_DWORD *)(a3 + 4) & 1) == 0
    && ((*(_BYTE *)(*(_QWORD *)(a3 + 208) + 65LL) & 3) == 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 40) + 4LL) & 0x20) == 0) )
  {
    --*(_WORD *)(a2 + 172);
  }
  --*(_WORD *)(a2 + 174);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 296) + 136LL), 1u);
  TxfMakeTxfFcbLarge(*(_QWORD *)(a2 + 296));
  if ( (*(_BYTE *)v17 & 0x20) != 0 )
    TxfAddSavedDeletedLink(*(_QWORD *)(a2 + 296), *(_QWORD *)(v9 + 168), v29[0]);
  v22 = NtfsAddStructToRollbackList(a1, 1828, *(_QWORD *)(a2 + 296), 1);
  if ( (*(_BYTE *)v17 & 0x20) != 0 )
  {
    v23 = *(_QWORD *)(a2 + 296);
    if ( (*(_DWORD *)(v23 + 4) & 0x80100) == 0 && *(_DWORD *)(v17 + 16) == *(_DWORD *)(a2 + 8) )
    {
      *(_QWORD *)(*(_QWORD *)(v23 + 48) + 48LL) = *(_QWORD *)(*(_QWORD *)(v9 + 168) + 8LL);
      *(_DWORD *)(*(_QWORD *)(a2 + 296) + 4LL) |= 0x80000u;
      *((_DWORD *)v22 + 1) |= 0x10u;
    }
  }
  if ( v10 )
  {
    *((_DWORD *)v22 + 1) |= 8u;
    *(_DWORD *)(*(_QWORD *)(a2 + 296) + 4LL) |= 4u;
    *((_DWORD *)v22 + 1) |= 0x20u;
    *(_DWORD *)(*(_QWORD *)(a2 + 296) + 4LL) |= 0x200000u;
  }
  if ( (*(_DWORD *)(a3 + 4) & 1) == 0
    && ((*(_BYTE *)(*(_QWORD *)(a3 + 208) + 65LL) & 3) == 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 40) + 4LL) & 0x20) == 0) )
  {
    --*((_DWORD *)v22 + 10);
    *((_DWORD *)v22 + 1) |= 4u;
    --*(_DWORD *)(*(_QWORD *)(a2 + 296) + 20LL);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 296) + 136LL));
}
