/*
 * XREFs of ?GetPattern@CActiveDesktop@@UEAAJPEAGIK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall CActiveDesktop::GetPattern(CActiveDesktop *this, unsigned __int16 *a2, unsigned int a3)
{
  if ( a2 && a3 )
  {
    return StringCchCopyW(a2, a3, (unsigned __int16 *)this + 282);
  }
  else
  {
    return 2147942487LL;
  }
}
