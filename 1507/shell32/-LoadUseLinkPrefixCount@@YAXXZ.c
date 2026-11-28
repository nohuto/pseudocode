/*
 * XREFs of ?LoadUseLinkPrefixCount@@YAXXZ @ 0x18024B434
 * Callers:
 *     ?CheckShortcutRename@@YAXPEBG0@Z @ 0x18024AEEC (-CheckShortcutRename@@YAXPEBG0@Z.c)
 *     ?_BuildLinkName@@YAXPEAGIPEBG1H@Z @ 0x18024BB58 (-_BuildLinkName@@YAXPEAGIPEBG1H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall LoadUseLinkPrefixCount(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rax
  __int64 v3; // rcx
  int v4; // [rsp+30h] [rbp-18h] BYREF

  if ( *(int *)Global_WindowsStorage_iUseLinkPrefix(a1) < 0 )
  {
    v4 = 4;
    v2 = Global_WindowsStorage_iUseLinkPrefix(v1);
    if ( (int)((__int64 (__fastcall *)(__int64, _QWORD, const wchar_t *, _QWORD, __int64, int *))SKGetValueW)(
                1LL,
                0LL,
                L"link",
                0LL,
                v2,
                &v4) < 0
      || *(int *)Global_WindowsStorage_iUseLinkPrefix(v3) < 0 )
    {
      *(_DWORD *)Global_WindowsStorage_iUseLinkPrefix(v3) = 20;
    }
  }
}
