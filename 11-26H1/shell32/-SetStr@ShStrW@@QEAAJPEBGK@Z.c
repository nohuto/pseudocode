/*
 * XREFs of ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x180536F88
 * Callers:
 *     ?IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z @ 0x180097F80 (-IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z.c)
 *     ?_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z @ 0x1801F3160 (-_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z.c)
 *     ?WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z @ 0x180540F7C (-WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180062A90 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x1800813B0 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1801D80EC (-Reset@ShStrW@@QEAAXXZ.c)
 */

signed int __fastcall ShStrW::SetStr(unsigned __int16 **this, unsigned __int16 *a2, unsigned int a3)
{
  signed int result; // eax

  ShStrW::Reset((ShStrW *)this);
  result = 1;
  if ( a2 && *a2 && a3 )
  {
    if ( a3 != -1 || (a3 = lstrlenW(a2)) != 0 )
    {
      result = ShStrW::SetSize((ShStrW *)this, a3 + 1);
      if ( result >= 0 )
        return StringCchCopyNW(this[17], *((unsigned int *)this + 36), a2, a3);
    }
    else
    {
      return ResultFromKnownLastError();
    }
  }
  return result;
}
