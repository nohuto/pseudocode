/*
 * XREFs of MiLegitimatePageForDriversToMap
 * Callers:
 *     MiFillSystemPtes
 *     MiMapLockedPagesInUserSpace
 *     MiProbeLeafPteAccess
 *     MiRotateToFrameBuffer
 *     MiRotateToFrameBufferNoCopy
 *     MmMapLockedPagesWithReservedMapping
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     MiGetBaseResidentPage
 *     MiGetPageTablePfnBuddyRaw
 *     MiSafeLockPage
 *     MiSafeLockPageAtDpc
 */

__int64 __fastcall MiLegitimatePageForDriversToMap(__int64 a1)
{
  unsigned __int64 v2; // rax
  unsigned int v4; // edi
  __int64 v5; // rdx
  char v6; // al
  unsigned __int8 v7; // bp
  int v8; // edi
  int v9; // esi
  __int64 BaseResidentPage; // rax
  int v11; // ecx

  if ( *(__int64 *)(a1 + 40) < 0 )
  {
    return 0LL;
  }
  if ( (*(_QWORD *)(a1 + 40) & 0x10000000000LL) != 0 )
  {
    v4 = *(_DWORD *)(a1 + 32);
    v5 = (a1 + 0x220000000000LL) / 48;
    if ( KeGetCurrentIrql() >= 2u )
    {
      v6 = MiSafeLockPageAtDpc(v5, v5);
    }
    else
    {
      v6 = MiSafeLockPage(v5);
    }
    v7 = v6;
    if ( v6 == 17 )
    {
      return 3221225496LL;
    }
    v8 = HIWORD(v4) & 7;
    v9 = 3;
    if ( (*(_QWORD *)(a1 + 40) & 0x10000000000LL) != 0 )
    {
      BaseResidentPage = MiGetBaseResidentPage(a1);
      v8 = HIWORD(*(_DWORD *)(BaseResidentPage + 32)) & 7;
      if ( (*(_QWORD *)(BaseResidentPage + 40) & 0x10000000000LL) != 0 )
      {
        v9 = 3 - ((*(_DWORD *)(BaseResidentPage + 36) >> 27) & 3);
        if ( (*(_DWORD *)(BaseResidentPage + 36) & 0x18000000) == 0 )
        {
          v9 = 3;
        }
      }
      if ( BaseResidentPage != a1 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(BaseResidentPage + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
    }
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( v7 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
      }
      __writecr8(v7);
    }
    if ( v9 == 3 || v8 != 6 )
    {
      return 3221225496LL;
    }
    return 0LL;
  }
  v2 = (__int64)(*(_QWORD *)(a1 + 8) << 25) >> 16;
  if ( v2 < 0xFFFFF68000000000uLL )
  {
    return 0LL;
  }
  if ( v2 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    return 0LL;
  }
  if ( (*(_QWORD *)(a1 + 40) & 0xFFFFFFFFFFLL) == 0x3FFFFFFFFELL )
  {
    return 0LL;
  }
  v11 = *(_DWORD *)(a1 + 32);
  if ( (v11 & 0x200000) != 0
    && (*(_QWORD *)(a1 + 24) & 0x3FFFFFFFFFFFFFFFLL) == 0
    && (unsigned __int16)*(_DWORD *)(a1 + 32) )
  {
    return 0LL;
  }
  if ( (v11 & 0x80000) != 0 || MiGetPageTablePfnBuddyRaw(a1) == (PEPROCESS)0x10000000000LL )
  {
    return 0LL;
  }
  return 3221225496LL;
}
