/*
 * XREFs of MiGetChannelInformation
 * Callers:
 *     MmGetChannelInformation
 *     MmManagePartitionMemoryInformation
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MiGetNodeChannelPageCounts
 *     MiLockDynamicMemoryShared
 *     MiUnlockDynamicMemoryShared
 */

_QWORD *__fastcall MiGetChannelInformation(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  unsigned __int8 v5; // si
  __int64 v8; // r15
  struct _KTHREAD *CurrentThread; // r12
  KIRQL v10; // r14
  unsigned __int64 v11; // rax
  LONG *v12; // rcx
  unsigned __int8 i; // cl
  __int64 v15; // [rsp+70h] [rbp+8h] BYREF
  __int64 v16; // [rsp+80h] [rbp+18h] BYREF
  unsigned __int64 v17; // [rsp+88h] [rbp+20h] BYREF

  v5 = 0;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v8 = *(_QWORD *)(a1 + 16) + 56320LL * a2;
  *a4 = 40LL * (unsigned __int8)byte_140E2DAD8;
  CurrentThread = KeGetCurrentThread();
  MiLockDynamicMemoryShared(a1, (__int64)CurrentThread);
  v10 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v8 + 14132));
  if ( byte_140E2DAD8 )
  {
    do
    {
      *(_DWORD *)a3 = v5;
      if ( (*(_DWORD *)(v8 + 14096) & 1) != 0 )
      {
        for ( i = 0; i < (unsigned __int8)byte_140E2DAD8; ++i )
        {
          if ( *(_BYTE *)(v8 + i + 14145) == v5 )
          {
            *(_DWORD *)(a3 + 4) = i;
            break;
          }
        }
      }
      else
      {
        *(_DWORD *)(a3 + 4) = -1;
      }
      *(_QWORD *)(a3 + 8) = *(_QWORD *)(v8 + 8LL * v5 + 13872);
      MiGetNodeChannelPageCounts(a1, a2, v5, &v15, &v16, &v17);
      *(_QWORD *)(a3 + 16) = v15;
      *(_QWORD *)(a3 + 24) = v16;
      v11 = v17;
      *(_QWORD *)(a3 + 32) = v17;
      if ( v11 == -1LL )
      {
        *(_QWORD *)(a3 + 32) = -1LL;
      }
      ++v5;
      a3 += 40LL;
    }
    while ( v5 < (unsigned __int8)byte_140E2DAD8 );
  }
  v12 = (LONG *)(v8 + 14132);
  if ( v10 == 17 )
  {
    ExReleaseSpinLockSharedFromDpcLevel(v12);
  }
  else
  {
    ExReleaseSpinLockShared(v12, v10);
  }
  return MiUnlockDynamicMemoryShared(a1, (__int64)CurrentThread);
}
