/*
 * XREFs of MiCopyPage
 * Callers:
 *     MiCopyFileOnlyPage
 *     MiCopyHeaderIfResident
 *     MiCopyOnWritePerformCopy
 *     MiDuplicateCloneLeaf
 *     MiMigratePfn
 *     MiPrivateFixup
 *     MiReplaceTransitionPageInitializeTargetPfn
 *     MiSoftFaultClusterTradePageFinish
 *     MiSwapNumaStandbyPage
 *     MiTradeActivePage
 *     MiTradeBootImagePage
 *     MiTradeForLeafPage
 *     MiTradeStackPageFast
 *     MiWaitForInPageComplete
 * Callees:
 *     KeCopyPageNoOverride
 *     KeSetPagePrivilege
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiAbortCombineScan
 *     MiChangePageAttribute
 *     MiClearPfnImageVerified
 *     MiFlushEntireTbDueToAttributeChange
 *     MiGetPagePrivilege
 *     MiGetPteFromCopyList
 *     MiGetPteMappingSet
 *     MiMarkPfnVerified
 *     MiReturnPteMappingSet
 *     MiTranslateCacheAttribute
 *     VslCopyProtectedPage
 */

char __fastcall MiCopyPage(ULONG_PTR a1, ULONG_PTR a2, __int16 a3)
{
  __int64 v3; // r15
  __int16 v4; // r12
  ULONG_PTR v5; // rbx
  __int64 v6; // rsi
  int v7; // edi
  char v8; // dl
  int PagePrivilege; // eax
  __int64 v10; // rdx
  int v11; // r14d
  char v12; // bl
  int v13; // eax
  char v14; // r15
  char result; // al
  int v16; // edi
  _QWORD *PteFromCopyList; // rbx
  __int64 v18; // r9
  int v19; // edx
  bool v20; // zf
  char v21; // r14
  unsigned __int8 CurrentIrql; // r13
  __int64 v23; // rdi
  int v24; // eax
  __int64 v25; // rdx
  unsigned int v26; // r15d
  int v27; // [rsp+30h] [rbp-39h]
  ULONG_PTR v28; // [rsp+38h] [rbp-31h]
  __int128 v29; // [rsp+40h] [rbp-29h] BYREF
  __int128 v30; // [rsp+50h] [rbp-19h] BYREF
  __int128 v31; // [rsp+60h] [rbp-9h] BYREF
  __int64 v32; // [rsp+70h] [rbp+7h]
  int v35; // [rsp+E0h] [rbp+77h] BYREF
  int v36; // [rsp+E8h] [rbp+7Fh]

  v3 = a1;
  v32 = 0LL;
  *(_QWORD *)&v29 = 0LL;
  v4 = a3;
  v31 = 0LL;
  v30 = 0LL;
  v5 = 48 * a2 - 0x220000000000LL;
  v28 = v5;
  v6 = 48 * a1 - 0x220000000000LL;
  v7 = -1073741823;
  if ( (a3 & 4) != 0 )
  {
    v36 = 4;
    v4 = a3 | 0x100;
  }
  else
  {
    v19 = 0;
    if ( (a3 & 0x100) != 0 )
    {
      v19 = 64;
    }
    v36 = v19;
  }
  v35 = v4 & 4;
  if ( (v4 & 4) != 0 )
  {
    v8 = 1;
  }
  else
  {
    v8 = 0;
    if ( (v4 & 0x100) != 0 )
    {
      v8 = 2;
    }
  }
  PagePrivilege = MiGetPagePrivilege(v5, v8, (unsigned __int64)&v30);
  LODWORD(v10) = PagePrivilege;
  if ( !PagePrivilege )
  {
    v11 = v4 & 2;
    if ( (v4 & 2) != 0 )
    {
      v12 = 0;
    }
    else
    {
      v12 = 4;
    }
    goto LABEL_14;
  }
  if ( (v4 & 0x12) != 0
    || (MiFlags & 0x20000) != 0 && (v4 & 8) == 0 && (PagePrivilege & 1) != 0 && *(__int64 *)(v5 + 40) >= 0
    || (MiFlags & 0x80000) != 0 && (v4 & 8) == 0 && (PagePrivilege & 2) != 0 )
  {
    v12 = 2;
    v13 = 2;
    v14 = 10;
  }
  else
  {
    v13 = 0;
    v12 = 4;
    v14 = 12;
  }
  v11 = v4 & 2;
  if ( !v13 )
  {
    v3 = a1;
    goto LABEL_14;
  }
  CurrentIrql = 17;
  v27 = 0;
  *((_QWORD *)&v29 + 1) = 0LL;
  if ( (MiFlags & 0x80000) != 0 )
  {
    MiFlushEntireTbDueToAttributeChange();
  }
  v23 = 0LL;
  if ( (MiFlags & 0x10000) != 0 )
  {
    if ( (v4 & 2) != 0 )
    {
      v29 = v30;
    }
    else
    {
      *(_QWORD *)&v29 = (__int64)(*(_QWORD *)(v6 + 8) << 25) >> 16;
      if ( (unsigned __int64)v29 < 0xFFFF800000000000uLL )
      {
        v12 = v14;
        v26 = v35;
        *((_QWORD *)&v29 + 1) = KeGetCurrentThread()->ApcState.Process->SecureState.EntireField & 0xFFFFFFFFFFFFFFFCuLL;
        if ( !v35 )
        {
          if ( (v4 & 0x100) != 0 )
          {
            v35 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 24), 0x3FuLL) )
            {
              do
              {
                KeYieldProcessorEx((unsigned int *)&v35);
              }
              while ( *(__int64 *)(v6 + 24) < 0 );
            }
          }
          else
          {
            CurrentIrql = KeGetCurrentIrql();
            if ( CurrentIrql != 2 )
            {
              __writecr8(2uLL);
            }
            if ( KiIrqlFlags )
            {
              LOBYTE(v10) = 2;
              KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v10);
            }
            v35 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 24), 0x3FuLL) )
            {
              do
              {
                KeYieldProcessorEx((unsigned int *)&v35);
              }
              while ( *(__int64 *)(v6 + 24) < 0 );
            }
          }
        }
        MiMarkPfnVerified(v6, 4);
        MiAbortCombineScan(v6);
        if ( !v26 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( CurrentIrql < 2u )
          {
            if ( KiIrqlFlags )
            {
              LOBYTE(v10) = CurrentIrql;
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v10);
            }
            __writecr8(CurrentIrql);
          }
          CurrentIrql = 17;
        }
        goto LABEL_86;
      }
    }
    v26 = v35;
LABEL_86:
    if ( (v4 & 0x20) != 0 )
    {
      if ( !v26 )
      {
        v27 = 1;
        if ( (v4 & 0x100) != 0 )
        {
          v35 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx((unsigned int *)&v35);
            }
            while ( *(__int64 *)(v6 + 24) < 0 );
          }
        }
        else
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( CurrentIrql != 2 )
          {
            __writecr8(2uLL);
          }
          if ( KiIrqlFlags )
          {
            LOBYTE(v10) = 2;
            KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v10);
          }
          v35 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx((unsigned int *)&v35);
            }
            while ( *(__int64 *)(v6 + 24) < 0 );
          }
        }
      }
      v23 = ((*(_QWORD *)(v6 + 40) & 0xFFFFFFFFFFLL) << 12) | *(_QWORD *)(v6 + 8) & 0xFFFLL | 1;
    }
  }
  v3 = a1;
  v24 = VslCopyProtectedPage(a2, &v30, a1, &v29, v23, v11 != 0);
  v7 = v24;
  if ( v24 < 0 )
  {
    KeBugCheckEx(0x1Au, 0x5150AuLL, a2, a1, v24);
  }
  if ( v27 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( CurrentIrql < 2u )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v25) = CurrentIrql;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v25);
      }
      __writecr8(CurrentIrql);
    }
  }
  if ( (MiFlags & 0x80000) != 0
    && (v4 & 2) == 0
    && (*(_QWORD *)(v6 + 8) | 0x8000000000000000uLL) < 0xFFFFF6C000000000uLL )
  {
    v7 = KeSetPagePrivilege(a1, 0LL, &v29, 4);
    if ( v7 < 0 )
    {
      KeBugCheckEx(0x1Au, 0x5150DuLL, a2, a1, 0LL);
    }
  }
LABEL_14:
  result = (*(_QWORD *)(v28 + 40) >> 60) & 7;
  if ( result == 3 )
  {
    v20 = v11 == 0;
    v21 = v36;
    if ( !v20 )
    {
      result = MiClearPfnImageVerified(v28, v36);
    }
    if ( (v12 & 4) == 0 )
    {
      result = (*(_QWORD *)(v6 + 40) >> 60) & 7;
      if ( result != 3 )
      {
        result = MiMarkPfnVerified(v6, v21);
      }
    }
  }
  if ( v7 < 0 )
  {
    v16 = (*(_DWORD *)(v28 + 32) >> 22) & 3;
    if ( ((*(_DWORD *)(v6 + 32) >> 22) & 3) != v16 )
    {
      MiChangePageAttribute(v6, v16, (v4 & 0x100) != 0 ? 0x10 : 0);
    }
    if ( (v4 & 1) != 0 )
    {
      v12 = 1;
    }
    MiGetPteMappingSet(v12 & 1, 2LL, (__int64)&v31);
    PteFromCopyList = (_QWORD *)MiGetPteFromCopyList((unsigned int *)&v31, v3, a2);
    MiTranslateCacheAttribute(v16);
    KeCopyPageNoOverride(v18, v18 + 4096);
    *PteFromCopyList = 0LL;
    PteFromCopyList[1] = 0LL;
    return (unsigned __int8)MiReturnPteMappingSet((__int64)&v31);
  }
  return result;
}
