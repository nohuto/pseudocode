/*
 * XREFs of ??8winrt@@YA_NAEBUhstring@0@PEBG@Z
 * Callers:
 *     ?IsElementDebugVisualPanel@@YA_NAEBUFrameworkElement@Xaml@UI@Microsoft@winrt@@@Z
 *     ?SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ
 *     _anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync$_ResumeCoro$1
 *     NotifyDesktopStickerEditor$_ResumeCoro$1
 * Callees:
 *     ?compare@?$_WChar_traits@G@std@@SAHQEBG0_K@Z
 */

bool __fastcall winrt::operator==(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // r8
  const WCHAR *v5; // rcx

  v2 = -1LL;
  do
  {
    ++v2;
  }
  while ( *(_WORD *)(a2 + 2 * v2) );
  v3 = *a1;
  if ( v3 )
  {
    v4 = *(unsigned int *)(v3 + 4);
    v5 = *(const WCHAR **)(v3 + 16);
  }
  else
  {
    v4 = 0LL;
    v5 = &pszStart;
  }
  if ( v4 != v2 )
  {
    return 0;
  }
  if ( v4 )
  {
    return (unsigned int)std::_WChar_traits<unsigned short>::compare((__int64)v5, a2, v4) == 0;
  }
  return 1;
}
