/*
 * XREFs of KiDivideErrorFaultDispatchTrap
 * Callers:
 *     sub_14074B0C7
 * Callees:
 *     <none>
 */

__int64 __fastcall KiDivideErrorFaultDispatchTrap()
{
  __int64 v0; // rbp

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
  return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))KiExceptionDispatch)(268435459LL, 0LL, *(_QWORD *)(v0 + 232));
}
