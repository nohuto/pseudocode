/*
 * XREFs of NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags @ 0x14004EAF4
 * Callers:
 *     NtfsSetRepairState @ 0x14003A970 (NtfsSetRepairState.c)
 *     NtfsInitializeRepairLog @ 0x14025D920 (NtfsInitializeRepairLog.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(__int64 a1, char a2, char a3)
{
  KIRQL v5; // dl
  int v7; // eax
  unsigned int v8; // ebx

  v5 = 0;
  if ( a2 )
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 5536));
  if ( (*(_DWORD *)(a1 + 5564) & 0x200) != 0 && (dword_1400998B8 & 0x10000) != 0 && (a3 & 0x40) == 0 )
    v7 = 16;
  else
    v7 = 0;
  v8 = v7 | (*(_DWORD *)(a1 + 5564) >> 1) & 1 | (*(_DWORD *)(a1 + 5564) >> 2) & 2 | (*(_DWORD *)(a1 + 5564) >> 3) & 4 | (*(_DWORD *)(a1 + 5564) >> 5) & 8;
  if ( a2 )
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 5536), v5);
  return v8;
}
