/*
 * XREFs of KiIntSteerEtwEventEnabled
 * Callers:
 *     KiIntSteerLogProc
 *     KiIntSteerLogState
 *     KiIntSteerLogStatus
 * Callees:
 *     EtwpLevelKeywordEnabled
 */

char __fastcall KiIntSteerEtwEventEnabled(__int64 a1)
{
  char v1; // r10
  __int64 v3; // rcx
  unsigned __int8 v4; // al
  __int64 v5; // r8

  v1 = 0;
  if ( !KiIntSteerEtwHandle )
  {
    return 0;
  }
  v3 = *(_QWORD *)(KiIntSteerEtwHandle + 32);
  if ( *(_DWORD *)(v3 + 96) )
  {
    v4 = *(_BYTE *)(v3 + 100);
    if ( *(_BYTE *)(a1 + 4) <= v4 || !v4 )
    {
      v5 = *(_QWORD *)(a1 + 8);
      if ( (*(_DWORD *)(v3 + 104) & 0x40) != 0 && !v5 )
      {
        return 1;
      }
      if ( (v5 & *(_QWORD *)(v3 + 112)) != 0 && (v5 & *(_QWORD *)(v3 + 120)) == *(_QWORD *)(v3 + 120) )
      {
        return 1;
      }
    }
  }
  if ( *(_WORD *)(KiIntSteerEtwHandle + 102)
    && EtwpLevelKeywordEnabled(*(_QWORD *)(KiIntSteerEtwHandle + 40) + 96LL, *(_BYTE *)(a1 + 4), *(_QWORD *)(a1 + 8)) )
  {
    return 1;
  }
  else
  {
    return v1;
  }
}
