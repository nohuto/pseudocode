/*
 * XREFs of RtlpMuiRegGetLanguageSpec
 * Callers:
 *     _RtlpMuiRegAddBaseLanguage
 * Callees:
 *     RtlCultureNameToLCID
 *     RtlpMuiRegGetOrAddString
 *     wcslen
 */

__int64 __fastcall RtlpMuiRegGetLanguageSpec(__int64 a1, wchar_t *a2, char *a3, __int64 a4, _WORD *a5)
{
  __int16 v5; // bx
  char v6; // di
  size_t v10; // rax
  __int64 result; // rax
  UNICODE_STRING String; // [rsp+20h] [rbp-28h] BYREF
  DWORD Lcid; // [rsp+58h] [rbp+10h] BYREF
  __int16 v14; // [rsp+68h] [rbp+20h] BYREF

  v5 = 0;
  Lcid = 0;
  v6 = 0;
  v14 = 0;
  *(_QWORD *)&String.Length = 0LL;
  String.Buffer = a2;
  if ( a2 )
  {
    v10 = 2 * wcslen(a2);
    if ( v10 >= 0xFFFE )
    {
      LOWORD(v10) = -4;
    }
    String.Length = v10;
    String.MaximumLength = v10 + 2;
  }
  if ( RtlCultureNameToLCID(&String, &Lcid) )
  {
    v5 = Lcid;
    if ( ((Lcid - 4096) & 0xFFFFFBFF) != 0 )
    {
      v6 = 1;
LABEL_8:
      result = 0LL;
      goto LABEL_9;
    }
    result = RtlpMuiRegGetOrAddString(a1, (__int64)a2, 1, &v14);
    if ( (int)result >= 0 )
    {
      v5 = v14;
      v6 = 3;
      goto LABEL_8;
    }
    v5 = 0;
  }
  else
  {
    result = 3221225485LL;
  }
LABEL_9:
  if ( a3 )
  {
    *a3 = v6;
  }
  if ( a5 )
  {
    *a5 = v5;
  }
  return result;
}
