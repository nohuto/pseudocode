/*
 * XREFs of ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z
 * Callers:
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z
 *     ?_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z
 *     ?_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z
 * Callees:
 *     ?_CanContinue@CShellUrl@@AEAAJXZ
 *     ?_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z
 *     ?_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z
 *     Str_SetPtrW
 */

__int64 __fastcall CShellUrl::_ParseSeparator(
        LPWSTR *this,
        const ITEMIDLIST *a2,
        WCHAR *lpString,
        ITEMIDLIST *a4,
        int a5)
{
  int CanContinue; // ebx
  struct IBindCtx *v10; // r8
  int v11; // esi
  unsigned __int16 *v12; // rdx

  CanContinue = CShellUrl::_CanContinue((CShellUrl *)this);
  if ( CanContinue < 0 )
  {
    return (unsigned int)CanContinue;
  }
  if ( *lpString != 35 )
  {
    if ( *lpString != 47 && *lpString != 92 || !lpString[1] )
    {
      v11 = 0;
      if ( *lpString == 32 )
      {
        if ( !(unsigned int)SHGetAttributesWithBindCtx(0LL, a2, v10, 671088640) )
        {
          goto LABEL_8;
        }
        return (unsigned int)-2147467259;
      }
      if ( *lpString )
      {
        if ( *lpString != 47 && *lpString != 92 || lpString[1] )
        {
          return (unsigned int)-2147467259;
        }
        v11 = 1;
      }
LABEL_8:
      CanContinue = 0;
      CShellUrl::_SetPidl((CShellUrl *)this, a2);
      if ( !v11 && *lpString )
      {
        Str_SetPtrW(this + 4, lpString);
      }
      if ( a5 )
      {
        v12 = 0LL;
        if ( !v11 )
        {
          v12 = lpString;
        }
        CShellUrl::_GenDispNameFromPidl((CShellUrl *)this, v12);
      }
      return (unsigned int)CanContinue;
    }
    ++lpString;
  }
  CanContinue = CShellUrl::_ParseNextSegment((CShellUrl *)this, a2, lpString, a4, a5);
  if ( CanContinue < 0 && a4 )
  {
    *(_DWORD *)&a4->mkid.cb = 0;
  }
  return (unsigned int)CanContinue;
}
