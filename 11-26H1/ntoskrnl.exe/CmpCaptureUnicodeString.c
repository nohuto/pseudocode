/*
 * XREFs of CmpCaptureUnicodeString
 * Callers:
 *     CmLoadDifferencingKey
 *     CmpCaptureKeyValueArray
 *     CmpNameFromAttributes
 *     CmUnloadKey
 *     NtDeleteValueKey
 *     NtQueryValueKey
 *     NtRenameKey
 *     NtSetValueKey
 * Callees:
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 */

__int64 __fastcall CmpCaptureUnicodeString(UNICODE_STRING *a1, unsigned int *a2, char a3)
{
  unsigned int *v3; // rdi
  wchar_t *ULong64FromUser; // rcx
  __int64 result; // rax
  unsigned int v7; // [rsp+20h] [rbp-18h]

  v3 = a2 + 2;
  if ( a3 )
  {
    LOWORD(v7) = RtlReadULongFromUser(a2);
    ULong64FromUser = (wchar_t *)RtlReadULong64FromUser((__int64)v3);
  }
  else
  {
    ULong64FromUser = *(wchar_t **)v3;
    v7 = *a2;
  }
  if ( !(_WORD)v7 )
  {
    ULong64FromUser = 0LL;
LABEL_6:
    a1->Length = v7;
    a1->MaximumLength = v7;
    result = 0LL;
    *(_DWORD *)(&a1->MaximumLength + 1) = 0;
    a1->Buffer = ULong64FromUser;
    return result;
  }
  if ( (v7 & 1) == 0 )
  {
    goto LABEL_6;
  }
  return 3221225485LL;
}
