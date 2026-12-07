/*
 * XREFs of RtlpFilterandReplaceConsoleLanguages
 * Callers:
 *     LdrpMergeLangFallbackLists
 * Callees:
 *     __security_check_cookie
 *     GetNameFromLangListNode
 *     LdrpCreateLangFallbackList
 *     LdrpLangFallbackListAppendNode
 *     memset$thunk$772440563353939046
 *     RtlpConsoleFallbackNameFromLocaleName
 *     RtlpMuiRegFreeLanguageList
 */

__int64 __fastcall RtlpFilterandReplaceConsoleLanguages(
        __int64 a1,
        __int64 a2,
        char a3,
        unsigned __int16 a4,
        unsigned __int16 **a5)
{
  unsigned int v8; // edi
  int NameFromLangListNode; // ebx
  __int64 v11; // rdx
  wchar_t *String; // rbx
  int appended; // eax
  _QWORD *v14; // rdi
  __int64 v15; // r15
  _BYTE v17[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v18; // [rsp+34h] [rbp-CCh] BYREF
  wchar_t *String2[2]; // [rsp+38h] [rbp-C8h] BYREF
  PVOID BaseAddress; // [rsp+48h] [rbp-B8h] BYREF
  ULONG v21[2]; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t *v22; // [rsp+58h] [rbp-A8h]
  _BYTE v23[176]; // [rsp+60h] [rbp-A0h] BYREF

  v8 = 0;
  BaseAddress = 0LL;
  memset_thunk_772440563353939046(v23, 0, 0xAAuLL);
  v21[1] = 0;
  LOWORD(v18) = 0;
  v17[0] = 0;
  *(_OWORD *)String2 = 0LL;
  if ( !a1 || !a2 || !a5 || !*a5 )
  {
    return 3221225485LL;
  }
  NameFromLangListNode = LdrpCreateLangFallbackList(&BaseAddress, a2, 25, 0);
  if ( NameFromLangListNode < 0 )
  {
LABEL_19:
    v14 = BaseAddress;
  }
  else
  {
    while ( v8 < *(unsigned __int16 *)(a1 + 4) )
    {
      LODWORD(String2[0]) = 11141120;
      String2[1] = (wchar_t *)v23;
      NameFromLangListNode = GetNameFromLangListNode(
                               a2,
                               (unsigned __int16 *)(*(_QWORD *)(a1 + 24) + 6LL * v8),
                               (_UNICODE_STRING *)String2);
      if ( NameFromLangListNode < 0 )
      {
        goto LABEL_19;
      }
      String = String2[1];
      v22 = 0LL;
      v21[0] = 0;
      LOBYTE(v11) = a3;
      if ( (int)RtlpConsoleFallbackNameFromLocaleName(String2[1], v11, v17, v21, a2, a4) >= 0 && v17[0] )
      {
        appended = LdrpLangFallbackListAppendNode((unsigned __int16 **)&BaseAddress, a2, 0, (__int16 *)&v18, v22);
      }
      else
      {
        appended = LdrpLangFallbackListAppendNode(a5, a2, 0, (__int16 *)&v18, String);
      }
      NameFromLangListNode = appended;
      if ( appended < 0 )
      {
        goto LABEL_19;
      }
      ++v8;
    }
    v14 = BaseAddress;
    v15 = 0LL;
    if ( *((_WORD *)BaseAddress + 2) )
    {
      do
      {
        LODWORD(String2[0]) = 11141120;
        String2[1] = (wchar_t *)v23;
        NameFromLangListNode = GetNameFromLangListNode(
                                 a2,
                                 (unsigned __int16 *)(v14[3] + 6 * v15),
                                 (_UNICODE_STRING *)String2);
        if ( NameFromLangListNode < 0 )
        {
          break;
        }
        NameFromLangListNode = LdrpLangFallbackListAppendNode(a5, a2, 0, (__int16 *)&v18, String2[1]);
        v15 = (unsigned int)(v15 + 1);
      }
      while ( (unsigned int)v15 < *((unsigned __int16 *)v14 + 2) );
    }
  }
  if ( v14 )
  {
    RtlpMuiRegFreeLanguageList(v14);
  }
  if ( NameFromLangListNode < 0 )
  {
    if ( *a5 )
    {
      (*a5)[2] = 0;
    }
  }
  return (unsigned int)NameFromLangListNode;
}
