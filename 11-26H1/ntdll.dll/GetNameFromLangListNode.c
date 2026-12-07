/*
 * XREFs of GetNameFromLangListNode
 * Callers:
 *     LdrpMergeLangFallbackLists
 *     RtlpFilterandReplaceConsoleLanguages
 * Callees:
 *     RtlInitUnicodeString
 *     RtlLCIDToCultureName
 *     wcslen
 */

__int64 __fastcall GetNameFromLangListNode(__int64 a1, unsigned __int16 *a2, _UNICODE_STRING *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rax
  const wchar_t *v12; // rcx
  size_t v13; // rax
  LCID v15; // ecx

  if ( !a1 || !a2 || !a3 )
  {
    return 3221225485LL;
  }
  v4 = *a2;
  v5 = 0;
  if ( v4 == 2 )
  {
    v6 = 28LL * (__int16)a2[2];
    v7 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL);
    v8 = *(__int16 *)(v6 + v7 + 6);
    if ( (__int16)v8 > 0 )
    {
      v9 = *(_QWORD *)(a1 + 32);
      v10 = *(__int16 *)(*(_QWORD *)(v9 + 16) + 2 * v8);
      v11 = *(_QWORD *)(v9 + 24);
      *(_QWORD *)&a3->Length = 0LL;
      v12 = (const wchar_t *)(v11 + 2 * v10);
      a3->Buffer = (wchar_t *)v12;
      if ( v12 )
      {
        v13 = 2 * wcslen(v12);
        if ( v13 >= 0xFFFE )
        {
          LOWORD(v13) = -4;
        }
        a3->Length = v13;
        a3->MaximumLength = v13 + 2;
      }
      return v5;
    }
    if ( !*(_WORD *)(v6 + v7 + 4) )
    {
      return (unsigned int)-1073741595;
    }
    v15 = *(unsigned __int16 *)(v6 + v7 + 4);
    goto LABEL_13;
  }
  if ( v4 == 1 )
  {
    v15 = (__int16)a2[2];
LABEL_13:
    if ( RtlLCIDToCultureName(v15, a3) )
    {
      return v5;
    }
    return (unsigned int)-1073741595;
  }
  if ( v4 != 3 )
  {
    return (unsigned int)-1073741595;
  }
  RtlInitUnicodeString(
    a3,
    (PCWSTR)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 24LL)
           + 2LL * *(__int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 16LL) + 2LL * (__int16)a2[2])));
  return 0LL;
}
