/*
 * XREFs of ?GetPropertyFromIDList@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1803DEC70
 * Callers:
 *     ?GetDetailsEx@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1803DE930 (-GetDetailsEx@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800C6008 (-_IsValid@-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELAT.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CItemIDFactory<COMMANDITEM,117842473>::GetPropertyFromIDList(
        unsigned __int16 *a1,
        __int64 a2,
        VARIANT *a3)
{
  HRESULT v4; // ebx
  unsigned __int16 *v5; // rax
  const PROPERTYKEY *v6; // r8
  PROPVARIANT ppropvar; // [rsp+20h] [rbp-38h] BYREF

  memset(&ppropvar, 0, sizeof(ppropvar));
  v4 = -2147024809;
  v5 = CItemIDFactory<COMMANDITEM,117842473>::_IsValid(a1);
  if ( v5 )
  {
    if ( v5[5] )
    {
      if ( v5 != (unsigned __int16 *)-38LL )
      {
        v4 = PSGetPropertyFromPropertyStorage((PCUSERIALIZEDPROPSTORAGE)(v5 + 19), v5[5], v6, &ppropvar);
        if ( v4 >= 0 )
        {
          if ( ppropvar.vt )
          {
            v4 = PropVariantToVariant(&ppropvar, a3);
            PropVariantClear(&ppropvar);
          }
          else
          {
            return (unsigned int)-2147023288;
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
