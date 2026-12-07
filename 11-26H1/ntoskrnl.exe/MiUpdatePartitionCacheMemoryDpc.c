/*
 * XREFs of MiUpdatePartitionCacheMemoryDpc
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KeCanUseHaltOnAddress
 *     KeWakeAddressAll
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiHaltOnAddress
 *     MiIsPartitionEligibleForCaching
 */

__int64 __fastcall MiUpdatePartitionCacheMemoryDpc(
        __int64 a1,
        __int64 a2,
        volatile signed __int32 *a3,
        unsigned __int64 a4)
{
  signed __int32 v7; // eax
  unsigned int v8; // edi
  __int64 v9; // rdi
  int IsPartitionEligibleForCaching; // eax
  volatile signed __int32 v11; // eax
  unsigned int v12; // ebp
  char v13; // r14
  signed __int32 v14; // edx
  volatile signed __int32 v15; // ecx
  int v16; // esi
  __int64 result; // rax
  unsigned int v18; // edi
  unsigned int v19; // ebp
  char v20; // r14
  signed __int32 v21; // edx
  volatile signed __int32 v22; // ecx
  int v23; // esi
  __int64 v24; // [rsp+58h] [rbp+10h] BYREF

  v7 = _InterlockedDecrement((volatile signed __int32 *)a4);
  v8 = ~v7 & 0x80000000;
  if ( (v7 & 0x3FFFFFFF) != 0 )
  {
    v11 = *(_DWORD *)a4;
    v12 = 0;
    v13 = 0;
    while ( (v11 & 0x80000000) != v8 )
    {
      if ( (++v12 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v13;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v13 & 7) == 0 )
        {
          v14 = *(_DWORD *)a4;
          if ( (*(_DWORD *)a4 & 0x80000000) != v8 )
          {
            v15 = *(_DWORD *)a4;
            do
            {
              v16 = v14 | 0x40000000;
              v14 = _InterlockedCompareExchange((volatile signed __int32 *)a4, v14 | 0x40000000, v14);
              if ( v14 == v15 )
              {
                do
                {
                  LODWORD(v24) = v16;
                  KiHaltOnAddress(a4, &v24, 4LL);
                  v14 = *(_DWORD *)a4;
                }
                while ( *(_DWORD *)a4 == v16 );
              }
              v15 = v14;
            }
            while ( (v14 & 0x80000000) != v8 );
          }
        }
        else
        {
          HvlNotifyLongSpinWait(v12);
        }
      }
      else
      {
        _mm_pause();
      }
      v11 = *(_DWORD *)a4;
    }
  }
  else
  {
    if ( (_InterlockedExchange((volatile __int32 *)a4, *(_DWORD *)(a4 + 4) | v8) & 0x40000000) != 0 )
    {
      KeWakeAddressAll(a4);
    }
    v9 = *(_QWORD *)a2;
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E2EF40);
    if ( *(_DWORD *)(a2 + 8) )
    {
      *(_QWORD *)(**(_QWORD **)(*(_QWORD *)(v9 + 256) + 72LL) + 544LL) = 0LL;
      *(_DWORD *)(a2 + 12) = 0;
    }
    else
    {
      IsPartitionEligibleForCaching = MiIsPartitionEligibleForCaching(v9);
      *(_DWORD *)(a2 + 12) = IsPartitionEligibleForCaching;
      if ( !IsPartitionEligibleForCaching )
      {
        _InterlockedOr((volatile signed __int32 *)(v9 + 4), 0x100u);
        *(_QWORD *)(**(_QWORD **)(*(_QWORD *)(v9 + 256) + 72LL) + 544LL) = v9;
      }
    }
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2EF40);
  }
  result = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)a4);
  v18 = ~(_DWORD)result & 0x80000000;
  if ( (result & 0x3FFFFFFF) != 0 )
  {
    v19 = 0;
    v20 = 0;
    while ( 1 )
    {
      result = *(_DWORD *)a4 & 0x80000000;
      if ( (_DWORD)result == v18 )
      {
        break;
      }
      if ( (++v19 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v20;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v20 & 7) == 0 )
        {
          v21 = *(_DWORD *)a4;
          if ( (*(_DWORD *)a4 & 0x80000000) != v18 )
          {
            v22 = *(_DWORD *)a4;
            do
            {
              v23 = v21 | 0x40000000;
              v21 = _InterlockedCompareExchange((volatile signed __int32 *)a4, v21 | 0x40000000, v21);
              if ( v21 == v22 )
              {
                do
                {
                  LODWORD(v24) = v23;
                  KiHaltOnAddress(a4, &v24, 4LL);
                  v21 = *(_DWORD *)a4;
                }
                while ( *(_DWORD *)a4 == v23 );
              }
              v22 = v21;
            }
            while ( (v21 & 0x80000000) != v18 );
          }
        }
        else
        {
          HvlNotifyLongSpinWait(v19);
        }
      }
      else
      {
        _mm_pause();
      }
    }
  }
  else if ( (_InterlockedExchange((volatile __int32 *)a4, *(_DWORD *)(a4 + 4) | v18) & 0x40000000) != 0 )
  {
    result = KeWakeAddressAll(a4);
  }
  _InterlockedDecrement(a3);
  return result;
}
