/*
 * XREFs of MiFaultInPagedPool
 * Callers:
 *     MiProtectInitialVaAttributes
 *     MiQueryAddressState
 * Callees:
 *     MiCopyOnWrite
 *     MiGetSystemRegionType
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiFaultInPagedPool(unsigned __int64 a1)
{
  __int64 result; // rax
  unsigned __int64 v3; // rdi
  unsigned __int64 v4; // rsi
  char v5; // bp
  __int64 v6; // rdx

  result = MiGetSystemRegionType(a1);
  if ( (_DWORD)result != 4 )
  {
    v3 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v4 = (((v3 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
    v5 = MiLockWorkingSetShared((_KPROCESS *)&unk_140E37440);
    MiLockPageTableInternal((__int64)&unk_140E37440, v4, 0);
    if ( (*(_QWORD *)v3 & 0x201LL) == 0x201 )
    {
      MiCopyOnWrite(a1, (unsigned __int64 *)v3, -1LL, 4, 0LL);
    }
    MiUnlockPageTableInternal((__int64)&unk_140E37440, v4);
    LOBYTE(v6) = v5;
    MiUnlockWorkingSetShared((__int64)&unk_140E37440, v6);
    return *(_QWORD *)a1;
  }
  return result;
}
