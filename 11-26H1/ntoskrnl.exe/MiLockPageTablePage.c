/*
 * XREFs of MiLockPageTablePage
 * Callers:
 *     MiHandleForkValidPrivatePte
 *     MiLockPageTableRange
 *     MiLockVirtualMemoryVa
 *     MiProbeLockFrame
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiCaptureDirtyBitToPfn
 *     MiChargePartitionResidentAvailable
 *     MiGetSystemRegionType
 *     MiIncrementPageTableLockCheckWrap
 *     MiIsProtoPoolPfnInNonPagedPool
 *     MiReleasePageFileInfo
 *     MiReturnResident
 */

__int64 __fastcall MiLockPageTablePage(__int64 BugCheckParameter2, int a2)
{
  __int64 v3; // rbx
  __int64 v4; // rsi
  unsigned int v5; // r12d
  __int64 v6; // r11
  unsigned __int64 v7; // rsi
  int v8; // r8d
  __int64 v9; // r13
  struct _KPRCB *CurrentPrcb; // rdx
  unsigned __int32 CachedResidentAvailable; // eax
  unsigned __int32 v12; // ett
  unsigned int i; // r14d
  unsigned int v14; // ebp
  __int64 v15; // r9
  unsigned __int64 v16; // rax
  __int64 result; // rax
  unsigned __int64 v18; // rsi
  struct _KPRCB *v19; // r8
  signed __int32 v20; // edx
  bool v21; // zf
  signed __int32 v22; // eax
  _KSCHEDULING_GROUP_POLICY v23; // [rsp+68h] [rbp+10h] BYREF
  __int64 v24; // [rsp+70h] [rbp+18h]

  v3 = BugCheckParameter2;
  if ( a2 != 1 )
  {
    if ( a2 )
    {
      v4 = 0LL;
      v24 = 0LL;
      if ( a2 != 2 && MiIsProtoPoolPfnInNonPagedPool(BugCheckParameter2) )
      {
        return 1LL;
      }
    }
    else
    {
      v4 = BugCheckParameter2;
      v24 = BugCheckParameter2;
    }
LABEL_4:
    v5 = 1;
    v6 = 0xFFFFFFFFFFLL;
    if ( a2 == 1 )
    {
      goto LABEL_5;
    }
    while ( 1 )
    {
      if ( (*(_QWORD *)(v3 + 24) & 0x3FFFFFFFFFFF0000LL) != 0 )
      {
        v23.Value = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v3 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v23);
          }
          while ( *(__int64 *)(v3 + 24) < 0 );
        }
        if ( a2 == 1 )
        {
          v6 = 0xFFFFFFFFFFLL;
          if ( v3 != 48 * (*(_QWORD *)(v4 + 40) & 0xFFFFFFFFFFLL) - 0x220000000000LL )
          {
            _InterlockedAnd64((volatile signed __int64 *)(v3 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            goto LABEL_5;
          }
        }
        if ( (*(_QWORD *)(v3 + 24) & 0x3FFFFFFFFFFF0000LL) != 0 )
        {
          result = MiIncrementPageTableLockCheckWrap(v3);
          _InterlockedAnd64((volatile signed __int64 *)(v3 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          return result;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v3 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      if ( a2 == 2 )
      {
        v7 = 3LL;
        v8 = 3;
      }
      else if ( a2 )
      {
        v7 = 1LL;
        v8 = 1;
      }
      else
      {
        v7 = 4LL;
        v8 = 4;
      }
      v9 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v3 + 40) >> 43) & 0x3FFLL));
      if ( (ULONG_PTR *)v9 == &MiSystemPartition )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        CachedResidentAvailable = CurrentPrcb->CachedResidentAvailable;
        while ( v7 <= CachedResidentAvailable && CachedResidentAvailable != -1 )
        {
          v12 = CachedResidentAvailable;
          CachedResidentAvailable = _InterlockedCompareExchange(
                                      (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                      CachedResidentAvailable - v8,
                                      CachedResidentAvailable);
          if ( v12 == CachedResidentAvailable )
          {
            goto LABEL_14;
          }
        }
      }
      result = MiChargePartitionResidentAvailable(v9, v7, 512LL);
      if ( !(_DWORD)result )
      {
        return result;
      }
LABEL_14:
      for ( i = 0; ; ++i )
      {
        if ( i >= v7 )
        {
          if ( i != v7 )
          {
LABEL_37:
            v18 = v7 - i;
            if ( (ULONG_PTR *)v9 == &MiSystemPartition )
            {
              v19 = KeGetCurrentPrcb();
              v20 = v19->CachedResidentAvailable;
              if ( v20 != -1 )
              {
                do
                {
                  if ( v18 + v20 > 0x100 || v18 >= 0x80000 )
                  {
                    break;
                  }
                  v22 = _InterlockedCompareExchange(
                          (volatile signed __int32 *)&v19->CachedResidentAvailable,
                          v20 + v18,
                          v20);
                  v21 = v20 == v22;
                  v20 = v22;
                  if ( v21 )
                  {
                    return v5;
                  }
                }
                while ( v22 != -1 );
                if ( v20 > 192
                  && v20 == _InterlockedCompareExchange(
                              (volatile signed __int32 *)&v19->CachedResidentAvailable,
                              192,
                              v20) )
                {
                  v18 += v20 - 192;
                }
              }
            }
            if ( v18 )
            {
              _InterlockedAdd64((volatile signed __int64 *)(v9 + 22528), v18);
            }
          }
          return v5;
        }
        v14 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v3 + 24), 0x3FuLL) )
        {
          do
          {
            if ( (++v14 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v14);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(__int64 *)(v3 + 24) < 0 );
        }
        if ( a2 == 1 && v3 != 48 * (*(_QWORD *)(v24 + 40) & 0xFFFFFFFFFFLL) - 0x220000000000LL )
        {
          break;
        }
        if ( i )
        {
          MiIncrementPageTableLockCheckWrap(v3);
        }
        else if ( !(unsigned int)MiIncrementPageTableLockCheckWrap(v3) )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v3 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v5 = 0;
          goto LABEL_37;
        }
        if ( (v15 & 0x3FFFFFFFFFFF0000LL) != 0 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v3 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          goto LABEL_37;
        }
        v16 = MiCaptureDirtyBitToPfn(v3);
        _InterlockedAnd64((volatile signed __int64 *)(v3 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( v16 )
        {
          MiReleasePageFileInfo(v9, v16, 1);
        }
        v3 = 48 * (*(_QWORD *)(v3 + 40) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v3 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      MiReturnResident(v9, v7 - i);
      v4 = v24;
LABEL_5:
      v3 = 48 * (v6 & *(_QWORD *)(v4 + 40)) - 0x220000000000LL;
    }
  }
  v4 = BugCheckParameter2;
  v24 = BugCheckParameter2;
  if ( (unsigned int)MiGetSystemRegionType(*(_QWORD *)(BugCheckParameter2 + 8) | 0x8000000000000000uLL) != 4 )
  {
    goto LABEL_4;
  }
  return 1LL;
}
