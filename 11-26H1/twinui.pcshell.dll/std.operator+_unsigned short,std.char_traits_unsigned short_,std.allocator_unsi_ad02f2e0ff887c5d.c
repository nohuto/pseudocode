/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBGAEBV10@@Z
 * Callers:
 *     ?LaunchSnippingToolApp@CScreenClippingExperienceManager@@AEAAJW4ScreenClipInvocationType@Experience@Shell@Internal@Windows@@@Z
 *     ?TriggerCompatBackupIfUserJsonImpacted@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAX_N@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@U_String_constructor_concat_tag@1@AEBV01@QEBG_K23@Z
 *     ?_Xlen_string@std@@YAXXZ
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 */

char *__fastcall std::operator+<unsigned short>(char *a1, __int64 a2)
{
  unsigned __int64 v3; // rax
  const void *v4; // rdx
  _QWORD *Src; // r8
  __int64 v6; // rcx

  v3 = std::_WChar_traits<wchar_t>::length(a2);
  v6 = Src[2];
  if ( 0x7FFFFFFFFFFFFFFELL - v6 < v3 )
  {
    std::_Xlen_string();
  }
  if ( Src[3] > 7uLL )
  {
    Src = (_QWORD *)*Src;
  }
  std::wstring::wstring(a1, (__int64)v4, (__int64)Src, v4, v3, Src, v6);
  return a1;
}
