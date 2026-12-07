/*
 * XREFs of KiStackFaultDispatchTrap
 * Callers:
 *     sub_14074F083
 * Callees:
 *     <none>
 */

__int64 __fastcall KiStackFaultDispatchTrap()
{
  __int64 v0; // rbp
  __int64 v1; // r9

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
  v1 = (unsigned __int16)*(_DWORD *)(v0 + 224) | 3u;
  if ( (*(_BYTE *)(v0 + 240) & 1) == 0 )
  {
    v1 = -1LL;
  }
  return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))KiExceptionDispatch)(
           3221225477LL,
           2LL,
           *(_QWORD *)(v0 + 232),
           v1);
}
