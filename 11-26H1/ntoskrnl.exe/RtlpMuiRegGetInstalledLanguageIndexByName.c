/*
 * XREFs of RtlpMuiRegGetInstalledLanguageIndexByName
 * Callers:
 *     _RtlpRemovePendingDeleteLanguages
 *     RtlpMuiRegGetInstalledLanguageIndexByLangId
 * Callees:
 *     RtlpMuiRegGetOrAddString
 */

__int64 __fastcall RtlpMuiRegGetInstalledLanguageIndexByName(__int64 a1, const wchar_t *a2, __int64 a3, _WORD *a4)
{
  __int64 v5; // rdi
  char v6; // dl
  int i; // ecx
  __int64 v8; // rax
  __int16 v9; // r9
  __int16 v11; // [rsp+40h] [rbp+18h] BYREF

  v11 = 0;
  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  v5 = *(_QWORD *)(a1 + 24);
  if ( (int)RtlpMuiRegGetOrAddString(a1, a2, 0, &v11) < 0 )
  {
    return 3221225524LL;
  }
  v6 = 0;
  for ( i = 0; i < *(unsigned __int16 *)(v5 + 6); ++i )
  {
    v8 = *(_QWORD *)(v5 + 16);
    if ( *(_WORD *)(v8 + 28LL * i + 6) == v11 )
    {
      v9 = *(_WORD *)(v8 + 28LL * i);
      if ( (v9 & 0x1020) == 0x20 )
      {
        if ( a4 )
        {
          *a4 = i;
          return 0LL;
        }
      }
      else if ( (v9 & 0x1000) != 0 )
      {
        v6 = 1;
      }
    }
  }
  return v6 != 0 ? -1073741637 : -1073741772;
}
