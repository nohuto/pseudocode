/*
 * XREFs of IovpCheckIrpForCriticalTracking
 * Callers:
 *     VfIrpAllocateCallDriverData
 * Callees:
 *     VfIrpDatabaseEntryFindAndLock
 *     VfIrpDatabaseEntryReleaseLock
 */

__int64 __fastcall IovpCheckIrpForCriticalTracking(unsigned __int64 a1)
{
  volatile signed __int32 *v2; // rax
  int v3; // ecx
  unsigned int v4; // ebx

  if ( (*(_DWORD *)(a1 + 16) & 0xC0000000) == 0 )
  {
    v2 = VfIrpDatabaseEntryFindAndLock(a1);
    v3 = *(_DWORD *)(a1 + 16);
    if ( v2 )
    {
      *(_DWORD *)(a1 + 16) = v3 | 0x40000000;
      goto LABEL_6;
    }
    *(_DWORD *)(a1 + 16) = v3 | 0x80000000;
    return 0LL;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0xC0000000) != 0x40000000 )
  {
    return 0LL;
  }
  v2 = VfIrpDatabaseEntryFindAndLock(a1);
LABEL_6:
  if ( *((_QWORD *)v2 + 30) )
  {
    v4 = 1;
  }
  else
  {
    v4 = 0;
    *((_DWORD *)v2 + 14) |= 0x80000u;
  }
  VfIrpDatabaseEntryReleaseLock(v2);
  return v4;
}
