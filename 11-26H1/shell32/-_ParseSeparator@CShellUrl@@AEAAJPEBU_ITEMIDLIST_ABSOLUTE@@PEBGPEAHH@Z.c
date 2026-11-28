/*
 * XREFs of ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800998E4
 * Callers:
 *     ?_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z @ 0x180098DC4 (-_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z.c)
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800990F8 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z @ 0x18046C454 (-_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z.c)
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800601A0 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     Str_SetPtrW @ 0x1800844C0 (Str_SetPtrW.c)
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800990F8 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x18009981C (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z @ 0x18046B774 (-_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z.c)
 *     ?_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18046CA30 (-_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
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
  const unsigned __int16 *v12; // rdx

  CanContinue = CShellUrl::_CanContinue((CShellUrl *)this);
  if ( CanContinue < 0 )
    return (unsigned int)CanContinue;
  if ( *lpString != 35 )
  {
    if ( *lpString != 47 && *lpString != 92 || !lpString[1] )
    {
      v11 = 0;
      if ( *lpString == 32 )
      {
        if ( !(unsigned int)SHGetAttributesWithBindCtx(0LL, a2, v10, 671088640) )
          goto LABEL_8;
        return (unsigned int)-2147467259;
      }
      if ( *lpString )
      {
        if ( *lpString != 47 && *lpString != 92 || lpString[1] )
          return (unsigned int)-2147467259;
        v11 = 1;
      }
LABEL_8:
      CanContinue = 0;
      CShellUrl::_SetPidl((CShellUrl *)this, (const struct _ITEMIDLIST_ABSOLUTE *)a2);
      if ( !v11 && *lpString )
        Str_SetPtrW(this + 4, lpString);
      if ( a5 )
      {
        v12 = 0LL;
        if ( !v11 )
          v12 = lpString;
        CShellUrl::_GenDispNameFromPidl((CShellUrl *)this, v12);
      }
      return (unsigned int)CanContinue;
    }
    ++lpString;
  }
  CanContinue = CShellUrl::_ParseNextSegment((CShellUrl *)this, a2, lpString, a4, a5);
  if ( CanContinue < 0 && a4 )
    *(_DWORD *)&a4->mkid.cb = 0;
  return (unsigned int)CanContinue;
}
