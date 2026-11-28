/*
 * XREFs of ?MakeApplicationsKeyString@@YAXPEBGPEAGK@Z @ 0x180003D40
 * Callers:
 *     ?_InitSource@CAssocApplicationElement@@MEAAJXZ @ 0x180003EF0 (-_InitSource@CAssocApplicationElement@@MEAAJXZ.c)
 *     ?OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z @ 0x180256ECC (-OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?_PathAppend@@YAHPEBG0PEAG_K@Z @ 0x180031E7C (-_PathAppend@@YAHPEBG0PEAG_K@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 */

void __fastcall MakeApplicationsKeyString(
        const unsigned __int16 *a1,
        unsigned __int16 *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  if ( _PathAppend(L"Applications", a1, a2, a4) )
  {
    if ( !*PathFindExtensionW(a1) )
      StringCchCatW(a2, 0x104uLL, L".exe");
  }
}
