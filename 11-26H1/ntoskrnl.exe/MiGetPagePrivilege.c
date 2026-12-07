/*
 * XREFs of MiGetPagePrivilege
 * Callers:
 *     MI_WSLE_LOG_ACCESS
 *     MiActivePageTradeable
 *     MiAddPageToFlushMdl
 *     MiAddPostHibernateZeroPagesToBitmap
 *     MiAdjustSecureDriverStateForIatCapture
 *     MiAgePte
 *     MiAllocateWsle
 *     MiApplyDebuggerPatches
 *     MiClearPfnImageVerified
 *     MiCombineCandidate
 *     MiCopyPage
 *     MiCountWslesInPageTableRange
 *     MiDbgPrivilegedWriteCheck
 *     MiDecommitAddToList
 *     MiDeleteVa
 *     MiFastTrimWorkingSet
 *     MiInsertPageLockStandbyList
 *     MiLockTargetPageForTrade
 *     MiMarkPfnVerified
 *     MiPageMightBeZero
 *     MiProtectDriverSectionPte
 *     MiProtoFaultGetProtection
 *     MiReferencePageForModifiedWrite
 *     MiRemoveLowestPriorityStandbyPage
 *     MiResetAccessBitPte
 *     MiRestoreTransitionPte
 *     MiRevertValidPte
 *     MiSetSystemCodeProtection
 *     MiSetVaAgeListEx
 *     MiTrimPte
 *     MiTrimPteWorker
 *     MiTrimThisWsle
 *     MiUpdateOldPte
 *     MiUpdateSecurePte
 *     MiWsleFree
 *     MmChangeImageProtection
 *     MmStoreProbeAndLockPages
 *     MmUnmapViewInSystemCache
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiGetPageTablePfnBuddyRaw
 *     MiGetSecurePageState
 *     MiGetSubsectionFromPte
 *     MiGetTopLevelPfn
 */

__int64 __fastcall MiGetPagePrivilege(ULONG_PTR BugCheckParameter2, char a2, unsigned __int64 a3)
{
  _QWORD *v3; // rbx
  unsigned __int64 v6; // rdi
  __int64 SubsectionFromPte; // rax
  unsigned __int8 v8; // r10
  __int64 *v9; // rdx
  __int64 v10; // r8
  unsigned __int64 v11; // rcx
  int v12; // r9d
  __int64 v13; // rcx
  __int64 result; // rax
  unsigned __int64 v15; // rdi
  unsigned int v16; // esi
  unsigned __int8 CurrentIrql; // r15
  __int64 TopLevelPfn; // rax
  __int64 v19; // rdx
  __int64 v20; // rdx
  PEPROCESS PageTablePfnBuddyRaw; // r13
  __int64 v22; // r8
  int v23; // eax
  unsigned int v24; // r8d
  __int64 v25; // rdx
  unsigned int v26; // [rsp+78h] [rbp+10h] BYREF

  v3 = (_QWORD *)a3;
  if ( a3 )
  {
    *(_QWORD *)a3 = 0LL;
    *(_QWORD *)(a3 + 8) = 0LL;
  }
  if ( (MiFlags & 0x4000) == 0 || ((*(_QWORD *)(BugCheckParameter2 + 40) >> 60) & 7) != 3 )
  {
    return 0LL;
  }
  if ( a3 )
  {
    v3 = (_QWORD *)(-(__int64)((MiFlags & 0x10000) != 0) & a3);
  }
  v6 = *(_QWORD *)(BugCheckParameter2 + 8) | 0x8000000000000000uLL;
  if ( *(__int64 *)(BugCheckParameter2 + 40) >= 0 )
  {
    if ( (MiFlags & 0x80000) != 0 )
    {
      return (unsigned __int64)((__int64)(v6 << 25) >> 16) < 0xFFFF800000000000uLL ? 2 : 17;
    }
    if ( *(_QWORD *)(BugCheckParameter2 + 8) )
    {
      v15 = (__int64)(v6 << 25) >> 16;
      if ( v15 < 0xFFFF800000000000uLL )
      {
        v16 = 20;
        if ( v3 )
        {
          CurrentIrql = 17;
          if ( (a2 & 1) == 0 )
          {
            if ( (a2 & 2) != 0 )
            {
              v26 = 0;
              while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter2 + 24), 0x3FuLL) )
              {
                do
                {
                  KeYieldProcessorEx(&v26);
                }
                while ( *(__int64 *)(BugCheckParameter2 + 24) < 0 );
              }
            }
            else if ( (a2 & 4) == 0 )
            {
              CurrentIrql = KeGetCurrentIrql();
              if ( CurrentIrql != 2 )
              {
                __writecr8(2uLL);
              }
              if ( KiIrqlFlags )
              {
                KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
              }
              v26 = 0;
              while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter2 + 24), 0x3FuLL) )
              {
                do
                {
                  KeYieldProcessorEx(&v26);
                }
                while ( *(__int64 *)(BugCheckParameter2 + 24) < 0 );
              }
            }
          }
          TopLevelPfn = MiGetTopLevelPfn(BugCheckParameter2);
          PageTablePfnBuddyRaw = MiGetPageTablePfnBuddyRaw(TopLevelPfn, v19, TopLevelPfn);
          _InterlockedAnd64((volatile signed __int64 *)(v22 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( (a2 & 5) == 0 )
          {
            _InterlockedAnd64((volatile signed __int64 *)(BugCheckParameter2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            if ( CurrentIrql < 2u )
            {
              if ( KiIrqlFlags )
              {
                LOBYTE(v20) = CurrentIrql;
                KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v20);
              }
              __writecr8(CurrentIrql);
            }
          }
          if ( (PageTablePfnBuddyRaw->SecureState.EntireField & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
          {
            *v3 = v15;
            v3[1] = PageTablePfnBuddyRaw->SecureState.EntireField & 0xFFFFFFFFFFFFFFFCuLL;
          }
          else
          {
            return 0;
          }
        }
        return v16;
      }
      v16 = (((unsigned __int64)*(unsigned int *)(BugCheckParameter2 + 16) >> 5) & 2) != 0 ? 1 : 64;
      if ( !v3 )
      {
        return v16;
      }
      *v3 = v15;
    }
    else
    {
      if ( (MiGetSecurePageState(BugCheckParameter2) & 0x10) != 0 )
      {
        return 0LL;
      }
      v16 = 4;
      if ( !v3 )
      {
        return v16;
      }
      *v3 = 0LL;
    }
    v3[1] = 0LL;
    return v16;
  }
  if ( (*(_DWORD *)(BugCheckParameter2 + 16) & 0x400LL) != 0 )
  {
    SubsectionFromPte = MiGetSubsectionFromPte(*(_QWORD *)(BugCheckParameter2 + 16));
    v9 = (__int64 *)SubsectionFromPte;
    v10 = *(_QWORD *)SubsectionFromPte;
    if ( (*(_DWORD *)(*(_QWORD *)SubsectionFromPte + 56LL) & 0x20) == 0 )
    {
      return 2LL;
    }
    v11 = *(_QWORD *)(SubsectionFromPte + 8);
    if ( v6 < v11 || v6 >= v11 + 8LL * *(unsigned int *)(SubsectionFromPte + 44) )
    {
      return 0LL;
    }
    v12 = *(_DWORD *)(v10 + 92) & 0xC0000;
    if ( (*(_DWORD *)(v10 + 92) & 0x20000) != 0 && v12 != 0 && SubsectionFromPte != v10 + 128 )
    {
      return 40LL;
    }
    v13 = *(_QWORD *)(BugCheckParameter2 + 16) >> 5;
    if ( ((unsigned __int8)((unsigned __int64)MiFlags >> 19) & v8) != 0 )
    {
      v24 = 2;
      if ( v12 )
      {
        v24 = 10;
        if ( (v13 & 2) != 0 )
        {
          v24 = 11;
        }
      }
    }
    else
    {
      if ( !v12 )
      {
        return 0LL;
      }
      v23 = 8;
      if ( (v13 & 2) != 0 )
      {
        v23 = 11;
      }
      v24 = v23;
    }
    if ( v3 )
    {
      v25 = *v9;
      v3[1] = *(_QWORD *)((*(_QWORD *)(v25 + 96) & 0xFFFFFFFFFFFFFFF8uLL) + 64);
      *v3 = (__int64)(v6 - *(_QWORD *)(v25 + 136)) >> 3 << 12;
    }
    return v24;
  }
  else
  {
    result = (MiFlags & 0x80000) != 0 ? 19 : 3;
    if ( v3 )
    {
      *v3 = 0LL;
      v3[1] = 0LL;
    }
  }
  return result;
}
