/*
 * XREFs of ?GetGlobalScheme@@YAJPEAGPEAKK@Z @ 0x1804E10F8
 * Callers:
 *     ?GetScheme@CActiveDesktop@@UEAAJPEAGPEAKK@Z @ 0x1804E11A0 (-GetScheme@CActiveDesktop@@UEAAJPEAGPEAKK@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1801185D0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 */

__int64 __fastcall GetGlobalScheme(unsigned __int16 *a1, unsigned int *a2, char a3)
{
  bool v3; // zf
  const unsigned __int16 *v6; // r8
  __int64 result; // rax
  __int64 v8; // rcx

  v3 = (a3 & 2) == 0;
  v6 = L"Edit";
  if ( v3 )
    v6 = L"Display";
  result = SHRegGetStringEx(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Internet Explorer\\Desktop\\Scheme",
             v6,
             2u,
             a1,
             *a2);
  if ( (int)result >= 0 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a1[v8] );
    *a2 = v8;
  }
  return result;
}
