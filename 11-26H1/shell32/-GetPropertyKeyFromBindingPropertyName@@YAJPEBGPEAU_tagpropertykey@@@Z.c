/*
 * XREFs of ?GetPropertyKeyFromBindingPropertyName@@YAJPEBGPEAU_tagpropertykey@@@Z @ 0x1805857D4
 * Callers:
 *     ?_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z @ 0x18037F48C (-_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z.c)
 *     ?_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x18037FD9C (-_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800EDDA8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?ReplaceChars@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z @ 0x180326428 (-ReplaceChars@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z.c)
 */

__int64 __fastcall GetPropertyKeyFromBindingPropertyName(unsigned __int16 *a1, struct _tagpropertykey *a2)
{
  int v3; // ebx
  DWORD pid; // eax
  PCWSTR pszName[3]; // [rsp+20h] [rbp-40h] BYREF
  PROPERTYKEY ppropkey; // [rsp+38h] [rbp-28h] BYREF

  pszName[0] = 0LL;
  *a2 = PKEY_Null;
  pszName[1] = 0LL;
  pszName[2] = 0LL;
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)pszName,
         a1,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v3 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ReplaceChars(pszName);
    memset(&ppropkey, 0, sizeof(ppropkey));
    v3 = PSGetPropertyKeyFromName(pszName[0], &ppropkey);
    if ( v3 >= 0 )
    {
      pid = ppropkey.pid;
      a2->fmtid = ppropkey.fmtid;
      a2->pid = pid;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)pszName);
  return (unsigned int)v3;
}
