/*
 * XREFs of ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x180081ACC
 * Callers:
 *     ?RuntimeClassInitialize@JumpListBrokered@StartScreen@UI@Internal@Windows@@QEAAJXZ @ 0x1800A9254 (-RuntimeClassInitialize@JumpListBrokered@StartScreen@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?CreateJumpListItemForSeparator@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJAEBVPropertyStoreHelper@wil@@PEAPEAUIJumpListItem@235@@Z @ 0x18024A064 (-CreateJumpListItemForSeparator@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJAEBVPrope.c)
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x18034ED30 (-HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z.c)
 *     ?CreateHString@SttExperienceManager@@AEAA?AVHString@Wrappers@WRL@Microsoft@@PEAG@Z @ 0x180353358 (-CreateHString@SttExperienceManager@@AEAA-AVHString@Wrappers@WRL@Microsoft@@PEAG@Z.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x18007E5D0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 */

HRESULT __fastcall Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(HSTRING *string, const WCHAR **a2)
{
  const WCHAR *v2; // rsi
  unsigned __int64 v4; // rbx

  v2 = *a2;
  if ( !*a2 )
    return Microsoft::WRL::Wrappers::HString::Set(string, &pszDefault, 0);
  v4 = -1LL;
  do
    ++v4;
  while ( v2[v4] );
  if ( v4 > 0xFFFFFFFF )
    return -2147024362;
  WindowsDeleteString(*string);
  *string = 0LL;
  return WindowsCreateString(v2, v4, string);
}
