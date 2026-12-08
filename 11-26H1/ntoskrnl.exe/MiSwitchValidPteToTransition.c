/*
 * XREFs of MiSwitchValidPteToTransition
 * Callers:
 *     MiSwitchToTransition
 * Callees:
 *     ExAcquireRundownProtectionCacheAware
 *     KeYieldProcessorEx
 *     MiAddLockedPageCharge
 *     MiCaptureWriteWatchDirtyBit
 *     MiMakeDemandZeroPte
 *     MiMakeTransitionPte
 *     MiReturnResident
 *     MiSetPfnContainingFrame
 *     MiUnlinkPageChainHead
 *     MiUpdateProtectionMask
 */

unsigned __int64 __fastcall MiSwitchValidPteToTransition(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // r8
  unsigned __int64 v3; // rbp
  ULONG_PTR v4; // rsi
  __int64 *v6; // r12
  __int64 v7; // rdi
  ULONG_PTR v8; // rbx
  unsigned __int64 v9; // rax
  __int64 *v10; // rdi
  __int64 v11; // r15
  __int64 v12; // rbx
  __int64 v13; // r8
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  unsigned __int16 v16; // r8
  _KSCHEDULING_GROUP_POLICY v18; // [rsp+70h] [rbp+8h] BYREF
  int updated; // [rsp+78h] [rbp+10h]

  v2 = *(_QWORD *)(a1 + 88);
  v3 = (a2 & 0xFFFFFFFFFFFFF000uLL | 0xFF8) + 8;
  v4 = a2;
  if ( v3 > *(_QWORD *)(a1 + 80) )
  {
    v3 = *(_QWORD *)(a1 + 80);
  }
  v6 = (__int64 *)(*(_QWORD *)a1 + 48LL + 8 * v2);
  *(_QWORD *)(a1 + 88) = v2 + ((__int64)(v3 - a2) >> 3);
  v7 = a1 + 48;
  while ( v4 < v3 )
  {
    v8 = *(_QWORD *)v4;
    if ( (*(_QWORD *)v4 & 1) == 0 )
    {
      KeBugCheckEx(0x1Au, 0x41200uLL, v4, *(_QWORD *)v4, *(_QWORD *)a1);
    }
    v9 = (v8 >> 12) & 0xFFFFFFFFFFLL;
    if ( v9 <= qword_140E2DB60 && ((*(_QWORD *)(48 * v9 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
    {
      v15 = 48 * v9 - 0x220000000000LL;
      if ( (*(_QWORD *)(48 * v9 - 0x21FFFFFFFFF8LL) | 0x8000000000000000uLL) == v4 )
      {
        KeBugCheckEx(0x1Au, 0x6080uLL, v4, v8, 48 * v9 - 0x220000000000LL);
      }
      if ( (*(_QWORD *)(v15 + 40) & 0x10000000000LL) != 0
        || (v16 = 1, (*(_QWORD *)(v15 + 40) & 0xFFFFFFFFFFLL) == 0x3FFFFFFFFELL) )
      {
        v16 = 2;
      }
      if ( (unsigned __int16)*(_DWORD *)(48 * v9 - 0x21FFFFFFFFE0LL) < v16 )
      {
        KeBugCheckEx(0x1Au, 0x6081uLL, v4, v8, 48 * v9 - 0x220000000000LL);
      }
    }
    if ( (v8 & 0x42) != 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 48LL) & 0x180000) == 0x180000 )
    {
      MiCaptureWriteWatchDirtyBit(
        (__int64)KeGetCurrentThread()->ApcState.Process,
        (__int64)(v4 << 25) >> 16,
        *(struct _LIST_ENTRY **)(a1 + 8));
    }
    v10 = MiUnlinkPageChainHead(v7);
    v11 = (__int64)(v10 + 0x44000000000LL) / 48;
    updated = MiUpdateProtectionMask((v8 & 0x800) != 0 ? 4 : 1, *(_DWORD *)(a1 + 16));
    v10[2] = MiMakeDemandZeroPte(updated);
    v12 = *(_QWORD *)(a1 + 24);
    if ( !*(_QWORD *)(v12 + 256) )
    {
      *(_QWORD *)(v12 + 256) = v10;
      *(_QWORD *)(v12 + 152) = KeGetCurrentThread();
      *(_DWORD *)(v12 + 80) = 0;
      *(_QWORD *)(v12 + 88) = 0LL;
      *(_DWORD *)(v12 + 188) |= 0x80u;
    }
    MiSetPfnContainingFrame((__int64)v10, *(_QWORD *)(a1 + 40));
    v18.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)v10 + 6, 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v18);
      }
      while ( v10[3] < 0 );
    }
    *((_DWORD *)v10 + 8) |= 0x200000u;
    *v10 = v12 + 32;
    v10[3] &= 0xC000000000000000uLL;
    MiAddLockedPageCharge((__int64)v10, 1, v13, v14);
    v10[1] = v4;
    *((_DWORD *)v10 + 8) = v10[4] & 0xFFF8FFFF | 0x20000;
    if ( (v10[5] & 0x20000000000000LL) == 0 )
    {
      *((_DWORD *)v10 + 8) = ((char)*(_DWORD *)(a1 + 72) << 24) ^ (*((_DWORD *)v10 + 8) ^ ((char)*(_DWORD *)(a1 + 72) << 24)) & 0xF8FFFFFF;
    }
    if ( (((unsigned __int64)v10[5] >> 43) & 0x3FF) != 0 )
    {
      ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(a1 + 32) + 3176LL));
    }
    _InterlockedAnd64(v10 + 3, 0x7FFFFFFFFFFFFFFFuLL);
    MiReturnResident(*(_QWORD *)(a1 + 32), 1uLL);
    *(_QWORD *)v4 = MiMakeTransitionPte(v11, updated);
    v7 = a1 + 48;
    *v6++ = v11;
    v4 += 8LL;
  }
  return v4;
}
