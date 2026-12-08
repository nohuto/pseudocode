/*
 * XREFs of MiReserveUserMemoryInsertVad
 * Callers:
 *     MiReserveUserMemory
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _tlgKeywordOn
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 *     MiAdvanceVadHint
 *     MiFindPlaceholderVadToReplace
 *     MiInsertVad
 *     MiInsertVadCharges
 *     MiIsVaRangeAvailable
 *     MiLockVad
 *     MiLogReserveVaFailed
 *     MiPreparePlaceholderVadReplacement
 *     MiReadVadFlags
 *     MiSelectUserAddress
 *     MiUpdateVadStartVpn
 *     MiVadPureReserve
 */

__int64 __fastcall MiReserveUserMemoryInsertVad(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rsi
  unsigned __int64 *v4; // r12
  ULONG_PTR v5; // r15
  int v6; // r8d
  int v7; // r14d
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // r14
  __int64 v10; // rcx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // r13
  bool v13; // zf
  __int64 result; // rax
  int VadFlags; // eax
  ULONG_PTR PlaceholderVadToReplace; // rax
  struct _KLOCK_ENTRIES *v17; // r9
  AutoBoost *v18; // rax
  void *v19; // rdx
  AutoBoost *v20; // r15
  __int64 v21; // rcx
  unsigned __int64 v22; // [rsp+90h] [rbp+8h] BYREF
  unsigned __int64 v23; // [rsp+98h] [rbp+10h] BYREF
  unsigned __int64 *v24; // [rsp+A0h] [rbp+18h] BYREF

  v1 = *a1;
  v2 = a1[4];
  LODWORD(v22) = 0;
  v4 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(v1 + 88) + 500LL) & 0x20) != 0 )
  {
    return 3221225738LL;
  }
  v5 = 0LL;
  if ( (*((_DWORD *)a1 + 5) & 8) != 0 )
  {
    if ( (*(_DWORD *)(v1 + 60) & 0x4000000) != 0 )
    {
      PlaceholderVadToReplace = MiFindPlaceholderVadToReplace(
                                  *(_QWORD *)v1,
                                  *(_QWORD *)(v1 + 8),
                                  *(_BYTE *)(v1 + 53),
                                  (int *)&v22);
      v5 = PlaceholderVadToReplace;
      if ( !PlaceholderVadToReplace )
      {
        return (unsigned int)v22;
      }
      a1[5] = PlaceholderVadToReplace;
    }
    else if ( !MiIsVaRangeAvailable(
                 *(_QWORD *)(v1 + 88),
                 *(_QWORD *)v1,
                 *(_QWORD *)(v1 + 24),
                 *(_QWORD *)v1,
                 *(_QWORD *)(v1 + 8)) )
    {
      return 3221225496LL;
    }
    v8 = *(_QWORD *)v1;
    goto LABEL_6;
  }
  if ( MiVadPureReserve(v2)
    && ((*(unsigned int *)(v2 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v2 + 34) << 32)) < 0x7FFFFFFFDLL
     || (*(unsigned int *)(v2 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v2 + 34) << 32)) == 0x7FFFFFFFELL) )
  {
    v6 |= 4u;
  }
  v7 = MiSelectUserAddress(
         *(unsigned int *)(v1 + 40),
         *(_QWORD *)v1,
         *(_QWORD *)(v1 + 8),
         *(_QWORD *)(v1 + 24),
         *(_QWORD *)(v1 + 16),
         0LL,
         *((_DWORD *)a1 + 4),
         v6,
         &v24,
         &v23);
  if ( v7 >= 0 )
  {
    v8 = v23;
    v4 = v24;
LABEL_6:
    a1[6] = v8;
    v9 = v8 >> 12;
    MiUpdateVadStartVpn(v2, v9);
    v12 = v11 >> 12;
    *(_DWORD *)(v2 + 28) = v11 >> 12;
    *(_BYTE *)(v2 + 33) = v11 >> 44;
    v13 = (*(_BYTE *)(v1 + 112) & 1) == 0;
    v22 = v11 >> 12;
    if ( !v13 )
    {
      return 3221225659LL;
    }
    result = MiInsertVadCharges(v10, *(_QWORD *)(v1 + 88));
    if ( (int)result >= 0 )
    {
      if ( v5 )
      {
        *((_DWORD *)a1 + 5) |= 1u;
        MiPreparePlaceholderVadReplacement(v5, *(_QWORD *)(v1 + 88), a1[3]);
        v18 = (AutoBoost *)KeAbPreAcquire(v2 + 40, 0LL, 0LL, v17);
        v20 = v18;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(v2 + 40), 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v2 + 40), v18, (struct _KTHREAD *)(v2 + 40));
        }
        if ( v20 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v20, v19);
          }
          else
          {
            *((_BYTE *)v20 + 10) = 1;
          }
        }
        v12 = v22;
      }
      else
      {
        MiLockVad((__int64)KeGetCurrentThread(), v2);
      }
      MiInsertVad(v2, *(_QWORD *)(v1 + 88), 0);
      if ( v4 )
      {
        MiAdvanceVadHint(v9, v12, v4);
      }
      VadFlags = MiReadVadFlags(v2);
      if ( *(_DWORD *)(v1 + 120)
        || (VadFlags & 0x80000) != 0 && ((VadFlags & 0x200000) != 0 || (VadFlags & 0x40000) != 0)
        || *(_QWORD *)(v1 + 72)
        || (VadFlags & 0x1C) == 0xC && (VadFlags & 0x880000) != 0x880000 )
      {
        *((_DWORD *)a1 + 5) |= 0x20u;
      }
      return 0LL;
    }
    return result;
  }
  if ( *(_QWORD *)&qword_140E369A0
    && **(_DWORD **)&qword_140E369A0
    && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 0x400000002000LL) )
  {
    MiLogReserveVaFailed(v21, *(_QWORD *)(v1 + 24), *(_QWORD *)(v1 + 16), *(_QWORD *)v1, *(_QWORD *)(v1 + 8));
  }
  return (unsigned int)v7;
}
