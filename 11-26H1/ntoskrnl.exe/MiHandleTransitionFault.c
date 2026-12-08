/*
 * XREFs of MiHandleTransitionFault
 * Callers:
 *     MiResolveTransitionFault
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeSetEvent
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiAddLockedPageCharge
 *     MiDiscardTransitionPfnEx
 *     MiFreeInPageSupportBlock
 *     MiImagePageOk
 *     MiIsProtoPoolPfnInNonPagedPool
 *     MiLocateAddress
 *     MiLockVadTree
 *     MiMakeTransitionHeatBatch
 *     MiMigratePfn
 *     MiReleaseFreshPageAtDpc
 *     MiReleaseNonPagedResources
 *     MiRemoveLockedPageCharge
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiSoftFaultClusterTradeAcquireLocks
 *     MiSoftFaultClusterTradeGetPage
 *     MiSoftFaultClusterTradeInitialize
 *     MiSoftFaultClusterTradePageFinish
 *     MiSoftFaultClusterTradeReleaseLocks
 *     MiUnlinkPageFromListEx
 *     MiUnlockProtoPoolPage
 *     MiUnlockVadTree
 */

__int64 __fastcall MiHandleTransitionFault(
        unsigned __int64 *a1,
        unsigned __int64 *a2,
        __int64 a3,
        ULONG_PTR *BugCheckParameter4,
        _QWORD *a5,
        unsigned __int64 a6,
        PSLIST_ENTRY *a7)
{
  PSLIST_ENTRY *v7; // rbp
  _QWORD *v9; // r15
  const __m128i *v10; // rdi
  __int64 v11; // rax
  struct _LIST_ENTRY *Address; // rbx
  ULONG_PTR v15; // rdx
  unsigned __int64 v16; // r12
  ULONG_PTR v17; // rax
  ULONG_PTR v18; // rdx
  _KPROCESS *Process; // rcx
  __int64 v20; // rax
  volatile _KAFFINITY_EX *ActiveProcessors; // rdx
  int v22; // r12d
  char v23; // cl
  unsigned int Flink; // ecx
  __int64 v25; // r12
  const __m128i *v26; // rbx
  unsigned int *TransitionHeatBatch; // rax
  unsigned int v29; // ebx
  __int64 v30; // rbx
  unsigned __int64 v31; // rbx
  unsigned __int64 v32; // rdx
  __int64 v33; // rax
  _QWORD *v34; // rax
  PSLIST_ENTRY v35; // rbx
  unsigned __int64 v36; // rbx
  __int64 v37; // r8
  unsigned __int64 v38; // r9
  __int64 v39; // rbx
  unsigned __int64 v40; // rbx
  int Page; // eax
  __int64 v42[3]; // [rsp+30h] [rbp-88h] BYREF
  struct _LIST_ENTRY *v43; // [rsp+48h] [rbp-70h]
  __int128 v44; // [rsp+50h] [rbp-68h]
  __int128 v45; // [rsp+60h] [rbp-58h]
  __int128 v46; // [rsp+70h] [rbp-48h]
  __int64 v47; // [rsp+80h] [rbp-38h]
  __int64 v48; // [rsp+D8h] [rbp+20h]

  v7 = a7;
  v9 = a5;
  v10 = (const __m128i *)BugCheckParameter4;
  v11 = BugCheckParameter4[5];
  *a7 = 0LL;
  *v9 = 0LL;
  if ( v11 >= 0 && a2 != (unsigned __int64 *)(BugCheckParameter4[1] | 0x8000000000000000uLL) )
  {
    KeBugCheckEx(0x1Au, 0x888AuLL, (ULONG_PTR)a2, BugCheckParameter4[1], (ULONG_PTR)BugCheckParameter4);
  }
  Address = 0LL;
  v15 = BugCheckParameter4[2];
  v16 = *a1;
  v17 = v15 >> 2;
  v18 = v15 >> 16;
  if ( (BugCheckParameter4[2] & 0x400) != 0 )
  {
    LOBYTE(v18) = v17;
  }
  if ( (v18 & 1) != 0 )
  {
    if ( v16 < 0x7FFFFFFF0000LL && (BugCheckParameter4[5] & 0x8000000000000000uLL) == 0LL )
    {
      MiLockVadTree(1);
      Address = MiLocateAddress(v16);
      MiUnlockVadTree(1, 0x11u);
    }
    TransitionHeatBatch = MiMakeTransitionHeatBatch((ULONG_PTR)v10, (__int64)Address, 0LL);
    a1[15] = (unsigned __int64)TransitionHeatBatch;
    if ( TransitionHeatBatch )
    {
      _InterlockedAnd64(&v10[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
      if ( a3 )
      {
        v29 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(a3 + 24), 0x3FuLL) )
        {
          do
          {
            if ( (++v29 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v29);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(__int64 *)(a3 + 24) < 0 );
        }
        if ( ((*(_QWORD *)a3 >> 1) & 0x7FFFFFFFFFFLL) != 0 )
        {
          v31 = *(_QWORD *)a3 & 0xFFFFFFFFFFELL | 0xFFFFF00000000000uLL;
          v32 = *(_QWORD *)(8 * v31);
          v30 = 8 * v31;
          if ( v32 == v30 )
          {
            *(_QWORD *)a3 &= 0xFFFFF00000000001uLL;
          }
          else
          {
            if ( *(_QWORD *)(v32 + 8) != v30 || (v33 = *(_QWORD *)v32, *(_QWORD *)(*(_QWORD *)v32 + 8LL) != v32) )
            {
              __fastfail(3u);
            }
            *(_QWORD *)v30 = v33;
            *(_QWORD *)(v33 + 8) = v30;
            if ( *(_QWORD *)v30 == v30 )
            {
              *(_QWORD *)v32 = v32;
              v34 = (_QWORD *)v32;
            }
            else
            {
              *(_QWORD *)(*(_QWORD *)v30 + 8LL) = v32;
              v34 = *(_QWORD **)(v30 + 8);
              *v34 = v32;
            }
            *(_QWORD *)(v32 + 8) = v34;
            *(_QWORD *)a3 = (v32 >> 3) ^ (*(_QWORD *)a3 ^ (v32 >> 3)) & 0xFFFFF00000000001uLL;
          }
        }
        else
        {
          *(_DWORD *)(a3 + 32) &= ~0x200000u;
          v30 = 0LL;
        }
        if ( !MiIsProtoPoolPfnInNonPagedPool(a3) )
        {
          MiRemoveLockedPageChargeAndDecRef(a3);
        }
        if ( v30 )
        {
          *(_DWORD *)(v30 + 16) = 1;
        }
        _InterlockedAnd64((volatile signed __int64 *)(a3 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      return 3221226548LL;
    }
  }
  if ( MiImagePageOk(v16, (__int64)v10, a3, Address) )
  {
    if ( (MiUnlinkPageFromListEx((ULONG_PTR)v10, 0) & 3) == 0 )
    {
      if ( (v10[2].m128i_i64[1] & 0x20000000000000LL) != 0 )
      {
LABEL_26:
        v10[1].m128i_i64[1] = v10[1].m128i_i64[1] & 0xC000000000000000uLL | 1;
        v10[2].m128i_i32[0] = (v10[2].m128i_i32[0] + 1) ^ (v10[2].m128i_i32[0] ^ (v10[2].m128i_i32[0] + 1)) & 0xFFFF0000;
        v10[2].m128i_i32[0] = v10[2].m128i_i32[0] & 0xFFF8FFFF | 0x60000;
        return 0LL;
      }
      LOBYTE(a7) = 0;
      if ( v16 >= 0x7FFFFFFF0000LL || (unsigned __int16)v10[2].m128i_i32[0] )
      {
        goto LABEL_24;
      }
      v42[2] = (__int64)v10;
      v47 = 0LL;
      v44 = 0LL;
      v45 = 0LL;
      v46 = 0LL;
      Process = KeGetCurrentThread()->ApcState.Process;
      v20 = v10[2].m128i_i64[1];
      v43 = Address;
      v42[0] = (__int64)a1;
      ActiveProcessors = Process[2].ActiveProcessors;
      v42[1] = a3;
      if ( v20 >= 0 )
      {
        v22 = 0;
        if ( !ActiveProcessors[5].StaticBitmap[5] )
        {
          goto LABEL_18;
        }
      }
      else
      {
        if ( (v10[1].m128i_i32[0] & 0x400LL) != 0 )
        {
          goto LABEL_18;
        }
        v22 = 1;
        if ( !ActiveProcessors[5].StaticBitmap[6] )
        {
          goto LABEL_18;
        }
      }
      if ( byte_140E3C0E6 )
      {
        v23 = *(_BYTE *)(qword_140E3D480 + 2 * ((unsigned __int64)((__int64)v10[0x22000000000LL].m128i_i64 / 48) >> 9));
        if ( v23 )
        {
          if ( v23 != 10 )
          {
            goto LABEL_18;
          }
        }
      }
      if ( !Address )
      {
        v36 = *a1;
        MiLockVadTree(1);
        Address = MiLocateAddress(v36);
        MiUnlockVadTree(1, 0x11u);
        if ( !Address )
        {
          goto LABEL_18;
        }
        v43 = Address;
      }
      Flink = (unsigned int)Address[3].Flink;
      if ( MiVadPageSizes[(Flink >> 17) & 3] == 16 )
      {
        if ( v22 )
        {
          if ( (Flink & 0x80000) != 0 )
          {
            goto LABEL_18;
          }
        }
        else if ( (Flink & 0x80000) == 0 )
        {
          goto LABEL_18;
        }
        if ( (unsigned int)MiSoftFaultClusterTradeInitialize((__int64)v42, (__int64)a2, &a7) )
        {
          v39 = *((_QWORD *)&v45 + 1);
          v10[1].m128i_i64[1] &= 0xC000000000000000uLL;
          v48 = v39;
          if ( (unsigned int)MiAddLockedPageCharge((__int64)v10, 0, v37, v38) )
          {
            MiSoftFaultClusterTradeReleaseLocks(v42);
            v40 = a6;
            Page = MiSoftFaultClusterTradeGetPage(v42, a6);
            v25 = *((_QWORD *)&v46 + 1);
            LODWORD(a5) = Page;
            if ( !(unsigned int)MiSoftFaultClusterTradeAcquireLocks((__int64)v42, (ULONG_PTR)a2, a2, v40) )
            {
              if ( (int)a5 >= 0 )
              {
                _InterlockedAnd64(&v10[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
                MiReleaseFreshPageAtDpc(v25);
                MiReleaseNonPagedResources(v48, 1uLL);
                LODWORD(a5) = 0;
                while ( _interlockedbittestandset64(&v10[1].m128i_i32[2], 0x3FuLL) )
                {
                  do
                  {
                    KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&a5);
                  }
                  while ( v10[1].m128i_i64[1] < 0 );
                }
              }
              MiRemoveLockedPageChargeAndDecRef((__int64)v10);
              v25 = 0LL;
              v26 = 0LL;
              goto LABEL_62;
            }
            if ( (int)a5 >= 0 )
            {
              MiSoftFaultClusterTradePageFinish(v42, (__int64 *)a2, v40);
              LOBYTE(a7) = 1;
LABEL_19:
              v26 = (const __m128i *)v25;
              if ( v25 )
              {
                if ( v10 != (const __m128i *)v25 )
                {
                  *v9 = v25;
                  v10 = (const __m128i *)v25;
                }
LABEL_22:
                if ( (_BYTE)a7 )
                {
                  goto LABEL_25;
                }
                if ( !v25 )
                {
LABEL_59:
                  v35 = *v7;
                  if ( *v7 )
                  {
                    if ( SLODWORD(v35[11].Next) > 1 )
                    {
                      KeSetEvent((PRKEVENT)(&v35[3].Next + 1), 0, 0);
                    }
                    MiFreeInPageSupportBlock(v35);
                    *v7 = 0LL;
                  }
                  return 3221226548LL;
                }
LABEL_24:
                v26 = MiMigratePfn(a1, v10, a3, v7);
                *v9 = v26;
                v10 = v26;
LABEL_25:
                if ( v26 )
                {
                  goto LABEL_26;
                }
                goto LABEL_59;
              }
LABEL_62:
              _InterlockedAnd64(&v10[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
              if ( a3 )
              {
                MiUnlockProtoPoolPage(a3, 0x11u);
              }
              goto LABEL_22;
            }
            MiRemoveLockedPageCharge((__int64)v10);
          }
          else if ( BYTE8(v44) == 1 )
          {
            MiReleaseNonPagedResources(v39, 1uLL);
          }
        }
      }
LABEL_18:
      v25 = (__int64)v10;
      goto LABEL_19;
    }
    MiDiscardTransitionPfnEx((ULONG_PTR)v10, 0);
    _InterlockedAnd64(&v10[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
    if ( !a3 )
    {
      return 3221226548LL;
    }
    MiUnlockProtoPoolPage(a3, 0x11u);
    return 3221226548LL;
  }
  else
  {
    _InterlockedAnd64(&v10[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
    if ( a3 )
    {
      MiUnlockProtoPoolPage(a3, 0x11u);
    }
    return 3221226536LL;
  }
}
