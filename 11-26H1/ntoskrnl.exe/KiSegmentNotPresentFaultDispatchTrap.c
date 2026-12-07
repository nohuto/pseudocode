/*
 * XREFs of KiSegmentNotPresentFaultDispatchTrap
 * Callers:
 *     sub_14074EC03
 * Callees:
 *     <none>
 */

__int64 __fastcall KiSegmentNotPresentFaultDispatchTrap(__int64 a1)
{
  __int64 v1; // rbp
  __int64 v2; // rax
  __int64 v3; // r9
  unsigned __int64 v4; // r8

  *(_BYTE *)(v1 - 85) = 1;
  if ( (KiTrapFeatures & 8) != 0
    && ((*(_BYTE *)(v1 + 240) & 1) != 0 || (KiTrapFeatures & 2) != 0 && (*(_DWORD *)(v1 + 248) & 0x40000) != 0) )
  {
    __asm { stac }
  }
  LODWORD(v2) = *(_DWORD *)(v1 + 224);
  if ( (v2 & 4) != 0 )
  {
    a1 = _InterlockedExchange64(MK_FP(__GS__, 38440LL), 0LL);
  }
  if ( (*(_DWORD *)(v1 + 248) & 0x200) != 0 )
  {
    _enable();
  }
  if ( (v2 & 4) != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD, __int64))KiExceptionDispatch)(
      268435462LL,
      3LL,
      *(_QWORD *)(v1 + 232),
      a1);
  }
  if ( (*(_BYTE *)(v1 + 240) & 1) != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))KiExceptionDispatch)(
      268435463LL,
      2LL,
      *(_QWORD *)(v1 + 232),
      (unsigned __int16)*(_DWORD *)(v1 + 224) | 3u);
  }
  v3 = *(unsigned int *)(v1 + 224);
  v4 = __readcr0();
  return ((__int64 (__fastcall *)(__int64, __int64, unsigned __int64, __int64))KiSystemCall64End)(127LL, 11LL, v4, v3);
}
