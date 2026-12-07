/*
 * XREFs of KiNpxNotAvailableFaultDispatchTrap
 * Callers:
 *     sub_14074DBC7
 * Callees:
 *     <none>
 */

__int64 __fastcall KiNpxNotAvailableFaultDispatchTrap()
{
  __int64 v0; // rbp
  unsigned __int64 v1; // rax
  unsigned __int64 v2; // r9
  unsigned __int64 v3; // r8

  *(_BYTE *)(v0 - 85) = 1;
  if ( (KiTrapFeatures & 8) != 0
    && ((*(_BYTE *)(v0 + 240) & 1) != 0 || (KiTrapFeatures & 2) != 0 && (*(_DWORD *)(v0 + 248) & 0x40000) != 0) )
  {
    __asm { stac }
  }
  if ( (KeFeatureBits & 0x80000000000000LL) != 0 )
  {
    v1 = __readmsr(0x1C5u);
    __writemsr(0x1C5u, 0LL);
  }
  else
  {
    v1 = 0LL;
  }
  if ( (*(_DWORD *)(v0 + 248) & 0x200) != 0 )
  {
    _enable();
  }
  if ( (*(_BYTE *)(v0 + 240) & 1) != 0 && v1 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD, unsigned __int64))KiExceptionDispatch)(
      268435472LL,
      1LL,
      *(_QWORD *)(v0 + 232),
      v1);
  }
  v2 = __readcr4();
  v3 = __readcr0();
  return ((__int64 (__fastcall *)(__int64, __int64, unsigned __int64, unsigned __int64))KiSystemCall64End)(
           127LL,
           7LL,
           v3,
           v2);
}
