/*
 * XREFs of KiXmmExceptionDispatchTrap
 * Callers:
 *     sub_140751AC7
 * Callees:
 *     <none>
 */

__int64 __fastcall KiXmmExceptionDispatchTrap()
{
  __int64 v0; // rbp
  __int16 v1; // ax
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // r8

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
  v1 = ~((*(_WORD *)(v0 - 84) >> 7) & 0x3F) & *(_WORD *)(v0 - 84);
  v2 = 2LL;
  v3 = *(_QWORD *)(v0 + 232);
  v4 = 0LL;
  if ( *(_WORD *)(v0 + 240) == 35 )
  {
    goto LABEL_16;
  }
  v5 = 3221225616LL;
  if ( (v1 & 1) != 0
    || (v5 = 3221225614LL, (v1 & 4) != 0)
    || (v5 = 3221225616LL, (v1 & 2) != 0)
    || (v5 = 3221225617LL, (v1 & 8) != 0)
    || (v5 = 3221225619LL, (v1 & 0x10) != 0)
    || (v5 = 3221225615LL, (v1 & 0x20) != 0) )
  {
    while ( 1 )
    {
      LOBYTE(v1) = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64))KiExceptionDispatch)(v5, v2, v3, v4);
LABEL_16:
      v5 = 3221226165LL;
      if ( (v1 & 1) == 0 && (v1 & 4) == 0 && (v1 & 2) == 0 )
      {
        v5 = 3221226164LL;
        if ( (v1 & 8) == 0 && (v1 & 0x10) == 0 && (v1 & 0x20) == 0 )
        {
          break;
        }
      }
    }
  }
  v6 = __readcr4();
  v7 = __readcr0();
  return ((__int64 (__fastcall *)(__int64, __int64, unsigned __int64, unsigned __int64))KiSystemCall64End)(
           127LL,
           9LL,
           v7,
           v6);
}
