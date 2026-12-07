/*
 * XREFs of ApiSetResolveToHost2
 * Callers:
 *     ApiSetGetImplementationHost
 * Callees:
 *     __security_check_cookie
 *     ApiSetResolveToHost
 *     ApiSetResolveToHostA_V7
 *     memset$thunk$772440563353939046
 *     RtlAnsiStringToUnicodeString
 *     RtlInitAnsiString
 */

NTSTATUS __fastcall ApiSetResolveToHost2(__int64 a1, CHAR *a2, char *a3, _OWORD *a4)
{
  _DWORD *v6; // rbx
  NTSTATUS result; // eax
  _UNICODE_STRING v8; // [rsp+30h] [rbp-268h] BYREF
  _STRING DestinationString; // [rsp+40h] [rbp-258h] BYREF
  _BYTE v10[528]; // [rsp+50h] [rbp-248h] BYREF

  *a3 = 0;
  *a4 = 0LL;
  v6 = (_DWORD *)a1;
  if ( *(_BYTE *)a1 == 7 )
  {
    return ApiSetResolveToHostA_V7(a1, a2, a3, a4);
  }
  if ( *(_DWORD *)a1 == 6 && *(_DWORD *)(a1 + 16) > 8u )
  {
    a1 += 28LL;
    if ( *(_BYTE *)a1 == 7 )
    {
      return ApiSetResolveToHostA_V7(a1, a2, a3, a4);
    }
  }
  DestinationString = 0LL;
  RtlInitAnsiString(&DestinationString, a2);
  if ( DestinationString.Length > 0x104u )
  {
    return STATUS_NAME_TOO_LONG;
  }
  memset_thunk_772440563353939046(v10, 0, 0x20AuLL);
  *(_QWORD *)&v8.Length = 34209792LL;
  v8.Buffer = (wchar_t *)v10;
  result = RtlAnsiStringToUnicodeString(&v8, &DestinationString, 0);
  if ( result >= 0 )
  {
    return ApiSetResolveToHost(v6, &v8.Length, 0LL, a3, (__int64)a4);
  }
  return result;
}
