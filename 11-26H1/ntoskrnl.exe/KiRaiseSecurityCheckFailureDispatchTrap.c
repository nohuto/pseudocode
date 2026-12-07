/*
 * XREFs of KiRaiseSecurityCheckFailureDispatchTrap
 * Callers:
 *     sub_14075308D
 * Callees:
 *     <none>
 */

__int64 __fastcall KiRaiseSecurityCheckFailureDispatchTrap()
{
  __int64 v0; // rbp
  __int64 v1; // rdx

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
  v1 = 1LL;
  if ( *(_QWORD *)(v0 - 72) == 10LL && (*(_BYTE *)(v0 + 240) & 1) == 0 )
  {
    v1 = 2LL;
  }
  return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))KiFastFailDispatch)(3221226505LL, v1, *(_QWORD *)(v0 + 232));
}
