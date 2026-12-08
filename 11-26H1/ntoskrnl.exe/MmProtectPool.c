/*
 * XREFs of MmProtectPool
 * Callers:
 *     ExProtectPoolEx
 * Callees:
 *     MiCopyOnWrite
 *     MiCopyOnWriteCheckConditions
 *     MiFindLargeMapping
 *     MiFlushTbList
 *     MiGetSystemRegionType
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiMakeProtectionMask
 *     MiProtectNonPagedPool
 *     MiProtectPagedPool
 *     MiReleaseProcessorFlushList
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MmAccessFault
 */

__int64 __fastcall MmProtectPool(unsigned __int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int ProtectionMask; // eax
  __int64 v5; // r9
  unsigned int v6; // r14d
  unsigned __int64 v7; // rdi
  int SystemRegionType; // eax
  int v9; // r12d
  _KPROCESS *v10; // rsi
  ULONG_PTR v11; // rbx
  unsigned __int64 v12; // r15
  __int64 v13; // rdx
  char v14; // r13
  __int64 v15; // rdi
  int v17; // r12d
  int v18; // r13d
  __int64 v19; // rdx
  unsigned __int64 v20; // [rsp+38h] [rbp-18h]
  __int128 v21; // [rsp+40h] [rbp-10h] BYREF
  char v22; // [rsp+A0h] [rbp+50h]
  int v23; // [rsp+A8h] [rbp+58h]

  if ( (a3 & 0x10) != 0 && (MiFlags & 0x20000) != 0 )
  {
    a3 &= ~0x10u;
  }
  ProtectionMask = MiMakeProtectionMask(a3);
  v6 = ProtectionMask;
  if ( ProtectionMask >= 8 && ProtectionMask != 24 || (ProtectionMask & 5) == 5 )
  {
    return 0LL;
  }
  v7 = a1 + v5 - 1;
  SystemRegionType = MiGetSystemRegionType(a1);
  if ( SystemRegionType == 5 )
  {
    v10 = (_KPROCESS *)&unk_140E37440;
    v9 = 0;
    goto LABEL_8;
  }
  if ( SystemRegionType != 4 || (unsigned int)MiFindLargeMapping(a1, v7) )
  {
    return 0LL;
  }
  v9 = 1;
  v10 = (_KPROCESS *)&unk_140E37800;
LABEL_8:
  v23 = v9;
  v11 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v12 = 0LL;
  v20 = ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v21 = 0LL;
  v22 = MiLockWorkingSetShared(v10);
  v14 = v22;
  if ( v11 <= v20 )
  {
    v15 = v21;
    while ( 1 )
    {
      if ( !v12 )
      {
        goto LABEL_11;
      }
      if ( (v11 & 0xFFF) == 0 )
      {
        break;
      }
LABEL_12:
      if ( v9 )
      {
        MiProtectNonPagedPool((volatile __int64 *)v11, v6, (__int64 *)&v21);
      }
      else
      {
        v17 = MiProtectPagedPool(v11, v6, (__int64 *)&v21);
        if ( v17 > 1 )
        {
          if ( v17 <= 2 )
          {
            v15 = v21;
LABEL_40:
            v9 = v23;
            v11 -= 8LL;
            goto LABEL_15;
          }
          v18 = 0;
          if ( v17 != 3
            || (v18 = MiCopyOnWrite((__int64)(v11 << 25) >> 16, (unsigned __int64 *)v11, -1LL, 0, 0LL), v18 < 0) )
          {
            v15 = v21;
            if ( (_QWORD)v21 )
            {
              MiFlushTbList(v21);
              MiReleaseProcessorFlushList();
              v21 = 0LL;
              v15 = 0LL;
            }
            MiUnlockPageTableInternal((__int64)v10, v12);
            LOBYTE(v19) = v22;
            MiUnlockWorkingSetShared((__int64)v10, v19);
            if ( v17 == 3 )
            {
              MiCopyOnWriteCheckConditions((__int64)v10, v18, 0LL);
            }
            else if ( v17 == 4 )
            {
              MmAccessFault(0LL, (__int64)(v11 << 25) >> 16, 0, 0LL);
            }
            MiLockWorkingSetShared(v10);
            MiLockPageTableInternal((__int64)v10, v12, 0);
            goto LABEL_40;
          }
          v11 -= 8LL;
        }
        v9 = v23;
      }
      v15 = v21;
LABEL_15:
      v11 += 8LL;
      if ( v11 > v20 )
      {
        v14 = v22;
        goto LABEL_17;
      }
    }
    if ( v15 )
    {
      MiFlushTbList(v15);
      MiReleaseProcessorFlushList();
      v21 = 0LL;
    }
    MiUnlockPageTableInternal((__int64)v10, v12);
LABEL_11:
    v12 = ((v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    MiLockPageTableInternal((__int64)v10, v12, 0);
    goto LABEL_12;
  }
  v15 = v21;
LABEL_17:
  if ( v15 )
  {
    MiFlushTbList(v15);
    MiReleaseProcessorFlushList();
  }
  if ( v12 )
  {
    MiUnlockPageTableInternal((__int64)v10, v12);
  }
  LOBYTE(v13) = v14;
  MiUnlockWorkingSetShared((__int64)v10, v13);
  return 1LL;
}
