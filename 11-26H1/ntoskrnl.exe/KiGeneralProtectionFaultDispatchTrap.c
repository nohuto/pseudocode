/*
 * XREFs of KiGeneralProtectionFaultDispatchTrap
 * Callers:
 *     sub_14074F483
 * Callees:
 *     <none>
 */

__int64 __fastcall KiGeneralProtectionFaultDispatchTrap()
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
  return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))KiExceptionDispatch)(
           268435457LL,
           2LL,
           *(_QWORD *)(v0 + 232),
           (unsigned __int16)*(_DWORD *)(v0 + 224));
}
