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

_QWORD *__fastcall MiGetChannelInformation(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4, __int64 a5)
{
  unsigned __int8 v6; // si
  __int64 v9; // r15
  struct _KTHREAD *CurrentThread; // r12
  KIRQL v11; // r14
  unsigned __int64 v12; // rax
  LONG *v13; // rcx
  unsigned __int8 i; // cl
  __int64 v16; // [rsp+70h] [rbp+8h] BYREF
  __int64 v17; // [rsp+80h] [rbp+18h] BYREF
  unsigned __int64 v18; // [rsp+88h] [rbp+20h] BYREF

  v6 = 0;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v9 = *(_QWORD *)(a1 + 16) + 56320LL * a2;
  *a4 = 40LL * (unsigned __int8)byte_140E2DAD8;
  CurrentThread = KeGetCurrentThread();
  MiLockDynamicMemoryShared(a1, CurrentThread);
  v11 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v9 + 14132));
  if ( byte_140E2DAD8 )
  {
    do
    {
      *(_DWORD *)a3 = v6;
      if ( (*(_DWORD *)(v9 + 14096) & 1) != 0 )
      {
        for ( i = 0; i < (unsigned __int8)byte_140E2DAD8; ++i )
        {
          if ( *(_BYTE *)(v9 + i + 14145) == v6 )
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
      *(_QWORD *)(a3 + 8) = *(_QWORD *)(v9 + 8LL * v6 + 13872);
      MiGetNodeChannelPageCounts(a1, a2, v6, &v16, &v17, &v18);
      *(_QWORD *)(a3 + 16) = v16;
      *(_QWORD *)(a3 + 24) = v17;
      v12 = v18;
      *(_QWORD *)(a3 + 32) = v18;
      if ( v12 == -1LL )
      {
        *(_QWORD *)(a3 + 32) = -1LL;
      }
      ++v6;
      a3 += 40LL;
    }
    while ( v6 < (unsigned __int8)byte_140E2DAD8 );
  }
  v13 = (LONG *)(v9 + 14132);
  if ( v11 == 17 )
  {
    ExReleaseSpinLockSharedFromDpcLevel(v13);
  }
  else
  {
    ExReleaseSpinLockShared(v13, v11);
  }
  return MiUnlockDynamicMemoryShared(a1, CurrentThread);
}
