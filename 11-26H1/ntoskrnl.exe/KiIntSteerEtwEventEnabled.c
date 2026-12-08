/*
 * XREFs of KiIntSteerEtwEventEnabled
 * Callers:
 *     KiIntSteerLogProc
 *     KiIntSteerLogState
 *     KiIntSteerLogStatus
 * Callees:
 *     EtwpLevelKeywordEnabled
 */

char __fastcall KiIntSteerEtwEventEnabled(const EVENT_DESCRIPTOR *a1)
{
  char v1; // r10
  __int64 v3; // rcx
  unsigned __int8 v4; // al
  unsigned __int64 Keyword; // r8

  v1 = 0;
  if ( !KiIntSteerEtwHandle )
  {
    return 0;
  }
  v3 = *(_QWORD *)(KiIntSteerEtwHandle + 32);
  if ( *(_DWORD *)(v3 + 96) )
  {
    v4 = *(_BYTE *)(v3 + 100);
    if ( a1->Level <= v4 || !v4 )
    {
      Keyword = a1->Keyword;
      if ( (*(_DWORD *)(v3 + 104) & 0x40) != 0 && !Keyword )
      {
        return 1;
      }
      if ( (Keyword & *(_QWORD *)(v3 + 112)) != 0 && (Keyword & *(_QWORD *)(v3 + 120)) == *(_QWORD *)(v3 + 120) )
      {
        return 1;
      }
    }
  }
  if ( *(_WORD *)(KiIntSteerEtwHandle + 102)
    && EtwpLevelKeywordEnabled(*(_QWORD *)(KiIntSteerEtwHandle + 40) + 96LL, a1->Level, a1->Keyword) )
  {
    return 1;
  }
  else
  {
    return v1;
  }
}
