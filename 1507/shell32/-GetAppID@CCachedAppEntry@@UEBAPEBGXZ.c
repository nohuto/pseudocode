/*
 * XREFs of ?GetAppID@CCachedAppEntry@@UEBAPEBGXZ @ 0x1800FB7B0
 * Callers:
 *     ?_AddAppsAndSortByUAData@CAppEnumerator@@AEAAJXZ @ 0x1800FAFE8 (-_AddAppsAndSortByUAData@CAppEnumerator@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall CCachedAppEntry::GetAppID(CCachedAppEntry *this)
{
  unsigned int v1; // edx

  v1 = *(_DWORD *)(*((_QWORD *)this + 21) + 24LL);
  if ( v1 == -1 )
    return 0LL;
  else
    return (const unsigned __int16 *)(*((_QWORD *)this + 20) + v1);
}
