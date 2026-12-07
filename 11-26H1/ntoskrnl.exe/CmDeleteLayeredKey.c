/*
 * XREFs of CmDeleteLayeredKey
 * Callers:
 *     CmDeleteKey
 * Callees:
 *     CmpCleanupDiscardReplaceContext
 *     CmpCleanupKcbStack
 *     CmpCommitDiscardAndReplaceKcbAndUnbackedHigherLayers
 *     CmpCreateTombstone
 *     CmpDiscardKcb
 *     CmpDrainDelayDerefContext
 *     CmpFindKcbInHashEntryByCellIndex
 *     CmpFindSubKeyByNumber
 *     CmpFlushNotifiesOnAllUnbackedHigherLayerKcbs
 *     CmpFlushNotifiesOnKeyBodyList
 *     CmpFreeKeyByCell
 *     CmpFreeKeyValues
 *     CmpGetSubKeyCountForKcbStack
 *     CmpHashCompressedComponent
 *     CmpHashUnicodeComponent
 *     CmpIncrementKcbSequenceNumber
 *     CmpInitializeDiscardReplaceContext
 *     CmpInitializeKcbStack
 *     CmpIsKeyDeletedForKeyBody
 *     CmpLockHashEntryExclusiveByKcb
 *     CmpLockKcbStackExclusive
 *     CmpLockKcbStackTopExclusiveRestShared
 *     CmpLockRegistryExclusive
 *     CmpMarkKeyDirty
 *     CmpMarkKeyUnbacked
 *     CmpPrepareDiscardAndReplaceKcbAndUnbackedHigherLayers
 *     CmpPromoteKey
 *     CmpRebuildKcbCacheFromNode
 *     CmpReportNotifyForKcbStack
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpUnlockHashEntryByKcb
 *     CmpUnlockKcbStack
 *     CmpUnlockRegistry
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmDeleteLayeredKey(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  char v5; // si
  char v6; // r12
  ULONG_PTR v7; // rdi
  __int64 v8; // r15
  int started; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned int v13; // edx
  ULONG_PTR v14; // rcx
  unsigned __int64 CellFlat; // rax
  __int64 v16; // rsi
  unsigned int i; // r15d
  ULONG_PTR v18; // rcx
  unsigned int v19; // r15d
  ULONG_PTR v20; // rcx
  char v21; // al
  ULONG_PTR v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned __int64 CellPaged; // rax
  int v27; // edx
  int v28; // eax
  __int64 v29; // rcx
  int v30; // ebx
  __int64 KcbInHashEntryByCellIndex; // rax
  int v32; // eax
  __int64 v33; // rdx
  __int64 v34; // [rsp+20h] [rbp-59h] BYREF
  __int64 v35; // [rsp+28h] [rbp-51h] BYREF
  _OWORD v36[2]; // [rsp+30h] [rbp-49h] BYREF
  _OWORD v37[2]; // [rsp+50h] [rbp-29h] BYREF
  __int128 v38; // [rsp+70h] [rbp-9h] BYREF
  _OWORD v39[5]; // [rsp+80h] [rbp+7h] BYREF
  ULONG_PTR v40; // [rsp+E0h] [rbp+67h] BYREF
  _QWORD *v41; // [rsp+E8h] [rbp+6Fh]
  int v42; // [rsp+F8h] [rbp+7Fh] BYREF

  v41 = a2;
  v42 = 0;
  v34 = 0LL;
  LODWORD(v40) = 0;
  v35 = 0LL;
  memset(v37, 0, sizeof(v37));
  memset(v36, 0, sizeof(v36));
  v38 = 0LL;
  memset(v39, 0, 32);
  CmpInitializeKcbStack((__int64)v37);
  CmpInitializeKcbStack((__int64)v36);
  v5 = 0;
  HvpGetCellContextInitialize((__int64)&v35);
  HvpGetCellContextInitialize((__int64)&v34);
  CmpInitializeDiscardReplaceContext((__int64)v39);
  v6 = 0;
  while ( 1 )
  {
    v7 = *(_QWORD *)(a1 + 8);
    if ( (*(_DWORD *)(v7 + 184) & 0x80000) != 0 )
    {
      break;
    }
    v8 = *(_QWORD *)(v7 + 72);
    started = CmpStartKcbStackForTopLayerKcb((__int64)v37, *(_QWORD *)(a1 + 8));
    if ( started < 0 )
    {
      goto LABEL_25;
    }
    started = CmpStartKcbStackForTopLayerKcb((__int64)v36, v8);
    if ( started < 0 )
    {
      goto LABEL_25;
    }
    CmpLockHashEntryExclusiveByKcb(v7);
    CmpLockKcbStackTopExclusiveRestShared((__int64)v36);
    CmpLockKcbStackExclusive((__int64)v37);
    if ( CmpIsKeyDeletedForKeyBody(a1, 0LL) )
    {
      goto LABEL_49;
    }
    started = CmpGetSubKeyCountForKcbStack((__int64)v37, v10, &v42);
    if ( started < 0 )
    {
      goto LABEL_23;
    }
    if ( v42 )
    {
      started = -1073741535;
      goto LABEL_23;
    }
    v12 = *(_QWORD *)(v7 + 192);
    if ( v12 && *(_QWORD *)(v12 + 32) != v12 + 32 )
    {
      if ( !v5 )
      {
        CmpUnlockKcbStack((__int64)v37);
        CmpUnlockKcbStack((__int64)v36);
        CmpUnlockHashEntryByKcb(v7);
        goto LABEL_28;
      }
      v6 = 1;
      started = CmpPrepareDiscardAndReplaceKcbAndUnbackedHigherLayers((char *)v7, (__int64)v39);
      if ( started < 0 )
      {
        goto LABEL_23;
      }
    }
    v13 = *(_DWORD *)(v7 + 40);
    if ( v13 == -1 )
    {
      if ( *(_DWORD *)(v8 + 40) != -1 )
      {
        goto LABEL_58;
      }
      CmpUnlockKcbStack((__int64)v37);
      CmpUnlockKcbStack((__int64)v36);
      v32 = CmpPromoteKey((__int64)v36, 0, 0);
      started = v32;
      if ( v32 == -1073741444 )
      {
        started = 0;
        goto LABEL_24;
      }
      if ( v32 < 0 )
      {
        goto LABEL_24;
      }
      if ( v5 )
      {
        CmpLockKcbStackTopExclusiveRestShared((__int64)v36);
        CmpLockKcbStackExclusive((__int64)v37);
LABEL_58:
        started = CmpCreateTombstone(v11, (__int64)v37);
        if ( started >= 0 )
        {
          CmpReportNotifyForKcbStack((__int64)v36, 0LL, 1, v41);
          CmpFlushNotifiesOnAllUnbackedHigherLayerKcbs(v7, v33, (__int64)a3, 0);
          CmpFlushNotifiesOnKeyBodyList(v7, 8LL, (__int64)a3, 0);
          if ( v6 )
          {
            CmpCommitDiscardAndReplaceKcbAndUnbackedHigherLayers((_QWORD *)v7, (__int64)v39, (__int64)a3);
          }
          else
          {
            CmpMarkKeyUnbacked(v7, (__int64)a3);
            CmpDiscardKcb(v7);
          }
LABEL_49:
          started = 0;
        }
LABEL_23:
        CmpUnlockKcbStack((__int64)v37);
        CmpUnlockKcbStack((__int64)v36);
LABEL_24:
        CmpUnlockHashEntryByKcb(v7);
        goto LABEL_25;
      }
      CmpUnlockHashEntryByKcb(v7);
      CmpCleanupKcbStack((__int64)v36);
      CmpInitializeKcbStack((__int64)v36);
      CmpCleanupKcbStack((__int64)v37);
      CmpInitializeKcbStack((__int64)v37);
    }
    else
    {
      if ( v5 )
      {
        v14 = *(_QWORD *)(v7 + 32);
        if ( (*(_BYTE *)(v14 + 140) & 1) != 0 )
        {
          CellFlat = HvpGetCellFlat(v14, v13, (unsigned int *)&v35);
        }
        else
        {
          CellFlat = HvpGetCellPaged(v14, v13, &v35);
        }
        v16 = CellFlat;
        for ( i = 0; ; ++i )
        {
          v18 = *(_QWORD *)(v7 + 32);
          if ( i >= *(_DWORD *)(v16 + 20) + *(_DWORD *)(v16 + 24) )
          {
            break;
          }
          started = CmpFindSubKeyByNumber(v18, (_DWORD *)v16, i, (int *)&v40);
          if ( started < 0 )
          {
            goto LABEL_20;
          }
          started = CmpMarkKeyDirty(*(_QWORD *)(v7 + 32), v40, 1);
          if ( started < 0 )
          {
            goto LABEL_20;
          }
        }
        started = CmpMarkKeyDirty(v18, *(_DWORD *)(v7 + 40), 1);
        if ( started >= 0 )
        {
          while ( 1 )
          {
            CmpFindSubKeyByNumber(*(_QWORD *)(v7 + 32), (_DWORD *)v16, 0, (int *)&v40);
            v19 = v40;
            v20 = *(_QWORD *)(v7 + 32);
            if ( (_DWORD)v40 == -1 )
            {
              break;
            }
            if ( (*(_BYTE *)(v20 + 140) & 1) != 0 )
            {
              CellPaged = HvpGetCellFlat(v20, v40, (unsigned int *)&v34);
            }
            else
            {
              CellPaged = HvpGetCellPaged(v20, v40, &v34);
            }
            v27 = *(unsigned __int16 *)(CellPaged + 72);
            if ( (*(_BYTE *)(CellPaged + 2) & 0x20) != 0 )
            {
              v28 = CmpHashCompressedComponent((unsigned __int8 *)(CellPaged + 76), v27);
            }
            else
            {
              *((_QWORD *)&v38 + 1) = CellPaged + 76;
              LOWORD(v38) = v27;
              WORD1(v38) = v27;
              v28 = CmpHashUnicodeComponent((unsigned __int16 *)&v38);
            }
            v29 = *(_QWORD *)(v7 + 32);
            v30 = v28;
            if ( (*(_BYTE *)(v29 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v29, (__int64)&v34);
            }
            else
            {
              HvpReleaseCellPaged(v29, (unsigned int *)&v34);
            }
            KcbInHashEntryByCellIndex = CmpFindKcbInHashEntryByCellIndex(
                                          *(_QWORD *)(v7 + 32),
                                          v30 + 37 * *(_DWORD *)(v7 + 16),
                                          v19);
            if ( KcbInHashEntryByCellIndex )
            {
              *(_DWORD *)(KcbInHashEntryByCellIndex + 40) = -1;
            }
            CmpFreeKeyByCell(*(_QWORD *)(v7 + 32), v19, 1);
          }
          CmpFreeKeyValues(v20, *(_DWORD *)(v7 + 40), v16);
          v21 = *(_BYTE *)(v16 + 13);
          *(_WORD *)(v16 + 2) &= 0x20u;
          *(_BYTE *)(v16 + 55) = 0;
          *(_DWORD *)(v16 + 52) &= 0xFF00FFFF;
          *(_BYTE *)(v16 + 13) = v21 & 0xFC | 1;
          *(_QWORD *)(v16 + 4) = 0LL;
          *(_QWORD *)(v16 + 56) = 0LL;
          *(_DWORD *)(v16 + 64) = 0;
          *(_WORD *)(v16 + 52) = 0;
          CmpIncrementKcbSequenceNumber(v7);
          CmpRebuildKcbCacheFromNode(v22, v16, (__int64)a3, 1);
          CmpReportNotifyForKcbStack((__int64)v36, 0LL, 1, v41);
          CmpFlushNotifiesOnAllUnbackedHigherLayerKcbs(v7, v23, (__int64)a3, 1);
          CmpFlushNotifiesOnKeyBodyList(v7, 8LL, (__int64)a3, 1);
          if ( v6 )
          {
            CmpCommitDiscardAndReplaceKcbAndUnbackedHigherLayers((_QWORD *)v7, (__int64)v39, (__int64)a3);
          }
          else
          {
            CmpMarkKeyUnbacked(v7, (__int64)a3);
            CmpDiscardKcb(v7);
          }
          started = 0;
        }
LABEL_20:
        if ( v16 )
        {
          v24 = *(_QWORD *)(v7 + 32);
          if ( (*(_BYTE *)(v24 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v24, (__int64)&v35);
          }
          else
          {
            HvpReleaseCellPaged(v24, (unsigned int *)&v35);
          }
        }
        goto LABEL_23;
      }
      CmpUnlockKcbStack((__int64)v37);
      CmpUnlockKcbStack((__int64)v36);
      CmpUnlockHashEntryByKcb(v7);
      CmpCleanupDiscardReplaceContext((char **)v39, (__int64)a3);
      CmpDrainDelayDerefContext(a3, 0);
LABEL_28:
      CmpUnlockRegistry();
      CmpCleanupKcbStack((__int64)v36);
      CmpInitializeKcbStack((__int64)v36);
      CmpCleanupKcbStack((__int64)v37);
      CmpInitializeKcbStack((__int64)v37);
      CmpLockRegistryExclusive();
      v5 = 1;
    }
  }
  started = -1073741535;
LABEL_25:
  CmpCleanupDiscardReplaceContext((char **)v39, (__int64)a3);
  CmpCleanupKcbStack((__int64)v37);
  CmpCleanupKcbStack((__int64)v36);
  return (unsigned int)started;
}
