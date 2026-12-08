/*
 * XREFs of CompareNamesCaseSensitive
 * Callers:
 *     PfxFindPrefix
 *     PfxInsertPrefix
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     RtlCompareMemory
 *     RtlpIsUtf8Process
 */

__int64 __fastcall CompareNamesCaseSensitive(PPREFIX_TABLE_ENTRY a1, PSTRING a2)
{
  _QWORD *CurrentServerSiloGlobals; // rax
  __int64 v5; // r12
  bool v6; // r15
  __int64 NodeTypeCode; // rbx
  unsigned __int16 Length; // di
  unsigned __int16 v10; // bp
  unsigned int v11; // eax
  unsigned int v12; // r9d
  _PREFIX_TABLE_ENTRY *NextPrefixTree; // rsi
  unsigned __int8 v14; // r8
  char *Buffer; // rbp
  unsigned __int8 v16; // dl
  unsigned __int8 v17; // al
  char v18; // r11
  unsigned int i; // r10d
  unsigned int j; // r10d
  signed __int32 v21[26]; // [rsp+0h] [rbp-68h] BYREF

  if ( RtlpIsUtf8Process(0LL) )
  {
    v6 = 0;
    v5 = 0LL;
  }
  else
  {
    _InterlockedOr(v21, 0);
    CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
    v5 = CurrentServerSiloGlobals[147];
    v6 = *((_WORD *)CurrentServerSiloGlobals + 522) != 0;
  }
  NodeTypeCode = (unsigned __int16)a1->NodeTypeCode;
  Length = a2->Length;
  if ( (_WORD)NodeTypeCode == 1 && a1->NextPrefixTree->NodeTypeCode == 92 )
  {
    if ( Length > 1u )
    {
      if ( *a2->Buffer == 92 )
      {
        return 1LL;
      }
      goto LABEL_10;
    }
  }
  else if ( (unsigned __int16)NodeTypeCode < Length )
  {
LABEL_10:
    v10 = a1->NodeTypeCode;
    goto LABEL_12;
  }
  v10 = a2->Length;
LABEL_12:
  v11 = RtlCompareMemory(a1->NextPrefixTree, a2->Buffer, v10);
  v12 = v11;
  if ( v11 < v10 )
  {
    NextPrefixTree = a1->NextPrefixTree;
    v14 = 0;
    Buffer = a2->Buffer;
    v16 = 0;
    v17 = *((_BYTE *)&NextPrefixTree->NodeTypeCode + v11);
    v18 = Buffer[v12];
    if ( v17 != 92 )
    {
      v14 = v17;
    }
    if ( v18 != 92 )
    {
      v16 = Buffer[v12];
    }
    if ( v6 )
    {
      if ( v17 == 92 )
      {
        for ( i = 0; i < v12; i += (*(_WORD *)(v5 + 2LL * *((unsigned __int8 *)&NextPrefixTree->NodeTypeCode + i)) != 0)
                                 + 1 )
        {
          ;
        }
        if ( i != v12 )
        {
          v14 = 92;
        }
      }
      if ( v18 == 92 )
      {
        for ( j = 0; j < v12; j += (*(_WORD *)(v5 + 2LL * (unsigned __int8)Buffer[j]) != 0) + 1 )
        {
          ;
        }
        if ( j != v12 )
        {
          v16 = 92;
        }
      }
    }
    if ( v14 < v16 )
    {
      return 0LL;
    }
    if ( v14 > v16 )
    {
      return 3LL;
    }
  }
  if ( Length <= (unsigned __int16)NodeTypeCode )
  {
    return (unsigned int)(Length < (unsigned __int16)NodeTypeCode) + 2;
  }
  else
  {
    return a2->Buffer[NodeTypeCode] == 92;
  }
}
