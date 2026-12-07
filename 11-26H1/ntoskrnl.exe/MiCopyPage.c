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
  unsigned int v18; // eax
  __int64 v19; // r9
  int v20; // edx
  bool v21; // zf
  char v22; // r14
  unsigned __int8 CurrentIrql; // r13
  __int64 v24; // rdi
  int v25; // eax
  __int64 v26; // rdx
  unsigned int v27; // r15d
  int v28; // [rsp+30h] [rbp-39h]
  ULONG_PTR v29; // [rsp+38h] [rbp-31h]
  __int128 v30; // [rsp+40h] [rbp-29h] BYREF
  __int128 v31; // [rsp+50h] [rbp-19h] BYREF
  __int128 v32; // [rsp+60h] [rbp-9h] BYREF
  __int64 v33; // [rsp+70h] [rbp+7h]
  int v36; // [rsp+E0h] [rbp+77h] BYREF
  int v37; // [rsp+E8h] [rbp+7Fh]

  v3 = a1;
  v33 = 0LL;
  *(_QWORD *)&v30 = 0LL;
  v4 = a3;
  v32 = 0LL;
  v31 = 0LL;
  v5 = 48 * a2 - 0x220000000000LL;
  v29 = v5;
  v6 = 48 * a1 - 0x220000000000LL;
  v7 = -1073741823;
  if ( (a3 & 4) != 0 )
  {
    v37 = 4;
    v4 = a3 | 0x100;
  }
  else
  {
    v20 = 0;
    if ( (a3 & 0x100) != 0 )
    {
      v20 = 64;
    }
    v37 = v20;
  }
  v36 = v4 & 4;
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
  PagePrivilege = MiGetPagePrivilege(v5, v8, (unsigned __int64)&v31);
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
  v28 = 0;
  *((_QWORD *)&v30 + 1) = 0LL;
  if ( (MiFlags & 0x80000) != 0 )
  {
    MiFlushEntireTbDueToAttributeChange();
  }
  v24 = 0LL;
  if ( (MiFlags & 0x10000) != 0 )
  {
    if ( (v4 & 2) != 0 )
    {
      v30 = v31;
    }
    else
    {
      *(_QWORD *)&v30 = (__int64)(*(_QWORD *)(v6 + 8) << 25) >> 16;
      if ( (unsigned __int64)v30 < 0xFFFF800000000000uLL )
      {
        v12 = v14;
        v27 = v36;
        *((_QWORD *)&v30 + 1) = KeGetCurrentThread()->ApcState.Process->SecureState.EntireField & 0xFFFFFFFFFFFFFFFCuLL;
        if ( !v36 )
        {
          if ( (v4 & 0x100) != 0 )
          {
            v36 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 24), 0x3FuLL) )
            {
              do
              {
                KeYieldProcessorEx((unsigned int *)&v36);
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
            v36 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 24), 0x3FuLL) )
            {
              do
              {
                KeYieldProcessorEx((unsigned int *)&v36);
              }
              while ( *(__int64 *)(v6 + 24) < 0 );
            }
          }
        }
        MiMarkPfnVerified(v6, 4);
        MiAbortCombineScan(v6);
        if ( !v27 )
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
    v27 = v36;
LABEL_86:
    if ( (v4 & 0x20) != 0 )
    {
      if ( !v27 )
      {
        v28 = 1;
        if ( (v4 & 0x100) != 0 )
        {
          v36 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx((unsigned int *)&v36);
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
          v36 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx((unsigned int *)&v36);
            }
            while ( *(__int64 *)(v6 + 24) < 0 );
          }
        }
      }
      v24 = ((*(_QWORD *)(v6 + 40) & 0xFFFFFFFFFFLL) << 12) | *(_QWORD *)(v6 + 8) & 0xFFFLL | 1;
    }
  }
  v3 = a1;
  v25 = VslCopyProtectedPage(a2, &v31, a1, &v30, v24, v11 != 0);
  v7 = v25;
  if ( v25 < 0 )
  {
    KeBugCheckEx(0x1Au, 0x5150AuLL, a2, a1, v25);
  }
  if ( v28 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( CurrentIrql < 2u )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v26) = CurrentIrql;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v26);
      }
      __writecr8(CurrentIrql);
    }
  }
  if ( (MiFlags & 0x80000) != 0
    && (v4 & 2) == 0
    && (*(_QWORD *)(v6 + 8) | 0x8000000000000000uLL) < 0xFFFFF6C000000000uLL )
  {
    v7 = KeSetPagePrivilege(a1, 0LL, &v30, 4);
    if ( v7 < 0 )
    {
      KeBugCheckEx(0x1Au, 0x5150DuLL, a2, a1, 0LL);
    }
  }
LABEL_14:
  result = (*(_QWORD *)(v29 + 40) >> 60) & 7;
  if ( result == 3 )
  {
    v21 = v11 == 0;
    v22 = v37;
    if ( !v21 )
    {
      result = MiClearPfnImageVerified(v29, v37);
    }
    if ( (v12 & 4) == 0 )
    {
      result = (*(_QWORD *)(v6 + 40) >> 60) & 7;
      if ( result != 3 )
      {
        result = MiMarkPfnVerified(v6, v22);
      }
    }
  }
  if ( v7 < 0 )
  {
    v16 = (*(_DWORD *)(v29 + 32) >> 22) & 3;
    if ( ((*(_DWORD *)(v6 + 32) >> 22) & 3) != v16 )
    {
      MiChangePageAttribute(v6, v16, (v4 & 0x100) != 0 ? 0x10 : 0);
    }
    if ( (v4 & 1) != 0 )
    {
      v12 = 1;
    }
    MiGetPteMappingSet(v12 & 1, 2LL, (__int64)&v32);
    PteFromCopyList = (_QWORD *)MiGetPteFromCopyList((unsigned int *)&v32, v3, a2);
    v18 = MiTranslateCacheAttribute(v16, 0LL);
    KeCopyPageNoOverride(v19, v19 + 4096, v18);
    *PteFromCopyList = 0LL;
    PteFromCopyList[1] = 0LL;
    return (unsigned __int8)MiReturnPteMappingSet((__int64)&v32);
  }
  return result;
}
