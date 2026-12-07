/*
 * XREFs of RtlpGetNameFromLangInfoNode
 * Callers:
 *     _RtlpMuiRegValidateInstalled
 *     RtlpAddLanguagesToMultiSZ
 * Callees:
 *     RtlLCIDToCultureName
 *     RtlStringCbCopyW
 *     wcslen
 */

__int64 __fastcall RtlpGetNameFromLangInfoNode(__int64 a1, __int64 a2, _UNICODE_STRING *a3)
{
  __int64 v4; // rax
  unsigned int v5; // ebx
  __int64 v6; // r8
  __int64 v7; // rdx
  _WORD *v8; // rsi
  unsigned __int16 v9; // ax
  size_t v10; // r10
  unsigned __int16 v11; // r10

  if ( a1 && a2 && a3 )
  {
    v4 = *(__int16 *)(a2 + 6);
    v5 = 0;
    if ( (__int16)v4 <= 0 )
    {
      if ( ((*(_WORD *)(a2 + 4) - 4096) & 0xFBFF) != 0 && RtlLCIDToCultureName(*(unsigned __int16 *)(a2 + 4), a3) )
      {
        return v5;
      }
    }
    else
    {
      v6 = *(_QWORD *)(a1 + 32);
      v7 = *(__int16 *)(*(_QWORD *)(v6 + 16) + 2 * v4);
      v8 = (_WORD *)(*(_QWORD *)(v6 + 24) + 2 * v7);
      v9 = 0;
      if ( v8 )
      {
        v10 = 2 * wcslen((const wchar_t *)(*(_QWORD *)(v6 + 24) + 2 * v7));
        if ( v10 >= 0xFFFE )
        {
          LOWORD(v10) = -4;
        }
        v9 = v10;
      }
      if ( v9 <= a3->MaximumLength && (int)RtlStringCbCopyW(a3->Buffer, a3->MaximumLength, v8) >= 0 )
      {
        a3->Length = v11;
        return v5;
      }
    }
    return (unsigned int)-1073741595;
  }
  return 3221225485LL;
}
