/*
 * XREFs of ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x180104B0C
 * Callers:
 *     ?_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z @ 0x1801025A8 (-_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z.c)
 *     ?WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z @ 0x180503C74 (-WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z.c)
 *     IURLQualifyWithContext @ 0x1805071D8 (IURLQualifyWithContext.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18003029C (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180104B94 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180104BE4 (-Reset@ShStrW@@QEAAXXZ.c)
 */

signed int __fastcall ShStrW::SetStr(char **this, WCHAR *a2, unsigned int a3)
{
  signed int result; // eax

  ShStrW::Reset((ShStrW *)this);
  result = 1;
  if ( a2 && *a2 && a3 )
  {
    if ( a3 == -1 )
    {
      a3 = lstrlenW(a2);
      if ( a3 )
      {
LABEL_6:
        result = ShStrW::SetSize((ShStrW *)this, a3 + 1);
        if ( result >= 0 )
          return StringCchCopyNW(this[17], *((unsigned int *)this + 36), (char *)a2, a3);
        return result;
      }
      result = ResultFromKnownLastError();
    }
    if ( !a3 )
      return result;
    goto LABEL_6;
  }
  return result;
}
