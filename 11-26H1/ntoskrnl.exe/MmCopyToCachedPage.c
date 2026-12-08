/*
 * XREFs of MmCopyToCachedPage
 * Callers:
 *     CcMapAndCopyInToCache
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiAddLockedPageCharge
 *     MiDirtyPte
 *     MiFreeTransitionPageHeatList
 *     MiGetContainingPageTable
 *     MiGetPrototypePteDirect
 *     MiGetSystemCacheReverseMap
 *     MiHandlePartitionCachedFault
 *     MiIsPartitionCachingMemory
 *     MiIssuePageHeatList
 *     MiLockLeafPage
 *     MiLockProtoPoolPageForce
 *     MiMakeModifiedSystemCachePteValid
 *     MiMakePageAvoidRead
 *     MiMakeTransitionHeatBatch
 *     MiMapCacheExceptionFilter
 *     MiMapFrame
 *     MiMapSystemCachePage
 *     MiModeCopyExceptionFilterEx
 *     MiReleasePtes
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiReplenishTransitionPageHeatList
 *     MiReservePtes
 *     MiUnlinkStandbyPfn
 *     MiUnlockProtoPoolPage
 *     MmAccessFault
 *     RtlCopyFromUser
 *     RtlCopyFromUserNonTemporal
 *     RtlCopyMemoryNonTemporal
 *     RtlCopyVolatileMemory
 *     RtlReadUCharFromUser
 */

__int64 __fastcall MmCopyToCachedPage(
        ULONG_PTR BugCheckParameter2,
        volatile void *a2,
        unsigned int a3,
        ULONG_PTR a4,
        int a5)
{
  void *v6; // r12
  __int64 SystemCacheReverseMap; // rax
  __int64 v9; // r9
  __int64 *v10; // r10
  int v11; // edx
  int v12; // esi
  int v13; // r14d
  __int64 v14; // rbx
  _QWORD *v15; // r13
  unsigned __int64 v16; // rdi
  bool v17; // al
  unsigned __int64 v18; // rbx
  unsigned __int64 *PrototypePteDirect; // r8
  unsigned __int8 v20; // r12
  unsigned __int64 v21; // rbx
  __int64 v22; // rax
  ULONG_PTR v23; // r9
  int PageAvoidRead; // eax
  unsigned __int64 *v26; // r8
  ULONG_PTR v27; // r9
  __int64 v28; // rdx
  int v29; // ecx
  __int64 v30; // rdx
  __int64 v31; // r8
  int v32; // ebx
  ULONG_PTR v33; // rdx
  void *v34; // rcx
  int v35; // eax
  int locked; // eax
  int v37; // ecx
  unsigned __int64 v38; // rsi
  int v39; // edx
  __int64 v40; // rdi
  unsigned __int8 CurrentIrql; // si
  int v42; // eax
  unsigned __int8 v43[4]; // [rsp+40h] [rbp-A8h] BYREF
  unsigned int v44; // [rsp+44h] [rbp-A4h] BYREF
  int v45; // [rsp+48h] [rbp-A0h]
  unsigned __int64 *i; // [rsp+50h] [rbp-98h]
  unsigned __int64 v47; // [rsp+58h] [rbp-90h] BYREF
  ULONG_PTR v48; // [rsp+60h] [rbp-88h]
  __int64 v49; // [rsp+68h] [rbp-80h]
  __int64 v50; // [rsp+70h] [rbp-78h]
  PSLIST_ENTRY ListEntry; // [rsp+78h] [rbp-70h]
  __int64 v52; // [rsp+80h] [rbp-68h]
  _QWORD *v53; // [rsp+88h] [rbp-60h]
  __int64 v54; // [rsp+90h] [rbp-58h]
  __int64 v55; // [rsp+98h] [rbp-50h]
  __int64 v56; // [rsp+A0h] [rbp-48h]
  _KSCHEDULING_GROUP_POLICY v59; // [rsp+100h] [rbp+18h] BYREF
  bool v60; // [rsp+108h] [rbp+20h]

  v59.Value = a3;
  v6 = (void *)a2;
  v44 = 0;
  SystemCacheReverseMap = MiGetSystemCacheReverseMap(BugCheckParameter2);
  v10 = (__int64 *)(*(_QWORD *)(SystemCacheReverseMap + 24) & 0xFFFFFFFFFFFFFFFEuLL);
  if ( (*(_QWORD *)(SystemCacheReverseMap + 24) & 1) == 0 )
  {
    v10 = *(__int64 **)(SystemCacheReverseMap + 24);
  }
  v54 = *v10;
  v11 = *(_DWORD *)(v54 + 60);
  v56 = (unsigned int)v9;
  if ( v9 + a4 > 0x1000 || v9 + a4 < a4 )
  {
    KeBugCheckEx(0x1Au, 0x786uLL, BugCheckParameter2, a4, (unsigned int)v9);
  }
  v12 = a5;
  v13 = a5 & 4;
  if ( (a5 & 4) != 0 && ((v9 & 0x3F) != 0 || (a4 & 0x3F) != 0) )
  {
    return 3221226612LL;
  }
  v14 = *((_QWORD *)qword_140E2EF88 + (v11 & 0x3FF));
  if ( (a5 & 8) != 0 )
  {
    v15 = (_QWORD *)MiReservePtes((__int64)&qword_140E369E8, 1u);
    v53 = v15;
    if ( !v15 )
    {
      return 3221225626LL;
    }
  }
  else
  {
    v15 = 0LL;
    v53 = 0LL;
  }
  v49 = 0LL;
  v55 = v14 + 22592;
  v16 = (((BugCheckParameter2 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
  v17 = (unsigned __int64)v6 < 0x7FFFFFFF0000LL;
  v60 = (unsigned __int64)v6 < 0x7FFFFFFF0000LL;
  if ( (*(_QWORD *)v16 & 1) == 0 )
  {
    goto LABEL_9;
  }
  if ( !v15 )
  {
    MiDirtyPte(v14 + 22592, v16, *(_QWORD *)v16);
    goto LABEL_39;
  }
  v49 = MiMapSystemCachePage((unsigned __int64)v15, (_QWORD *)v16, v12);
  if ( !v49 )
  {
    v17 = v60;
LABEL_9:
    if ( v17 )
    {
      RtlReadUCharFromUser((__int64)v6);
    }
    MiGetContainingPageTable(v16);
    v18 = *(_QWORD *)v16;
    if ( (*(_QWORD *)v16 & 1) != 0 )
    {
      if ( !v15 )
      {
        goto LABEL_39;
      }
      v49 = MiMapSystemCachePage((unsigned __int64)v15, (_QWORD *)v16, v12);
      if ( v49 )
      {
        goto LABEL_39;
      }
    }
    ListEntry = 0LL;
    PrototypePteDirect = (unsigned __int64 *)MiGetPrototypePteDirect(v18);
    for ( i = PrototypePteDirect; ; PrototypePteDirect = i )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v20 = 17;
          v43[0] = 17;
          v21 = *PrototypePteDirect;
          v47 = v21;
          if ( (v21 & 1) != 0 || (v21 & 0x400) == 0 )
          {
            v50 = MiLockProtoPoolPageForce((ULONG_PTR)PrototypePteDirect, v43);
            v23 = MiLockLeafPage(i, 2);
            PrototypePteDirect = i;
            v21 = *i;
            v47 = *i;
            v20 = v43[0];
            v22 = v50;
          }
          else
          {
            v22 = 0LL;
            v50 = 0LL;
            v23 = 0LL;
          }
          v48 = v23;
          if ( v23 )
          {
            break;
          }
          if ( v22 )
          {
            MiUnlockProtoPoolPage(v22, v20);
          }
          if ( (*(_DWORD *)(v54 + 56) & 0x30000000) != 0 )
          {
            v32 = MmAccessFault(0LL, BugCheckParameter2, 0, 0LL);
            v44 = v32;
            if ( v32 < 0 )
            {
              goto LABEL_51;
            }
          }
          else
          {
            v6 = (void *)a2;
            PageAvoidRead = MiMakePageAvoidRead((ULONG_PTR)i, a2, v59.Value, a4, v12, &v47, &v44);
            if ( !PageAvoidRead )
            {
              return v44;
            }
            v42 = PageAvoidRead - 1;
            if ( v42 )
            {
              if ( v42 != 1 )
              {
                v21 = v47;
LABEL_38:
                MiMakeModifiedSystemCachePteValid(v55, v16, v21, v12);
                goto LABEL_39;
              }
              goto LABEL_39;
            }
          }
LABEL_59:
          PrototypePteDirect = i;
        }
        v45 = 0;
        v44 = 0;
        if ( (v21 & 1) != 0 )
        {
          *(_QWORD *)(v23 + 24) = ((*(_QWORD *)(v23 + 24) & 0x3FFFFFFFFFFFFFFFLL) + 1) ^ (((*(_QWORD *)(v23 + 24) & 0x3FFFFFFFFFFFFFFFLL)
                                                                                         + 1) ^ *(_QWORD *)(v23 + 24)) & 0xC000000000000000uLL;
          v29 = 0;
          LODWORD(v47) = 0;
          goto LABEL_29;
        }
        if ( (unsigned int)MiIsPartitionCachingMemory(*((_QWORD *)qword_140E2EF88
                                                      + ((*(_QWORD *)(v23 + 40) >> 43) & 0x3FFLL))) )
        {
          v27 = MiHandlePartitionCachedFault(0LL, (__int64)(v16 << 25) >> 16, v26, v27);
          v48 = v27;
          if ( !v27 )
          {
            MiUnlockProtoPoolPage(v50, v20);
            goto LABEL_59;
          }
          v26 = i;
          v21 = *i;
        }
        v28 = *(_QWORD *)(v27 + 16) >> 16;
        if ( (*(_QWORD *)(v27 + 16) & 0x400LL) != 0 )
        {
          v28 = *(_QWORD *)(v27 + 16) >> 2;
        }
        if ( (v28 & 1) != 0 )
        {
          break;
        }
LABEL_27:
        v29 = MiUnlinkStandbyPfn(v26, v12);
        LODWORD(v47) = v29;
        v23 = v48;
        if ( v29 )
        {
          v35 = v45;
          if ( v29 == 3 )
          {
            v35 = -1073740023;
          }
          v45 = v35;
          v44 = v35;
        }
        else
        {
          v21 = *i;
          v29 = 0;
        }
LABEL_29:
        if ( v15 && !v29 )
        {
          locked = MiAddLockedPageCharge(v23, 0, (__int64)PrototypePteDirect, v23);
          v37 = v45;
          if ( !locked )
          {
            v37 = -1073741670;
          }
          v45 = v37;
          v44 = v37;
          v23 = v48;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v23 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        MiUnlockProtoPoolPage(v50, v20);
        if ( ListEntry )
        {
          MiIssuePageHeatList((int *)ListEntry, v30, v31);
          MiFreeTransitionPageHeatList(ListEntry);
          ListEntry = 0LL;
        }
        if ( v45 < 0 )
        {
          v32 = v45;
          goto LABEL_51;
        }
        PrototypePteDirect = i;
        if ( (_DWORD)v47 != 1 )
        {
          if ( (_DWORD)v47 != 2 )
          {
            if ( v15 )
            {
              v49 = MiMapFrame((unsigned __int64)v15, (v21 >> 12) & 0xFFFFFFFFFFLL);
            }
            v6 = (void *)a2;
            goto LABEL_38;
          }
          v32 = MmAccessFault(0LL, BugCheckParameter2, 0, 0LL);
          v44 = v32;
          if ( v32 < 0 )
          {
            goto LABEL_51;
          }
          PrototypePteDirect = i;
        }
      }
      ListEntry = (PSLIST_ENTRY)MiMakeTransitionHeatBatch(v27, 0LL, 0LL);
      if ( ListEntry != (PSLIST_ENTRY)-1LL )
      {
        v26 = i;
        goto LABEL_27;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v48 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      MiUnlockProtoPoolPage(v50, v20);
      MiReplenishTransitionPageHeatList();
      ListEntry = 0LL;
    }
  }
LABEL_39:
  v32 = 0;
  v52 = 0LL;
  BYTE1(v52) = v60;
  v33 = v49;
  if ( v49 )
  {
    LOBYTE(v52) = 0;
  }
  else
  {
    LOBYTE(v52) = 1;
    v33 = BugCheckParameter2;
  }
  v34 = (void *)(v33 + v56);
  if ( v13 )
  {
    if ( v60 )
    {
      RtlCopyFromUserNonTemporal(v34, v6, a4);
    }
    else
    {
      RtlCopyMemoryNonTemporal(v34, v6, a4);
    }
  }
  else if ( v60 )
  {
    RtlCopyFromUser(v34, v6, a4);
  }
  else
  {
    RtlCopyVolatileMemory(v34, v6, a4);
  }
LABEL_51:
  if ( v15 )
  {
    v38 = *v15;
    MiReleasePtes((__int64)&qword_140E369E8, (unsigned __int64)v15, 1u);
    if ( (v38 & 1) != 0 )
    {
      v40 = 48 * ((v38 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v39) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v39);
      }
      v59.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v40 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v59);
        }
        while ( *(__int64 *)(v40 + 24) < 0 );
      }
      MiRemoveLockedPageChargeAndDecRef(v40);
      _InterlockedAnd64((volatile signed __int64 *)(v40 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( CurrentIrql < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
      }
    }
  }
  return (unsigned int)v32;
}
