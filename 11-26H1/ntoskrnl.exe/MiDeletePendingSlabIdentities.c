/*
 * XREFs of MiDeletePendingSlabIdentities
 * Callers:
 *     MiCreateSlabIdentity
 *     MiDefragmentAllSlabAllocators
 *     MiDeletePartitionSlabState
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiEnumerateSlabAllocatorsEx
 */

unsigned __int64 __fastcall MiDeletePendingSlabIdentities(__int64 a1, int a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rsi
  unsigned __int64 *v6; // rdi
  AutoBoost *v7; // rax
  void *v8; // rdx
  AutoBoost *v9; // rbx
  unsigned int v10; // r8d
  unsigned int v11; // r11d
  __int64 v12; // rdi
  unsigned __int64 v13; // rbx
  unsigned int *v14; // rdx
  unsigned int i; // r10d
  __int64 v16; // rcx
  unsigned int v17; // r9d
  int j; // eax
  unsigned int *v19; // rcx
  unsigned __int64 v20; // rax
  unsigned int v21; // eax
  unsigned __int64 result; // rax
  unsigned int v23; // r9d
  unsigned int *v24; // rdx
  unsigned int k; // r8d
  __int64 v26; // rcx
  unsigned int v27; // r10d
  int m; // eax
  unsigned int *v29; // rcx
  __int64 v31; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v32; // [rsp+38h] [rbp-18h]

  CurrentThread = 0LL;
  v31 = 0LL;
  if ( !a2 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    v6 = (unsigned __int64 *)(a1 + 22072);
    v7 = (AutoBoost *)KeAbPreAcquire(a1 + 22072, 0LL, 0LL, a4);
    v9 = v7;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v6, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v6, v7, (struct _KTHREAD *)v6);
    }
    if ( v9 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v9, v8);
      }
      else
      {
        *((_BYTE *)v9 + 10) = 1;
      }
    }
  }
  v10 = 0;
  v32 = 64;
  while ( 1 )
  {
    v11 = *(_DWORD *)(a1 + 22040);
    if ( v11 <= v10 )
    {
      break;
    }
    v12 = *(_QWORD *)(a1 + 22048);
    v13 = v12 + 4 * ((unsigned __int64)(v11 - 1) >> 5);
    v14 = (unsigned int *)(v12 + 4 * ((unsigned __int64)v10 >> 5));
    for ( i = *v14 & (-1 << (v10 & 0x1F)); !i; i = *v14 )
    {
      if ( (unsigned __int64)++v14 > v13 )
      {
        goto LABEL_29;
      }
    }
    _BitScanForward64((unsigned __int64 *)&v16, i);
    v17 = v16 + 32 * (((__int64)v14 - v12) >> 2);
    if ( v17 > v11 )
    {
      break;
    }
    for ( j = i | ((1 << v16) - 1); ; j = *v14 )
    {
      v20 = (unsigned int)~j;
      if ( (_DWORD)v20 )
      {
        _BitScanForward64(&v20, v20);
        goto LABEL_20;
      }
      v19 = v14++;
      if ( (unsigned __int64)v14 > v13 )
      {
        break;
      }
    }
    LODWORD(v20) = 32;
    v14 = v19;
LABEL_20:
    v10 = *(_DWORD *)(a1 + 22040);
    v21 = 32 * (((__int64)v14 - v12) >> 2) + v20;
    if ( v21 <= v11 )
    {
      v10 = v21;
    }
    if ( v10 == v17 )
    {
      break;
    }
    for ( ; (unsigned __int8)v17 < (unsigned __int8)v10; LOBYTE(v17) = v17 + 1 )
    {
      if ( !*(_QWORD *)(a1 + 8LL * (unsigned __int8)v17 + 21528) )
      {
        *((_BYTE *)&v31 + ((unsigned __int64)(unsigned __int8)v17 >> 3)) |= 1 << (v17 & 7);
      }
    }
  }
LABEL_29:
  if ( v32 < 0x40 || (_DWORD)v31 )
  {
LABEL_35:
    result = MiEnumerateSlabAllocatorsEx(a1, (__int64)MiDeleteSlabEntriesForIdentity, 0LL, 0xFFFFFFFF, 8u);
    v23 = 0;
    while ( v23 < 0x40 )
    {
      v24 = (unsigned int *)&v31 + ((unsigned __int64)v23 >> 5);
      for ( k = *v24 & (-1 << (v23 & 0x1F)); !k; k = *v24 )
      {
        ++v24;
        result = (unsigned __int64)&v31 + 4;
        if ( v24 > (unsigned int *)&v31 + 1 )
        {
          goto LABEL_50;
        }
      }
      result = k;
      _BitScanForward64((unsigned __int64 *)&v26, k);
      v27 = v26 + 32 * (((char *)v24 - (char *)&v31) >> 2);
      if ( v27 > 0x40 )
      {
        break;
      }
      for ( m = k | ((1 << v26) - 1); ; m = *v24 )
      {
        result = (unsigned int)~m;
        if ( (_DWORD)result )
        {
          _BitScanForward64(&result, result);
          goto LABEL_47;
        }
        v29 = v24++;
        if ( v24 > (unsigned int *)&v31 + 1 )
        {
          break;
        }
      }
      result = 32LL;
      v24 = v29;
LABEL_47:
      v23 = 32 * (((char *)v24 - (char *)&v31) >> 2) + result;
      if ( v23 > 0x40 )
      {
        v23 = 64;
      }
      if ( v23 == v27 )
      {
        break;
      }
      while ( (unsigned __int8)v27 < (unsigned __int8)v23 )
      {
        result = v27 & 7;
        *(_BYTE *)(((unsigned __int64)(unsigned __int8)v27 >> 3) + *(_QWORD *)(a1 + 22048)) &= ~(1 << result);
        LOBYTE(v27) = v27 + 1;
      }
    }
  }
  else
  {
    for ( result = (unsigned __int64)&v31 + 4; (__int64 *)result != (__int64 *)((char *)&v31 + 4); result += 4LL )
    {
      if ( *(_DWORD *)result )
      {
        goto LABEL_35;
      }
    }
  }
LABEL_50:
  if ( !a2 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 22072), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 22072));
    }
    KeAbPostRelease(a1 + 22072);
    result = 1LL;
    if ( CurrentThread->SpecialApcDisable++ == -1 )
    {
      result = (unsigned __int64)&CurrentThread->152;
      if ( *(_QWORD *)result != result )
      {
        return KiCheckForKernelApcDelivery();
      }
    }
  }
  return result;
}
