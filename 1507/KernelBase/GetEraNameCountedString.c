/*
 * XREFs of GetEraNameCountedString @ 0x18009DCD0
 * Callers:
 *     GetCalendarInfoWorker @ 0x18000D178 (GetCalendarInfoWorker.c)
 *     Internal_EnumCalendarInfo @ 0x18005CCB0 (Internal_EnumCalendarInfo.c)
 * Callees:
 *     GetStringFromArrayInPool @ 0x18000DA7C (GetStringFromArrayInPool.c)
 *     GetNamedLocaleHashNode @ 0x18001ED80 (GetNamedLocaleHashNode.c)
 */

__int64 __fastcall GetEraNameCountedString(int a1, __int64 a2, int a3, int a4)
{
  __int64 v5; // rcx
  __int16 *v6; // rdx
  unsigned int v7; // edx
  _QWORD *NamedLocaleHashNode; // rax
  __int16 v9; // ax

  if ( a1 == 3 )
  {
    if ( gpapsJapaneseEraItems )
    {
      v5 = *(_QWORD *)(gpapsJapaneseEraItems + 8LL * (unsigned __int16)(*(_WORD *)gpapsJapaneseEraItems - a3 + 1));
      if ( a4 )
        return *(_QWORD *)(v5 + 24);
      else
        return *(_QWORD *)(v5 + 16);
    }
    goto LABEL_7;
  }
  if ( a1 != 4 )
  {
LABEL_7:
    if ( a4 )
      v7 = *(_DWORD *)(a2 + 48);
    else
      v7 = *(_DWORD *)(a2 + 16);
    return GetStringFromArrayInPool(qword_1801B8440, v7, a3 - 1);
  }
  NamedLocaleHashNode = GetNamedLocaleHashNode(L"zh-TW", 0);
  v6 = (__int16 *)(NamedLocaleHashNode[7] + 2LL * *(unsigned int *)(NamedLocaleHashNode[6] + 148LL));
  if ( a4 && *v6 == 4 )
  {
    word_1801B8FA0 = 2;
    word_1801B8FA2 = v6[3];
    v9 = v6[4];
    v6 = &word_1801B8FA0;
    word_1801B8FA4 = v9;
    word_1801B8FA6 = 0;
  }
  return (__int64)v6;
}
