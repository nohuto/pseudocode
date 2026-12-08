/*
 * XREFs of MiJumpStackTarget
 * Callers:
 *     MiDoStackCopy
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeCanUseHaltOnAddress
 *     KeWakeAddressAll
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiHaltOnAddress
 *     MiCanStealKernelStack
 *     MiCheckSameSlabType
 *     MiGetLeafPfnBuddy
 *     MiGetPfnSlabType
 *     MiLockWorkingSetSharedAtDpc
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiStackTheftFreezeProcessors
 *     MiTradeStackPageFast
 *     MiTryLockPageTableUnordered
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

volatile signed __int32 *__fastcall MiJumpStackTarget(_QWORD *a1)
{
  __int64 v1; // rsi
  _QWORD *v2; // r15
  unsigned __int64 v3; // rdi
  signed __int32 v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // ebp
  char v7; // r14
  unsigned __int64 v8; // rdi
  signed __int32 v9; // eax
  unsigned int v10; // ebx
  unsigned int v11; // ebp
  char v12; // r14
  signed __int32 v13; // edx
  volatile signed __int32 v14; // ecx
  unsigned int v15; // esi
  volatile signed __int32 *result; // rax
  signed __int32 v17; // edx
  volatile signed __int32 v18; // ecx
  int v19; // esi
  __int64 v20; // r15
  __m128i *v21; // rbx
  __int64 v22; // r14
  unsigned __int64 v23; // rdi
  __int16 v24; // bp
  unsigned __int64 v25; // rdx
  __int64 v26; // r12
  unsigned int v27; // r8d
  __int64 v28; // r14
  int PfnSlabType; // eax
  int v30; // r8d
  int v31; // r9d
  int v32; // eax
  char v33; // bp
  _QWORD *v34; // [rsp+60h] [rbp+8h] BYREF
  _KSCHEDULING_GROUP_POLICY v35; // [rsp+68h] [rbp+10h] BYREF

  v34 = a1;
  v1 = *a1;
  v2 = a1;
  v3 = a1[2];
  v4 = _InterlockedDecrement((volatile signed __int32 *)v3);
  v5 = ~v4 & 0x80000000;
  if ( (v4 & 0x3FFFFFFF) != 0 )
  {
    v6 = 0;
    v7 = 0;
    if ( (*(_DWORD *)v3 & 0x80000000) != v5 )
    {
      do
      {
        if ( (++v6 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          ++v7;
          if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v7 & 7) == 0 )
          {
            v13 = *(_DWORD *)v3;
            if ( (*(_DWORD *)v3 & 0x80000000) != v5 )
            {
              v14 = *(_DWORD *)v3;
              do
              {
                v15 = v13 | 0x40000000;
                v13 = _InterlockedCompareExchange((volatile signed __int32 *)v3, v13 | 0x40000000, v13);
                if ( v13 == v14 )
                {
                  do
                  {
                    v35.Value = v15;
                    KiHaltOnAddress(v3, &v35, 4LL);
                    v13 = *(_DWORD *)v3;
                  }
                  while ( *(_DWORD *)v3 == v15 );
                }
                v14 = v13;
              }
              while ( (v13 & 0x80000000) != v5 );
            }
          }
          else
          {
            HvlNotifyLongSpinWait(v6);
          }
        }
        else
        {
          _mm_pause();
        }
      }
      while ( (*(_DWORD *)v3 & 0x80000000) != v5 );
      v2 = v34;
    }
    goto LABEL_7;
  }
  if ( (_InterlockedExchange((volatile __int32 *)v3, *(_DWORD *)(v3 + 4) | v5) & 0x40000000) != 0 )
  {
    KeWakeAddressAll(v3);
  }
  if ( !*(_DWORD *)(v1 + 32) )
  {
    v20 = *(_QWORD *)(v1 + 56);
    v21 = (__m128i *)(48LL * *(_QWORD *)v1 - 0x220000000000LL);
    v22 = *(_QWORD *)(v1 + 8);
    v23 = 0LL;
    v24 = (*(_QWORD *)(v1 + 48) != 0LL) + 1;
    MiLockWorkingSetSharedAtDpc(v20);
    v35.Value = 0;
    while ( _interlockedbittestandset64(&v21[1].m128i_i32[2], 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v35);
      }
      while ( v21[1].m128i_i64[1] < 0 );
    }
    v26 = *(_QWORD *)(v1 + 40);
    if ( (((unsigned __int64)v21[2].m128i_i64[1] >> 43) & 0x3FF) == **(_WORD **)(v1 + 24)
      && MiCanStealKernelStack(v21, v24)
      && MiGetLeafPfnBuddy(v21, 1LL) != -32LL )
    {
      if ( MiGetLeafPfnBuddy(v21, v27) )
      {
        v28 = 48 * v22 - 0x220000000000LL;
        MiGetPfnSlabType(v28);
        PfnSlabType = MiGetPfnSlabType((__int64)v21);
        if ( MiCheckSameSlabType((__int64)v21, PfnSlabType, v28, v31, v30) )
        {
          v25 = v21->m128i_u64[1];
          if ( v26 == (__int64)(v25 << 25) >> 16 )
          {
            v23 = ((v25 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
            if ( (unsigned int)MiTryLockPageTableUnordered(v20, v23) )
            {
              if ( v23 )
              {
                v33 = byte_140E2DA49 & 1;
                if ( *(_QWORD *)(v1 + 48) )
                {
                  MiRemoveLockedPageChargeAndDecRef((__int64)v21);
                  *(_QWORD *)(v1 + 48) = 0LL;
                }
                if ( !v33 || !(unsigned int)MiTradeStackPageFast(v21, v28) )
                {
                  MiStackTheftFreezeProcessors((_QWORD *)v1);
                }
                v32 = 0;
                goto LABEL_55;
              }
            }
            else
            {
              v23 = 0LL;
            }
          }
        }
      }
    }
    v32 = -1073740748;
LABEL_55:
    *(_DWORD *)(v1 + 32) = v32;
    _InterlockedAnd64(&v21[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
    if ( v23 )
    {
      MiUnlockPageTableInternal(v20, v23);
    }
    LOBYTE(v25) = 17;
    MiUnlockWorkingSetShared(v20, v25);
    v2 = v34;
  }
LABEL_7:
  v8 = v2[2];
  v9 = _InterlockedDecrement((volatile signed __int32 *)v8);
  v10 = ~v9 & 0x80000000;
  if ( (v9 & 0x3FFFFFFF) != 0 )
  {
    v11 = 0;
    v12 = 0;
    while ( (*(_DWORD *)v8 & 0x80000000) != v10 )
    {
      if ( (++v11 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v12;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v12 & 7) == 0 )
        {
          v17 = *(_DWORD *)v8;
          if ( (*(_DWORD *)v8 & 0x80000000) != v10 )
          {
            v18 = *(_DWORD *)v8;
            do
            {
              v19 = v17 | 0x40000000;
              v17 = _InterlockedCompareExchange((volatile signed __int32 *)v8, v17 | 0x40000000, v17);
              if ( v17 == v18 )
              {
                do
                {
                  LODWORD(v34) = v19;
                  KiHaltOnAddress(v8, &v34, 4LL);
                  v17 = *(_DWORD *)v8;
                }
                while ( *(_DWORD *)v8 == v19 );
              }
              v18 = v17;
            }
            while ( (v17 & 0x80000000) != v10 );
          }
        }
        else
        {
          HvlNotifyLongSpinWait(v11);
        }
      }
      else
      {
        _mm_pause();
      }
    }
  }
  else if ( (_InterlockedExchange((volatile __int32 *)v8, *(_DWORD *)(v8 + 4) | v10) & 0x40000000) != 0 )
  {
    KeWakeAddressAll(v8);
  }
  result = (volatile signed __int32 *)v2[1];
  _InterlockedDecrement(result);
  return result;
}
