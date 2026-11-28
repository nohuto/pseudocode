/*
 * XREFs of ?MessageBoxIfNecessary@@YAXJKPEAUHWND__@@PEBG@Z @ 0x1804CEE8C
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1804CD69C (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___ @ 0x18024D358 (MessageBoxHelper--ShellMessageBoxTextScaled_unsigned_short___.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short_const____1 @ 0x1804CD0E8 (MessageBoxHelper--ShellMessageBoxTextScaled_unsigned_short_const____1.c)
 *     ?GetWininetError@@YAHKHPEAGK@Z @ 0x1804CE9DC (-GetWininetError@@YAHKHPEAGK@Z.c)
 */

void __fastcall MessageBoxIfNecessary(DWORD dwMessageId, int a2, HWND a3, const unsigned __int16 *a4)
{
  DWORD v8; // eax
  __int64 v9; // rcx
  HMODULE v10; // r8
  HMODULE v11; // rcx
  LPWSTR lpBuffer; // [rsp+20h] [rbp-468h]
  LPWSTR lpBuffera; // [rsp+20h] [rbp-468h]
  WCHAR v14[264]; // [rsp+40h] [rbp-448h] BYREF
  WCHAR Buffer[264]; // [rsp+250h] [rbp-238h] BYREF

  LoadStringW(g_hinst, 5890 - (a2 != 1), Buffer, 260);
  v8 = dwMessageId & 0x1FFF0000;
  if ( (dwMessageId & 0x1FFF0000) == 0xC0000 )
    goto LABEL_4;
  if ( v8 == 458752 )
  {
    if ( (unsigned int)(unsigned __int16)dwMessageId - 12000 <= 0xC0 )
    {
LABEL_4:
      if ( (unsigned int)GetWininetError((unsigned __int16)dwMessageId, a2 == 1, v14) )
        MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___(
          v9,
          a3,
          v10,
          Buffer,
          (__int64)lpBuffer,
          (__int64)v14);
      return;
    }
  }
  else if ( v8 == 0x40000 )
  {
    return;
  }
  if ( dwMessageId != -2147023673 && FormatMessageW(0x1200u, 0LL, dwMessageId, 0, v14, 0x104u, 0LL) )
    MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short_const____1(
      v11,
      a3,
      v14,
      Buffer,
      (__int64)lpBuffera,
      (__int64)a4);
}
