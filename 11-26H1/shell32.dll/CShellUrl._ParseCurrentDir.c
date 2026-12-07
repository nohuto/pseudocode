/*
 * XREFs of ?_ParseCurrentDir@CShellUrl@@AEAAJPEBGPEAHK@Z
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z
 * Callees:
 *     ?_CanContinue@CShellUrl@@AEAAJXZ
 *     ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z
 */

__int64 __fastcall CShellUrl::_ParseCurrentDir(
        const struct _ITEMIDLIST_ABSOLUTE **this,
        unsigned __int16 *a2,
        ITEMIDLIST *a3)
{
  __int64 result; // rax
  __int64 v7; // r9
  const struct _ITEMIDLIST_ABSOLUTE *v8; // rax

  result = CShellUrl::_CanContinue((CShellUrl *)this);
  if ( (int)result >= 0 )
  {
    v8 = this[9];
    if ( v8 )
    {
      return CShellUrl::_ParseRelativePidl((CShellUrl *)this, a2, a3, v7, v8, 1, 1);
    }
    else
    {
      return 2147500037LL;
    }
  }
  return result;
}
