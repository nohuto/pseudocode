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

__int64 __fastcall CmpCaptureUnicodeString(__int64 a1, unsigned int *a2, char a3)
{
  __int64 *v3; // rdi
  __int64 ULong64FromUser; // rcx
  __int64 result; // rax
  unsigned int v7; // [rsp+20h] [rbp-18h]

  v3 = (__int64 *)(a2 + 2);
  if ( a3 )
  {
    LOWORD(v7) = RtlReadULongFromUser(a2);
    ULong64FromUser = RtlReadULong64FromUser((__int64)v3);
  }
  else
  {
    ULong64FromUser = *v3;
    v7 = *a2;
  }
  if ( !(_WORD)v7 )
  {
    ULong64FromUser = 0LL;
LABEL_6:
    *(_WORD *)a1 = v7;
    *(_WORD *)(a1 + 2) = v7;
    result = 0LL;
    *(_DWORD *)(a1 + 4) = 0;
    *(_QWORD *)(a1 + 8) = ULong64FromUser;
    return result;
  }
  if ( (v7 & 1) == 0 )
  {
    goto LABEL_6;
  }
  return 3221225485LL;
}
