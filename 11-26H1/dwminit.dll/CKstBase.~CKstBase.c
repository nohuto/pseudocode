/*
 * XREFs of ??1CKstBase@@QEAA@XZ
 * Callers:
 *     DwmpShutdownWinlogonMouseThread
 *     DwmpStartWinlogonMouseThread
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Stop@CKstBase@@QEAAXXZ
 */

void __fastcall CKstBase::~CKstBase(HANDLE *this)
{
  HANDLE v2; // rcx
  const char *v3; // r9
  HANDLE v4; // rcx
  const char *v5; // r9
  HANDLE v6; // rcx
  HANDLE v7; // rcx
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *this = &CKstBase::`vftable';
  CKstBase::Stop(this);
  v2 = this[5];
  if ( v2 && !CloseHandle(v2) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x9E2,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v3);
  }
  v4 = this[4];
  if ( v4 && !CloseHandle(v4) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x9E2,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v5);
  }
  v6 = this[2];
  if ( v6 && v6 != (HANDLE)-1LL )
  {
    CloseHandle(v6);
  }
  v7 = this[1];
  if ( v7 )
  {
    if ( !CloseHandle(v7) )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x9E2,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v8);
    }
  }
}
