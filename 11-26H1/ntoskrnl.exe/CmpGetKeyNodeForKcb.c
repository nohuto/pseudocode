/*
 * XREFs of CmpGetKeyNodeForKcb
 * Callers:
 *     CmDeleteKey
 *     CmEnumerateValueFromLayeredKey
 *     CmpAssignKeySecurity
 *     CmpEnumerateLayeredKey
 *     CmpSetKeySecurity
 *     CmQueryMultipleValueForLayeredKey
 *     CmRenameKey
 *     CmSetLastWriteTimeKey
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     CmpUpdateKeyNodeAccessBits
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

unsigned __int64 __fastcall CmpGetKeyNodeForKcb(__int64 a1, unsigned int *a2, char a3)
{
  unsigned int v5; // edx
  ULONG_PTR v7; // rcx
  __int64 CellFlat; // rax
  ULONG_PTR v9; // rcx
  __int64 v10; // rbp
  struct _KLOCK_ENTRIES *v11; // r9
  unsigned __int64 *v12; // rbp
  void *v13; // rdx
  AutoBoost *v14; // rsi
  ULONG_PTR v15; // rcx
  unsigned int v16; // edx
  unsigned __int64 CellPaged; // rax
  ULONG_PTR v18; // rcx
  unsigned __int64 v19; // rdi
  __int64 v20; // rbx

  v5 = *(_DWORD *)(a1 + 40);
  v7 = *(_QWORD *)(a1 + 32);
  if ( (*(_BYTE *)(v7 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(v7, v5, a2);
  }
  else
  {
    CellFlat = HvpGetCellPaged(v7, v5, a2);
  }
  v9 = *(_QWORD *)(a1 + 32);
  v10 = CellFlat;
  if ( a3 )
  {
    CmpUpdateKeyNodeAccessBits(v9, CellFlat, *(_DWORD *)(a1 + 40));
    return v10;
  }
  if ( (*(_DWORD *)(v9 + 160) & 0x8001) != 0 || (*(_BYTE *)(CellFlat + 12) & (unsigned __int8)CmpAccessBitForPhase) != 0 )
  {
    return v10;
  }
  if ( (*(_BYTE *)(v9 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(v9, (__int64)a2);
  }
  else
  {
    HvpReleaseCellPaged(v9, a2);
  }
  v12 = (unsigned __int64 *)(*(_QWORD *)(a1 + 32) + 72LL);
  v14 = (AutoBoost *)KeAbPreAcquire((__int64)v12, 0LL, 0LL, v11);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v12, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v12, 0, v14, (struct _KLOCK_ENTRIES *)v12);
  }
  if ( v14 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v14, v13);
    }
    else
    {
      *((_BYTE *)v14 + 10) = 1;
    }
  }
  v15 = *(_QWORD *)(a1 + 32);
  v16 = *(_DWORD *)(a1 + 40);
  if ( (*(_BYTE *)(v15 + 140) & 1) != 0 )
  {
    CellPaged = HvpGetCellFlat(v15, v16, a2);
  }
  else
  {
    CellPaged = HvpGetCellPaged(v15, v16, a2);
  }
  v18 = *(_QWORD *)(a1 + 32);
  v19 = CellPaged;
  if ( (*(_DWORD *)(v18 + 160) & 0x8001) == 0
    && (*(_BYTE *)(CellPaged + 12) & (unsigned __int8)CmpAccessBitForPhase) == 0
    && (int)HvpMarkCellDirty(v18, *(_DWORD *)(a1 + 40), 0, 1) >= 0 )
  {
    *(_BYTE *)(v19 + 12) |= CmpAccessBitForPhase;
  }
  v20 = *(_QWORD *)(a1 + 32);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v20 + 72), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((unsigned __int64 *)(v20 + 72));
  }
  KeAbPostRelease(v20 + 72);
  return v19;
}
