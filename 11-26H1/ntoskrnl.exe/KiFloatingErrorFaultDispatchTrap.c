/*
 * XREFs of KiFloatingErrorFaultDispatchTrap
 * Callers:
 *     sub_140750207
 * Callees:
 *     <none>
 */

__int64 __fastcall KiFloatingErrorFaultDispatchTrap()
{
  __int64 v0; // rbp
  __int16 v1; // fps
  __int16 v2; // ax
  __int64 v3; // rcx
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // r8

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
  if ( (*(_BYTE *)(v0 + 240) & 1) != 0 )
  {
    v2 = ~(*(_WORD *)(v0 + 224) & 0x3F) & v1;
    v3 = 3221225616LL;
    if ( (v2 & 1) != 0 )
    {
      if ( (v2 & 0x40) != 0 )
      {
        v3 = 3221225618LL;
      }
      goto LABEL_17;
    }
    v3 = 3221225614LL;
    if ( (v2 & 4) != 0
      || (v3 = 3221225616LL, (v2 & 2) != 0)
      || (v3 = 3221225617LL, (v2 & 8) != 0)
      || (v3 = 3221225619LL, (v2 & 0x10) != 0)
      || (v3 = 3221225615LL, (v2 & 0x20) != 0) )
    {
LABEL_17:
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))KiExceptionDispatch)(v3, 1LL, *(_QWORD *)(v0 + 232), 0LL);
    }
  }
  v4 = __readcr4();
  v5 = __readcr0();
  return ((__int64 (__fastcall *)(__int64, __int64, unsigned __int64, unsigned __int64))KiSystemCall64End)(
           127LL,
           16LL,
           v5,
           v4);
}
