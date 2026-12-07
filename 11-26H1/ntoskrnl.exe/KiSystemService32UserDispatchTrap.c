/*
 * XREFs of KiSystemService32UserDispatchTrap
 * Callers:
 *     sub_140754010
 * Callees:
 *     <none>
 */

__int64 __fastcall KiSystemService32UserDispatchTrap()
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
  _enable();
  return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))KiExceptionDispatch)(
           3221225501LL,
           0LL,
           *(_QWORD *)(v0 + 232));
}
