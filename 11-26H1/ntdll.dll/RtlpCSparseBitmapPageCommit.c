/*
 * XREFs of RtlpCSparseBitmapPageCommit
 * Callers:
 *     RtlCSparseBitmapBitmaskWrite
 *     RtlSparseArrayElementAllocate
 * Callees:
 *     RtlAcquireSRWLockShared
 *     RtlpCSparseBitmapUnlock
 *     RtlpHpEnvAllocVA
 *     RtlpWaitOnAddress
 */

__int64 __fastcall RtlpCSparseBitmapPageCommit(__int64 a1, unsigned __int64 a2, __int64 a3, _OWORD *a4)
{
  unsigned __int64 v4; // r15
  unsigned __int8 v6; // cf
  int v10; // edi
  int v12; // [rsp+28h] [rbp-38h]
  _QWORD v13[2]; // [rsp+50h] [rbp-10h] BYREF
  __int64 v14; // [rsp+90h] [rbp+30h] BYREF
  unsigned __int64 v15; // [rsp+98h] [rbp+38h] BYREF

  v15 = a2;
  v13[0] = 0LL;
  v4 = a2 >> 15;
  v6 = _bittest64((const signed __int64 *)(a1 + 56), a2 >> 15);
  v14 = 0LL;
  if ( !v6 )
  {
    v14 = 4096LL;
    v13[0] = *(_QWORD *)a1 + (v4 << 12);
    v10 = RtlpHpEnvAllocVA((__int64)v13, (__int64)&v14, 0LL, 1073745920, 4, v12, *(unsigned __int8 *)(a1 + 50), 0LL);
    if ( v10 < 0 )
    {
      return (unsigned int)v10;
    }
    _interlockedbittestandset64((volatile signed __int32 *)(a1 + 56), v4);
  }
  *a4 = 0LL;
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)(a1 + 24));
  while ( 1 )
  {
    *(_BYTE *)(a3 + 4) = -1;
    *(_DWORD *)a3 = 0;
    *(_QWORD *)(a3 + 8) = a1;
    if ( *(_QWORD *)(a1 + 32) != a2 )
    {
      break;
    }
    RtlpCSparseBitmapUnlock(a3);
    RtlpWaitOnAddress(a1 + 32, &v15, 8LL, 0LL, RtlpWaitOnAddressSpinCycleCount, 0LL);
    RtlAcquireSRWLockShared((PRTL_SRWLOCK)(a1 + 24));
  }
  if ( !_bittest64(*(const signed __int64 **)a1, a2) )
  {
    v14 = 4096LL;
    v13[0] = *(_QWORD *)(a1 + 8) + (a2 << 12);
    v10 = RtlpHpEnvAllocVA((__int64)v13, (__int64)&v14, 0LL, 1073745920, 4, v12, *(unsigned __int8 *)(a1 + 50), 0LL);
    if ( v10 < 0 )
    {
      RtlpCSparseBitmapUnlock(a3);
      return (unsigned int)v10;
    }
    _interlockedbittestandset64(*(volatile signed __int32 **)a1, a2);
  }
  return 0;
}
