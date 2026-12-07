/*
 * XREFs of KiRaiseAssertionDispatchTrap
 * Callers:
 *     sub_1407534CD
 * Callees:
 *     <none>
 */

__int64 __fastcall KiRaiseAssertionDispatchTrap()
{
  __int64 v0; // rbp

  *(_BYTE *)(v0 - 85) = 1;
  if ( (KiTrapFeatures & 8) != 0
    && ((*(_BYTE *)(v0 + 240) & 1) != 0 || (KiTrapFeatures & 2) != 0 && (*(_DWORD *)(v0 + 248) & 0x40000) != 0) )
  {
    __asm { stac }
  }
  *(_QWORD *)(v0 + 232) -= *(unsigned __int8 *)(v0 + 271) >> 4;
  if ( *(_WORD *)(v0 + 240) == 35 )
  {
    *(_DWORD *)(v0 + 236) = 0;
  }
  if ( (*(_DWORD *)(v0 + 248) & 0x200) != 0 )
  {
    _enable();
  }
  return ((__int64 (__fastcall *)(__int64, unsigned __int64, _QWORD))KiExceptionDispatch)(
           3221226528LL,
           (unsigned __int64)((*(_BYTE *)(v0 + 240) & 1) == 0) << 32,
           *(_QWORD *)(v0 + 232));
}
