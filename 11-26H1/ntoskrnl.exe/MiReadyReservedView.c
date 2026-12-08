/*
 * XREFs of MiReadyReservedView
 * Callers:
 *     MiObtainSystemCacheView
 *     MmMapViewInSystemCache
 * Callees:
 *     __security_check_cookie
 *     KeYieldProcessorEx
 *     memset_0
 *     MiFlushTbList
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

void __fastcall MiReadyReservedView(__int64 a1, unsigned __int64 a2)
{
  _KPROCESS *v4; // rsi
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // rbp
  char v7; // r15
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rbx
  __int64 v10; // rdx
  signed __int32 v11[8]; // [rsp+0h] [rbp-148h] BYREF
  unsigned int v12[4]; // [rsp+30h] [rbp-118h] BYREF
  _BYTE v13[208]; // [rsp+40h] [rbp-108h] BYREF

  memset_0(v13, 0, 0xC8uLL);
  v4 = (_KPROCESS *)(a1 + 22592);
  v5 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v6 = ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v7 = MiLockWorkingSetShared(v4);
  MiLockPageTableInternal((__int64)v4, v6, 0);
  v8 = *(_QWORD *)v5;
  if ( *(_QWORD *)v5 )
  {
    if ( qword_140E2DB00 )
    {
      if ( (v8 & 0x10) != 0 )
      {
        v8 &= ~0x10uLL;
      }
      else
      {
        v8 &= qword_140E2DB08;
      }
    }
    v9 = v8 >> 31;
    do
    {
      _InterlockedOr(v11, 0);
      if ( (unsigned int)(KiTbFlushTimeStamp - v9) > 2 || (v9 & 1) == 0 && (unsigned int)(KiTbFlushTimeStamp - v9) >= 2 )
      {
        break;
      }
      if ( (KiTbFlushTimeStamp & 1) == 0 )
      {
        MiInitializeTbFlushList((__int64)v13, (__int64)v4, 20, 8, 1);
        MiInsertTbFlushEntry((__int64)v13, a2, 64LL, 0);
        MiFlushTbList((__int64)v13);
        break;
      }
      v12[0] = 0;
      _InterlockedOr(v11, 0);
      while ( _bittest(&KiTbFlushTimeStamp, 0) )
      {
        KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)v12);
      }
    }
    while ( (v9 & 1) != 0 );
    *(_QWORD *)v5 = 0LL;
  }
  MiUnlockPageTableInternal((__int64)v4, v6);
  LOBYTE(v10) = v7;
  MiUnlockWorkingSetShared((__int64)v4, v10);
}
