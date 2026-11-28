/*
 * XREFs of ?_GetResourceParentQuick@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@0KPEAGI@Z @ 0x180305B00
 * Callers:
 *     ?_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180306B9C (-_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEA.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SkipServerSlashes @ 0x1804EA480 (SkipServerSlashes.c)
 */

__int64 __fastcall CNetFolder::_GetResourceParentQuick(
        CNetFolder *this,
        struct _NETRESOURCEW *a2,
        struct _NETRESOURCEW *a3,
        unsigned int a4,
        unsigned __int16 *a5)
{
  __int64 v6; // rdx
  int v7; // edi
  const WCHAR *v8; // rax
  PWSTR v9; // rax

  if ( a4 < 0x30 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    *(_QWORD *)&a3->dwScope = 0LL;
    a3->lpLocalName = 0LL;
    a3->lpComment = 0LL;
    a3->lpProvider = 0LL;
    *(_QWORD *)&a3->dwDisplayType = 2LL;
    v7 = StringCchCopyW((char *)a5, 260LL, (char *)a2->lpRemoteName);
    if ( v7 >= 0 )
    {
      a3->lpRemoteName = a5;
      v8 = (const WCHAR *)SkipServerSlashes(a5, v6);
      if ( *v8 )
      {
        v9 = StrChrW(v8, 0x5Cu);
        if ( v9 )
          *v9 = 0;
      }
    }
  }
  return (unsigned int)v7;
}
