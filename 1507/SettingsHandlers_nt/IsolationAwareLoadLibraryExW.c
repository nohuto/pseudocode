/*
 * XREFs of IsolationAwareLoadLibraryExW @ 0x18001BBF0
 * Callers:
 *     ?DeleteSubKey@CRegKey@ATL@@QEAAJPEBG@Z @ 0x180019AD0 (-DeleteSubKey@CRegKey@ATL@@QEAAJPEBG@Z.c)
 *     ?RegisterFromResource@CRegObject@ATL@@IEAAJPEBG00H@Z @ 0x18001A734 (-RegisterFromResource@CRegObject@ATL@@IEAAJPEBG00H@Z.c)
 *     ?RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z @ 0x18001AEE0 (-RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z.c)
 * Callees:
 *     IsolationAwarePrivatenPgViNgRzlnPgpgk @ 0x18001BD04 (IsolationAwarePrivatenPgViNgRzlnPgpgk.c)
 */

HMODULE __fastcall IsolationAwareLoadLibraryExW(LPCWSTR lpLibFileName, __int64 a2, DWORD a3)
{
  HMODULE Library; // rax
  HMODULE v7; // rsi
  BOOL v8; // ebx
  DWORD LastError; // edi
  ULONG_PTR ulCookie; // [rsp+48h] [rbp+10h] BYREF

  ulCookie = 0LL;
  if ( !__PAIR64__(IsolationAwarePrivateT_SAbnPgpgk, IsolationAwarePrivateT_SqbjaYRiRY)
    && !(unsigned int)IsolationAwarePrivatenPgViNgRzlnPgpgk(&ulCookie) )
  {
    return 0LL;
  }
  Library = LoadLibraryExW(lpLibFileName, 0LL, a3);
  v7 = Library;
  if ( !IsolationAwarePrivateT_SAbnPgpgk || !IsolationAwarePrivateT_SqbjaYRiRY )
  {
    v8 = Library == 0LL;
    if ( Library )
      LastError = 0;
    else
      LastError = GetLastError();
    DeactivateActCtx(0, ulCookie);
    if ( v8 )
      SetLastError(LastError);
  }
  return v7;
}
