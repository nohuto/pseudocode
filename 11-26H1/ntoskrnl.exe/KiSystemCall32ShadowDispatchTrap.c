/*
 * XREFs of KiSystemCall32ShadowDispatchTrap
 * Callers:
 *     sub_140C69137
 * Callees:
 *     <none>
 */

__int64 __fastcall KiSystemCall32ShadowDispatchTrap()
{
  __int64 v0; // rbp

  *(_BYTE *)(v0 - 85) = 1;
  if ( (KiTrapFeatures & 8) != 0
    && ((*(_BYTE *)(v0 + 240) & 1) != 0 || (KiTrapFeatures & 2) != 0 && (*(_DWORD *)(v0 + 248) & 0x40000) != 0) )
  {
    __asm { stac }
  }
  *(_QWORD *)(v0 + 232) -= 2LL;
  *(_DWORD *)(v0 + 236) = 0;
  _enable();
  return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))KiExceptionDispatch)(
           3221225501LL,
           0LL,
           *(_QWORD *)(v0 + 232));
}
