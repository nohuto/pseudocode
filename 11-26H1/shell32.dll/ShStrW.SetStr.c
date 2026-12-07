/*
 * XREFs of ?SetStr@ShStrW@@QEAAJPEBGK@Z
 * Callers:
 *     ?_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z
 *     ?IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z
 *     ?WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ
 *     ?SetSize@ShStrW@@QEAAJK@Z
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     ResultFromKnownLastError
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
      {
        return StringCchCopyNW(this[17], *((unsigned int *)this + 36), a2, a3);
      }
    }
    else
    {
      return ResultFromKnownLastError();
    }
  }
  return result;
}
