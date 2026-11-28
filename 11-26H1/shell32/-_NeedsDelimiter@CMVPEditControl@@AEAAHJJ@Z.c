/*
 * XREFs of ?_NeedsDelimiter@CMVPEditControl@@AEAAHJJ@Z @ 0x18043DB38
 * Callers:
 *     ?_RespondToNewFreeText@CMVPEditControl@@AEAAXXZ @ 0x18043F8E4 (-_RespondToNewFreeText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ @ 0x1804402E0 (-_UpdatePromptString@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMVPEditControl::_NeedsDelimiter(CMVPEditControl *this, int a2, int a3)
{
  __int64 v3; // r9
  int v5; // ebx
  const WCHAR *v6; // r12
  const WCHAR *v7; // rbp
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rsi
  PWSTR v10; // rax
  WCHAR *v11; // rdi
  BOOL v12; // eax

  v3 = *((_QWORD *)this + 77);
  v5 = 0;
  v6 = (const WCHAR *)(v3 + 2LL * a2);
  v7 = (const WCHAR *)(v3 + 2LL * a3);
  v8 = lstrlenW(*((LPCWSTR *)this + 55));
  v9 = 0LL;
  do
  {
    if ( v9 >= v8 )
      break;
    v10 = StrRChrIW(v6, v7, *(_WORD *)(*((_QWORD *)this + 55) + 2 * v9));
    if ( v10 )
    {
      v5 = 1;
      v11 = v10 + 1;
      do
      {
        if ( v11 >= v7 )
          break;
        v12 = IsCharSpaceW(*v11++);
        v5 = v12;
      }
      while ( v12 );
    }
    ++v9;
  }
  while ( !v5 );
  return v5 == 0;
}
