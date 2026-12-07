/*
 * XREFs of KiDoubleFaultAbortDispatchTrap
 * Callers:
 *     sub_14074E003
 * Callees:
 *     <none>
 */

__int64 __fastcall KiDoubleFaultAbortDispatchTrap()
{
  __int64 v0; // rbp
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  *(_BYTE *)(v0 - 85) = 1;
  if ( (KiTrapFeatures & 8) != 0
    && ((*(_BYTE *)(v0 + 240) & 1) != 0 || (KiTrapFeatures & 2) != 0 && (*(_DWORD *)(v0 + 248) & 0x40000) != 0) )
  {
    __asm { stac }
  }
  return ((__int64 (__fastcall *)(__int64, __int64, _UNKNOWN **, _QWORD))KiSystemCall64End)(
           127LL,
           8LL,
           &retaddr,
           *(_QWORD *)(v0 + 256));
}
