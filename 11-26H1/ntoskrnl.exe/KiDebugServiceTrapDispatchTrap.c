/*
 * XREFs of KiDebugServiceTrapDispatchTrap
 * Callers:
 *     sub_140753907
 * Callees:
 *     <none>
 */

__int64 __fastcall KiDebugServiceTrapDispatchTrap()
{
  __int64 v0; // rbp

  *(_BYTE *)(v0 - 85) = 1;
  if ( (KiTrapFeatures & 8) != 0
    && ((*(_BYTE *)(v0 + 240) & 1) != 0 || (KiTrapFeatures & 2) != 0 && (*(_DWORD *)(v0 + 248) & 0x40000) != 0) )
  {
    __asm { stac }
  }
  ++*(_QWORD *)(v0 + 232);
  if ( *(_WORD *)(v0 + 240) == 35 )
  {
    *(_DWORD *)(v0 + 236) = 0;
  }
  if ( (*(_DWORD *)(v0 + 248) & 0x200) != 0 )
  {
    _enable();
  }
  return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))KiExceptionDispatch)(
           2147483651LL,
           1LL,
           *(_QWORD *)(v0 + 232),
           *(_QWORD *)(v0 - 80));
}
