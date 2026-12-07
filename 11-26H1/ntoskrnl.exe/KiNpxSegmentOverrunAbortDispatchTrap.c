/*
 * XREFs of KiNpxSegmentOverrunAbortDispatchTrap
 * Callers:
 *     sub_14074E407
 * Callees:
 *     <none>
 */

__int64 __fastcall KiNpxSegmentOverrunAbortDispatchTrap()
{
  __int64 v0; // rbp
  unsigned __int64 v1; // r9
  unsigned __int64 v2; // r8

  *(_BYTE *)(v0 - 85) = 1;
  if ( (KiTrapFeatures & 8) != 0
    && ((*(_BYTE *)(v0 + 240) & 1) != 0 || (KiTrapFeatures & 2) != 0 && (*(_DWORD *)(v0 + 248) & 0x40000) != 0) )
  {
    __asm { stac }
  }
  if ( (*(_DWORD *)(v0 + 248) & 0x200) != 0 )
  {
    _enable();
  }
  v1 = __readcr4();
  v2 = __readcr0();
  return ((__int64 (__fastcall *)(__int64, __int64, unsigned __int64, unsigned __int64))KiSystemCall64End)(
           127LL,
           9LL,
           v2,
           v1);
}
