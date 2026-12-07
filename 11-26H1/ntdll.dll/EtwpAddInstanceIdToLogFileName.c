/*
 * XREFs of EtwpAddInstanceIdToLogFileName
 * Callers:
 *     EtwpFlushUmLogger
 *     EtwpInitLoggerContext
 *     EtwpUpdateUmLogger
 * Callees:
 *     __security_check_cookie
 *     RtlCreateUnicodeString
 *     StringCchPrintfW
 */

__int64 __fastcall EtwpAddInstanceIdToLogFileName(__int64 a1, int a2, _UNICODE_STRING *a3)
{
  void *UniqueProcess; // rax
  wchar_t *v5; // r8
  __int64 v6; // rdx
  __int64 result; // rax
  wchar_t *v8; // rdx
  __int64 v9; // rcx
  wchar_t *v10; // rax
  wchar_t *v11; // rcx
  int v12; // [rsp+20h] [rbp-828h]
  wchar_t pszDest[1024]; // [rsp+30h] [rbp-818h] BYREF

  *(_QWORD *)&a3->Length = 0LL;
  a3->Buffer = 0LL;
  UniqueProcess = NtCurrentTeb()->ClientId.UniqueProcess;
  v5 = *(wchar_t **)(a1 + 136);
  *(_DWORD *)(a1 + 100) = (_DWORD)UniqueProcess;
  if ( a2 == 1 )
  {
    v8 = v5;
    return RtlCreateUnicodeString(a3, v8) == 0 ? 8 : 0;
  }
  v6 = 1024LL;
  if ( *(_WORD *)(a1 + 130) > 0x800u )
  {
    v9 = 2147483646LL;
    v10 = pszDest;
    do
    {
      if ( !v9 )
      {
        break;
      }
      if ( !*v5 )
      {
        break;
      }
      *v10++ = *v5++;
      --v9;
      --v6;
    }
    while ( v6 );
    v11 = v10 - 1;
    if ( v6 )
    {
      v11 = v10;
    }
    LODWORD(result) = v6 == 0 ? 0x8007007A : 0;
    *v11 = 0;
  }
  else
  {
    v12 = (int)UniqueProcess;
    LODWORD(result) = StringCchPrintfW(pszDest, 0x400uLL, L"%s_%d", v5, v12);
  }
  if ( (int)result >= 0 )
  {
    v8 = pszDest;
    return RtlCreateUnicodeString(a3, v8) == 0 ? 8 : 0;
  }
  return (unsigned __int16)result;
}
