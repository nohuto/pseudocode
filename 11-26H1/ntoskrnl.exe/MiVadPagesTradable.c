/*
 * XREFs of MiVadPagesTradable
 * Callers:
 *     MiLockStealUserVm
 *     MiLockUnlockVmPrepare
 *     MiProcessVaContiguityInformation
 *     MiTrimUnlockedVirtualAddreses
 *     MiUnlockVirtualAddreses
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiVadPagesTradable(__int64 a1)
{
  int v1; // edx
  int v2; // r8d

  v1 = *(_DWORD *)(a1 + 48);
  v2 = v1 & 0x80000;
  if ( (v1 & 0x1C) != 0 )
  {
    if ( v2 || (*(_DWORD *)(a1 + 72) & 1) == 0 )
    {
      return (*(_DWORD *)(a1 + 48) & 0x1C) == 8;
    }
    return 0LL;
  }
  return !v2 || (v1 & 0x200000) == 0 && (v1 & 0x40000) == 0;
}
