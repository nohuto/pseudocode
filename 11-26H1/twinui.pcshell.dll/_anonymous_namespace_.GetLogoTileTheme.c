/*
 * XREFs of _anonymous_namespace_::GetLogoTileTheme
 * Callers:
 *     _anonymous_namespace_::TryGetPackagedAppTileLogo
 * Callees:
 *     ?Current@SystemVisualTheme@Themes@UI@WindowsUdk@winrt@@SA@XZ
 */

__int64 __fastcall anonymous_namespace_::GetLogoTileTheme(void (__fastcall ***a1)(_QWORD, __int64 *, __int64 **))
{
  int v1; // eax
  int v2; // eax
  int v3; // eax

  v1 = winrt::WindowsUdk::UI::Themes::SystemVisualTheme::Current(a1);
  if ( !v1 )
  {
    return 3LL;
  }
  v2 = v1 - 1;
  if ( !v2 )
  {
    return 4LL;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    return 1LL;
  }
  if ( v3 == 1 )
  {
    return 2LL;
  }
  return 0LL;
}
