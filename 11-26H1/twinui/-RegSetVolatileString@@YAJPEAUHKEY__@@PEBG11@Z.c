/*
 * XREFs of ?RegSetVolatileString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x180370F7C
 * Callers:
 *     SetProgIdAndHash__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x18037160C (SetProgIdAndHash__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 *     SetUserChoiceAndHash__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x180371BFC (SetUserChoiceAndHash__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180101B5C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall RegSetVolatileString(HKEY a1, const WCHAR *a2, const WCHAR *a3, const BYTE *a4)
{
  unsigned __int32 v7; // eax
  __int64 v8; // rdx
  __int64 v10; // rax
  HKEY hKey; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  hKey = 0LL;
  v7 = RegCreateKeyExW(a1, a2, 0, 0LL, 1u, 2u, 0LL, &hKey, 0LL);
  if ( v7 )
  {
    v8 = 281LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v8,
             (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
             (const char *)v7);
  }
  v10 = -1LL;
  do
    ++v10;
  while ( *(_WORD *)&a4[2 * v10] );
  v7 = RegSetValueExW(hKey, a3, 0, 1u, a4, 2 * v10 + 2);
  if ( v7 )
  {
    v8 = 284LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v8,
             (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
             (const char *)v7);
  }
  if ( hKey != a1 )
    RegCloseKey(hKey);
  return 0LL;
}
