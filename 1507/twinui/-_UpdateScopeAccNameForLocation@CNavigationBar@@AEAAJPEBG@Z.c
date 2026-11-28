/*
 * XREFs of ?_UpdateScopeAccNameForLocation@CNavigationBar@@AEAAJPEBG@Z @ 0x1804426A4
 * Callers:
 *     ?PrepareLocationTitle@CNavigationBar@@UEAAJPEBG@Z @ 0x180441830 (-PrepareLocationTitle@CNavigationBar@@UEAAJPEBG@Z.c)
 *     ?SetScopeTitle@CNavigationBar@@UEAAJPEBG@Z @ 0x180441AF0 (-SetScopeTitle@CNavigationBar@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801C8E14 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CNavigationBar::_UpdateScopeAccNameForLocation(DirectUI::Element **this, const unsigned __int16 *a2)
{
  const unsigned __int16 *ContentString; // rax
  int v5; // ebx
  const unsigned __int16 *v7[4]; // [rsp+38h] [rbp-20h] BYREF
  struct DirectUI::Value *v8; // [rsp+60h] [rbp+8h] BYREF

  if ( this[14] && this[16] )
  {
    v8 = 0LL;
    memset(v7, 0, 24);
    ContentString = DirectUI::Element::GetContentString(this[16], &v8);
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
           (__int64)v7,
           (HINSTANCE)&_ImageBase,
           1018LL,
           ContentString,
           a2);
    if ( v5 >= 0 )
      v5 = DirectUI::Element::SetAccName(this[14], v7[0]);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v7);
    CValuePtr::Release(&v8);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v5;
}
