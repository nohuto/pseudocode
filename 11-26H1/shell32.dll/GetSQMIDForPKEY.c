/*
 * XREFs of ?GetSQMIDForPKEY@@YAIAEBU_tagpropertykey@@@Z
 * Callers:
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ
 *     ?FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 */

__int64 __fastcall GetSQMIDForPKEY(const struct _tagpropertykey *a1)
{
  const struct _tagpropertykey *v1; // r10
  unsigned int v2; // r9d
  __int64 v3; // r8
  BOOL v4; // eax
  unsigned int v5; // r8d
  unsigned int v6; // r9d
  int v7; // r11d
  unsigned int v8; // ecx

  v1 = a1;
  v2 = -1;
  v3 = 0LL;
  do
  {
    if ( (unsigned int)v3 >= 0x2C )
    {
      break;
    }
    v4 = operator==((__int64)v1, (__int64)off_180625460[v3]);
    v8 = v5;
    if ( !v4 )
    {
      v8 = v6;
    }
    v3 = v5 + 1;
    v2 = v8;
  }
  while ( v8 == v7 );
  return v2;
}
