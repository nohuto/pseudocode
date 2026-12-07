/*
 * XREFs of RtlFindUnicodePrefix
 * Callers:
 *     <none>
 * Callees:
 *     CompareUnicodeStrings
 *     PsGetCurrentServerSiloGlobals
 *     RtlSplay
 */

PUNICODE_PREFIX_TABLE_ENTRY __stdcall RtlFindUnicodePrefix(
        PUNICODE_PREFIX_TABLE PrefixTable,
        PCUNICODE_STRING FullName,
        ULONG CaseInsensitiveIndex)
{
  unsigned int Length; // eax
  int v4; // r9d
  PUNICODE_PREFIX_TABLE_ENTRY i; // r12
  RTL_SPLAY_LINKS *p_Links; // r14
  UNICODE_PREFIX_TABLE_ENTRY *v7; // rdi
  _QWORD *CurrentServerSiloGlobals; // rdx
  unsigned __int16 v9; // r8
  PCUNICODE_STRING v10; // r10
  unsigned __int16 *v11; // r11
  __int64 v12; // rbp
  unsigned int v13; // r15d
  wchar_t *v14; // r9
  __int64 v15; // r13
  unsigned int v16; // esi
  unsigned __int16 *v17; // r11
  int v18; // edi
  wchar_t *v19; // rbx
  unsigned __int64 v20; // r9
  unsigned __int64 v21; // r10
  _RTL_SPLAY_LINKS *NextPrefixTree; // rbx
  PRTL_SPLAY_LINKS v23; // rax
  UNICODE_PREFIX_TABLE_ENTRY *v25; // rbx
  int v26; // eax
  unsigned int v27; // r8d
  wchar_t *Buffer; // r10
  __int64 v29; // rax
  int v30; // edx
  PUNICODE_PREFIX_TABLE v31; // [rsp+70h] [rbp+8h]
  wchar_t *v34; // [rsp+88h] [rbp+20h]

  v31 = PrefixTable;
  Length = FullName->Length;
  v4 = 1;
  if ( Length >= 2 )
  {
    v27 = (Length >> 1) - 1;
    if ( Length >> 1 != 1 )
    {
      Buffer = FullName->Buffer;
      v29 = 0LL;
      do
      {
        v30 = v4 + 1;
        if ( Buffer[v29] != 92 )
        {
          v30 = v4;
        }
        v29 = (unsigned int)(v29 + 1);
        v4 = v30;
      }
      while ( (unsigned int)v29 < v27 );
    }
  }
  for ( i = PrefixTable->NextPrefixTree; i->NameLength > (__int16)v4; i = i->NextPrefixTree )
  {
    v31 = (PUNICODE_PREFIX_TABLE)i;
  }
  while ( 2 )
  {
    if ( i->NameLength <= 0 )
    {
      return 0LL;
    }
    p_Links = &i->Links;
LABEL_6:
    if ( !p_Links )
    {
LABEL_42:
      v31 = (PUNICODE_PREFIX_TABLE)i;
      i = i->NextPrefixTree;
      continue;
    }
    break;
  }
  v7 = (UNICODE_PREFIX_TABLE_ENTRY *)&p_Links[-1];
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  v12 = *v11 >> 1;
  v13 = v10->Length >> 1;
  if ( (_DWORD)v12 != 1 || **((_WORD **)v11 + 1) != 92 || v13 <= 1 || *v10->Buffer != 92 )
  {
    v14 = v10->Buffer;
    v15 = CurrentServerSiloGlobals[150];
    v16 = *v11 >> 1;
    v17 = (unsigned __int16 *)*((_QWORD *)v11 + 1);
    if ( (unsigned int)v12 >= v13 )
    {
      v16 = v10->Length >> 1;
    }
    v18 = 0;
    v34 = v10->Buffer;
    v19 = v34;
    if ( v16 )
    {
      while ( 1 )
      {
        v20 = *v17;
        v21 = *v19;
        if ( (_WORD)v20 != (_WORD)v21 )
        {
          if ( (unsigned int)v20 >= 0x61 )
          {
            if ( (unsigned int)v20 > 0x7A )
            {
              if ( v15 && (unsigned __int16)v20 >= v9 )
              {
                v9 = 192;
                LOWORD(v20) = *(_WORD *)(v15
                                       + 2
                                       * ((v20 & 0xF)
                                        + *(unsigned __int16 *)(v15
                                                              + 2LL
                                                              * (((unsigned __int8)v20 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(v15 + 2 * (v20 >> 8))))))
                            + v20;
              }
            }
            else
            {
              LOWORD(v20) = v20 - 32;
            }
          }
          if ( (unsigned int)v21 >= 0x61 )
          {
            if ( (unsigned int)v21 > 0x7A )
            {
              if ( v15 && (unsigned __int16)v21 >= v9 )
              {
                LOWORD(v21) = *(_WORD *)(v15
                                       + 2
                                       * ((v21 & 0xF)
                                        + *(unsigned __int16 *)(v15
                                                              + 2LL
                                                              * (((unsigned __int8)v21 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(v15 + 2 * (v21 >> 8))))))
                            + v21;
              }
            }
            else
            {
              LOWORD(v21) = v21 - 32;
            }
          }
          if ( (_WORD)v20 != (_WORD)v21 )
          {
            if ( (_WORD)v20 != 92 )
            {
              if ( (_WORD)v21 == 92 )
              {
                goto LABEL_32;
              }
              if ( (unsigned __int16)v20 >= (unsigned __int16)v21 )
              {
                if ( (unsigned __int16)v20 <= (unsigned __int16)v21 )
                {
LABEL_13:
                  v10 = FullName;
                  v14 = v34;
                  break;
                }
LABEL_32:
                p_Links = p_Links->LeftChild;
                goto LABEL_6;
              }
            }
LABEL_34:
            p_Links = p_Links->RightChild;
            goto LABEL_6;
          }
          v9 = 192;
        }
        ++v17;
        ++v19;
        if ( ++v18 >= v16 )
        {
          goto LABEL_13;
        }
      }
    }
    if ( (unsigned int)v12 >= v13 )
    {
      if ( (unsigned int)v12 > v13 )
      {
        goto LABEL_32;
      }
LABEL_16:
      v7 = (UNICODE_PREFIX_TABLE_ENTRY *)&p_Links[-1];
      goto LABEL_17;
    }
    if ( v14[v12] == 92 )
    {
      goto LABEL_16;
    }
    goto LABEL_34;
  }
LABEL_17:
  if ( CaseInsensitiveIndex )
  {
    v25 = v7;
    while ( 1 )
    {
      LOBYTE(v26) = CompareUnicodeStrings((__int64)v25->Prefix, (__int64)v10, CaseInsensitiveIndex);
      if ( (unsigned int)(v26 - 1) <= 1 )
      {
        return v25;
      }
      v25 = v25->CaseMatch;
      v10 = FullName;
      if ( v25 == v7 )
      {
        goto LABEL_42;
      }
    }
  }
  else
  {
    if ( v7->NodeTypeCode == 2050 )
    {
      NextPrefixTree = (_RTL_SPLAY_LINKS *)i->NextPrefixTree;
      i->NextPrefixTree = 0LL;
      i->NodeTypeCode = 2050;
      v23 = RtlSplay(p_Links);
      LOWORD(v23[-1].Parent) = 2049;
      v7 = (UNICODE_PREFIX_TABLE_ENTRY *)&v23[-1];
      v31->NextPrefixTree = (PUNICODE_PREFIX_TABLE_ENTRY)&v23[-1];
      v23[-1].LeftChild = NextPrefixTree;
    }
    return v7;
  }
}
