/*
 * XREFs of CmEnumerateKey
 * Callers:
 *     CmEnumerateKeyCallout
 * Callees:
 *     __security_check_cookie
 *     CmpAttachToRegistryProcess
 *     CmpDereferenceKeyControlBlock
 *     CmpDetachFromRegistryProcess
 *     CmpDrainDelayDerefContext
 *     CmpEnumerateLayeredKey
 *     CmpFindSubKeyByNumberEx
 *     CmpFindSubKeyByNumberFromMergedView
 *     CmpInitializeDelayDerefContext
 *     CmpLockKcbShared
 *     CmpLockRegistry
 *     CmpLockRegistryExclusive
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpQueryKeyDataFromNode
 *     CmpTransSearchAddTransFromKeyBody
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     ExfReleasePushLockShared
 *     HvLockHiveFlusherShared
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     KeAbPostRelease
 */

__int64 __fastcall CmEnumerateKey(
        __int64 *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6,
        __int64 a7)
{
  char *v10; // r12
  ULONG_PTR v11; // rsi
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // r13
  __int64 v14; // rcx
  int SubKeyByNumberFromMergedView; // r14d
  ULONG_PTR v16; // rdi
  __int64 *v17; // rax
  void *v18; // rcx
  __int64 v19; // rdx
  unsigned int v20; // esi
  unsigned __int64 CellFlat; // rax
  __int64 v22; // r15
  __int64 v23; // rdx
  __int64 v24; // r8
  struct _KLOCK_ENTRIES *v25; // r9
  unsigned __int64 CellPaged; // rax
  char *v27; // rcx
  unsigned __int16 v29; // ax
  unsigned __int16 v30; // ax
  int v31; // eax
  __int16 v32; // ax
  int v33; // eax
  __int16 v34; // ax
  int v35; // eax
  unsigned int v36; // ebx
  __int64 *v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rax
  unsigned int v40; // r12d
  __int64 v41; // r15
  __int64 v42; // [rsp+50h] [rbp-81h] BYREF
  unsigned int v43; // [rsp+58h] [rbp-79h] BYREF
  unsigned int v44; // [rsp+5Ch] [rbp-75h]
  unsigned int v45; // [rsp+60h] [rbp-71h]
  __int64 v46; // [rsp+68h] [rbp-69h] BYREF
  char *v47; // [rsp+70h] [rbp-61h] BYREF
  __int64 v48[2]; // [rsp+78h] [rbp-59h] BYREF
  ULONG_PTR v49; // [rsp+88h] [rbp-49h] BYREF
  __int64 v50; // [rsp+90h] [rbp-41h]
  __int64 v51; // [rsp+98h] [rbp-39h]
  struct _PRIVILEGE_SET *v52; // [rsp+A0h] [rbp-31h] BYREF
  _KAPC_STATE ApcState; // [rsp+A8h] [rbp-29h] BYREF

  v51 = a5;
  v50 = a7;
  v45 = a4;
  v44 = a3;
  v43 = 0;
  v42 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  v49 = 0LL;
  *(_OWORD *)v48 = 0LL;
  HvpGetCellContextInitialize((__int64)&v42);
  v47 = 0LL;
  v10 = 0LL;
  v46 = 0LL;
  v11 = 0LL;
  v52 = 0LL;
  CmpInitializeDelayDerefContext(v48);
  CmpAttachToRegistryProcess(&ApcState);
  if ( *(_WORD *)(a1[1] + 66) )
  {
    v36 = 0;
    v40 = v45;
    v41 = v51;
    do
    {
      v35 = CmpEnumerateLayeredKey((__int64)a1, a3, v40, v41, a6, v50, &v52, v36++ <= 0xA);
      SubKeyByNumberFromMergedView = v35;
    }
    while ( v35 == -1073741267 );
    CmpDrainDelayDerefContext(v48, 0);
    goto LABEL_43;
  }
  if ( a1[7] || a1[8] )
  {
    CmpLockRegistryExclusive();
  }
  else
  {
    CmpLockRegistry();
  }
  v12 = a1[1];
  if ( a2 )
  {
    v13 = *(_QWORD *)(a2 + 8);
    if ( v13 )
    {
      if ( v12 )
      {
        if ( v13 == v12 )
        {
          v14 = *(_QWORD *)(a2 + 8);
        }
        else
        {
          v30 = *(_WORD *)(v12 + 12);
          if ( *(_WORD *)(v13 + 12) <= v30
            && (*(_WORD *)(v13 + 12) < v30
             || ((v33 = *(_DWORD *)(v13 + 184), (v33 & 0x40000) == 0) || (*(_DWORD *)(v12 + 184) & 0x20000) == 0)
             && ((v33 & 0x20000) != 0 && (*(_DWORD *)(v12 + 184) & 0x40000) != 0
              || (v34 = *(_WORD *)(v12 + 66), *(__int16 *)(v13 + 66) <= v34)
              && (*(__int16 *)(v13 + 66) < v34 || v13 <= v12))) )
          {
            CmpLockKcbShared(*(_QWORD *)(a2 + 8));
            v14 = v12;
          }
          else
          {
            CmpLockKcbShared(a1[1]);
            v14 = v13;
          }
        }
      }
      else
      {
        v14 = *(_QWORD *)(a2 + 8);
      }
      goto LABEL_9;
    }
  }
  else
  {
    v13 = 0LL;
  }
  if ( v12 )
  {
    v14 = a1[1];
LABEL_9:
    CmpLockKcbShared(v14);
  }
  SubKeyByNumberFromMergedView = CmpPerformKeyBodyDeletionCheck((__int64)a1, 0LL);
  if ( SubKeyByNumberFromMergedView < 0 )
  {
    goto LABEL_36;
  }
  if ( a1[7] || a1[8] )
  {
    SubKeyByNumberFromMergedView = CmpTransSearchAddTransFromKeyBody((__int64)a1, &v47);
    if ( SubKeyByNumberFromMergedView < 0 )
    {
      goto LABEL_36;
    }
    v10 = v47;
    SubKeyByNumberFromMergedView = CmpPerformKeyBodyDeletionCheck((__int64)a1, (__int64)v47);
    if ( SubKeyByNumberFromMergedView < 0 )
    {
      goto LABEL_36;
    }
  }
  if ( a2 )
  {
    SubKeyByNumberFromMergedView = CmpPerformKeyBodyDeletionCheck(a2, (__int64)v10);
    if ( SubKeyByNumberFromMergedView < 0 )
    {
      goto LABEL_36;
    }
    goto LABEL_94;
  }
  if ( CmpVEEnabled && (*(_DWORD *)(v12 + 184) & 0x1000000) != 0 )
  {
LABEL_94:
    v37 = &v46;
    if ( !v10 )
    {
      v37 = 0LL;
    }
    if ( a2 )
    {
      v38 = v12;
      v39 = v13;
    }
    else
    {
      v38 = 0LL;
      v39 = v12;
    }
    SubKeyByNumberFromMergedView = CmpFindSubKeyByNumberFromMergedView(
                                     v39,
                                     v38,
                                     v44,
                                     (__int64)v10,
                                     (__int64)v48,
                                     &v49,
                                     &v43,
                                     (ULONG_PTR *)v37,
                                     &v47);
    if ( SubKeyByNumberFromMergedView < 0 )
    {
      goto LABEL_103;
    }
    v16 = v49;
    goto LABEL_19;
  }
  v16 = *(_QWORD *)(v12 + 32);
  if ( v10 )
  {
    v17 = &v46;
    v18 = (void *)v13;
    v19 = v12;
  }
  else
  {
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
  }
  SubKeyByNumberFromMergedView = CmpFindSubKeyByNumberEx(
                                   v16,
                                   *(_DWORD *)(v12 + 40),
                                   v44,
                                   (int *)&v43,
                                   v19,
                                   v18,
                                   (__int64)v10,
                                   (__int64)v48,
                                   (ULONG_PTR *)v17);
  if ( SubKeyByNumberFromMergedView < 0 )
  {
    goto LABEL_103;
  }
LABEL_19:
  v20 = v43;
  if ( v43 == -1 )
  {
    SubKeyByNumberFromMergedView = -2147483622;
LABEL_103:
    v11 = v46;
    goto LABEL_36;
  }
  if ( (*(_BYTE *)(v16 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(v16, v43, (unsigned int *)&v42);
  }
  else
  {
    CellFlat = HvpGetCellPaged(v16, v43, &v42);
  }
  v22 = CellFlat;
  if ( (*(_DWORD *)(v16 + 160) & 0x8001) == 0
    && (*(_BYTE *)(CellFlat + 12) & (unsigned __int8)CmpAccessBitForPhase) == 0 )
  {
    if ( (*(_BYTE *)(v16 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v16, (__int64)&v42);
    }
    else
    {
      HvpReleaseCellPaged(v16, (unsigned int *)&v42);
    }
    HvLockHiveFlusherShared(v16, v23, v24, v25);
    if ( (*(_BYTE *)(v16 + 140) & 1) != 0 )
    {
      CellPaged = HvpGetCellFlat(v16, v20, (unsigned int *)&v42);
    }
    else
    {
      CellPaged = HvpGetCellPaged(v16, v20, &v42);
    }
    v22 = CellPaged;
    if ( (*(_DWORD *)(v16 + 160) & 0x8001) == 0
      && (*(_BYTE *)(CellPaged + 12) & (unsigned __int8)CmpAccessBitForPhase) == 0
      && (int)HvpMarkCellDirty(v16, v20, 0, 1) >= 0 )
    {
      *(_BYTE *)(v22 + 12) |= CmpAccessBitForPhase;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v16 + 72), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((unsigned __int64 *)(v16 + 72));
    }
    KeAbPostRelease(v16 + 72);
  }
  v11 = v46;
  SubKeyByNumberFromMergedView = CmpQueryKeyDataFromNode(v16, v22, v45, v51, a6, (unsigned int *)v50, v46, (__int64)v10);
  if ( v22 )
  {
    if ( (*(_BYTE *)(v16 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v16, (__int64)&v42);
    }
    else
    {
      HvpReleaseCellPaged(v16, (unsigned int *)&v42);
    }
  }
LABEL_36:
  if ( v13 )
  {
    if ( v12 && v13 != v12 )
    {
      v29 = *(_WORD *)(v12 + 12);
      if ( *(_WORD *)(v13 + 12) <= v29
        && (*(_WORD *)(v13 + 12) < v29
         || ((v31 = *(_DWORD *)(v13 + 184), (v31 & 0x40000) == 0) || (*(_DWORD *)(v12 + 184) & 0x20000) == 0)
         && ((v31 & 0x20000) != 0 && (*(_DWORD *)(v12 + 184) & 0x40000) != 0
          || (v32 = *(_WORD *)(v12 + 66), *(__int16 *)(v13 + 66) <= v32) && (*(__int16 *)(v13 + 66) < v32 || v13 <= v12))) )
      {
        CmpUnlockKcb((char *)v12);
      }
      else
      {
        CmpUnlockKcb((char *)v13);
        v13 = v12;
      }
    }
    v27 = (char *)v13;
    goto LABEL_39;
  }
  if ( v12 )
  {
    v27 = (char *)v12;
LABEL_39:
    CmpUnlockKcb(v27);
  }
  if ( v11 )
  {
    CmpDereferenceKeyControlBlock(v11);
  }
  CmpDrainDelayDerefContext(v48, 0);
  CmpUnlockRegistry();
LABEL_43:
  CmpDetachFromRegistryProcess((__int64)&ApcState);
  return (unsigned int)SubKeyByNumberFromMergedView;
}
