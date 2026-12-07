/*
 * XREFs of EtwEventEnabled
 * Callers:
 *     EtwEventWriteEndScenario
 *     EtwEventWriteStartScenario
 * Callees:
 *     <none>
 */

BOOLEAN EtwEventEnabled(REGHANDLE RegHandle, PCEVENT_DESCRIPTOR EventDescriptor)
{
  __int64 v2; // r8
  __int64 v3; // r11
  BOOLEAN result; // al
  __int64 v5; // rax
  unsigned __int64 Keyword; // r8
  unsigned __int8 v7; // cl
  unsigned __int8 v8; // cl

  result = 0;
  if ( EventDescriptor )
  {
    v2 = ((unsigned int)RegHandle >> 1) & 7;
    v3 = qword_1801C42B0[v2];
    if ( (((unsigned int)RegHandle >> 4 < dword_1801962F8[v2] && v3 != 0) & (unsigned __int8)RegHandle) != 0 )
    {
      v5 = *(_QWORD *)(v3 + 8 * ((unsigned __int64)(unsigned int)RegHandle >> 4));
      if ( (v5 & 1) == 0 && v5 && WORD2(RegHandle) == *(_WORD *)(v5 + 84) )
      {
        Keyword = EventDescriptor->Keyword;
        if ( *(_BYTE *)(v5 + 116) )
        {
          v7 = *(_BYTE *)(v5 + 117);
          if ( (EventDescriptor->Level <= v7 || !v7)
            && ((*(_BYTE *)(v5 + 112) & 0x40) != 0 && !Keyword
             || (Keyword & *(_QWORD *)(v5 + 104)) != 0 && (*(_QWORD *)(v5 + 96) & Keyword) == *(_QWORD *)(v5 + 96)) )
          {
            return 1;
          }
        }
        if ( *(_BYTE *)(v5 + 236) )
        {
          v8 = *(_BYTE *)(v5 + 237);
          if ( (EventDescriptor->Level <= v8 || !v8)
            && ((*(_BYTE *)(v5 + 232) & 0x40) != 0 && !Keyword
             || (Keyword & *(_QWORD *)(v5 + 224)) != 0 && (*(_QWORD *)(v5 + 216) & Keyword) == *(_QWORD *)(v5 + 216)) )
          {
            return 1;
          }
        }
      }
    }
  }
  return result;
}
