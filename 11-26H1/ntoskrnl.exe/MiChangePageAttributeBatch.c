/*
 * XREFs of MiChangePageAttributeBatch
 * Callers:
 *     MiChangePageAttributeAndZeroBatch
 *     MiConvertContiguousPages
 *     MiFreeSlabEntry
 *     MiGetFastLargePages
 *     MiGetPageChain
 *     MiPerformFinalZeroing
 *     MiSwitchToTransition
 * Callees:
 *     __security_check_cookie
 *     Feature_Servicing_Mm_CacheFlushLargeBatching__private_IsEnabledDeviceUsageNoInline
 *     KeInvalidateAllCaches
 *     memset_0
 *     MiBatchFlushCacheForAttributeChangeChain
 *     MiChangePageAttributeBatchOld
 *     MiFlushEntireTbDueToAttributeChange
 *     MiLoadAttributeChangeFrame
 *     MiLockPagesForCacheFlush
 *     MiUnlockPagesForCacheFlush
 */

unsigned __int64 __fastcall MiChangePageAttributeBatch(__int64 a1, int a2)
{
  unsigned __int64 result; // rax
  __int64 v5; // rdx
  int v6; // edi
  unsigned __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // [rsp+20h] [rbp-59h] BYREF
  __int128 v10; // [rsp+28h] [rbp-51h]
  __int128 v11; // [rsp+38h] [rbp-41h]
  unsigned __int64 v12; // [rsp+50h] [rbp-29h] BYREF
  __int128 v13; // [rsp+58h] [rbp-21h]
  __int128 v14; // [rsp+68h] [rbp-11h]
  unsigned __int64 v15; // [rsp+78h] [rbp-1h]
  unsigned __int64 v16; // [rsp+80h] [rbp+7h]
  int v17; // [rsp+88h] [rbp+Fh]
  int v18; // [rsp+8Ch] [rbp+13h]
  int v19; // [rsp+90h] [rbp+17h]
  char v20; // [rsp+94h] [rbp+1Bh]
  __int64 v21; // [rsp+98h] [rbp+1Fh]
  char v22; // [rsp+A0h] [rbp+27h]
  int v23; // [rsp+A4h] [rbp+2Bh]

  memset_0(&v12, 0, 0x58uLL);
  if ( !(unsigned int)Feature_Servicing_Mm_CacheFlushLargeBatching__private_IsEnabledDeviceUsageNoInline() )
  {
    return MiChangePageAttributeBatchOld(a1, a2);
  }
  v5 = *(_QWORD *)a1;
  v23 = *(_DWORD *)(a1 + 8);
  v22 = *(_BYTE *)(a1 + 12);
  v21 = *(_QWORD *)(a1 + 16);
  v19 = a2;
  v20 = 17;
  MiLoadAttributeChangeFrame((__int64)&v12, v5);
  while ( 1 )
  {
    result = v12;
    if ( v12 == 0x7FFFFFFFFFLL )
    {
      break;
    }
    v9 = v12;
    v10 = v13;
    v11 = v14;
    MiLockPagesForCacheFlush((__int64 *)&v12);
    v6 = v23;
    v7 = v16;
    if ( !v18 || (MiFlushEntireTbDueToAttributeChange(), v7 < (unsigned int)dword_140E2DAF4) || v6 == 1 )
    {
      v8 = v17;
    }
    else
    {
      ++dword_140E2DAEC;
      KeInvalidateAllCaches();
      v8 = 1;
      v17 = 1;
    }
    if ( v8 || !v18 || v6 == 1 )
    {
      v7 = 0LL;
      v16 = 0LL;
    }
    MiBatchFlushCacheForAttributeChangeChain((__int128 *)&v9, v15, v6, v7);
    MiUnlockPagesForCacheFlush((__int64)&v12, &v9);
  }
  return result;
}
