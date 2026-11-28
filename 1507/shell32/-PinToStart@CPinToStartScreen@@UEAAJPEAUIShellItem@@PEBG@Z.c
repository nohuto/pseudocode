/*
 * XREFs of ?PinToStart@CPinToStartScreen@@UEAAJPEAUIShellItem@@PEBG@Z @ 0x18059AB00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009DF30 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_CreateAndPinItem@CPinToStartScreen@@AEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z @ 0x18059BE20 (-_CreateAndPinItem@CPinToStartScreen@@AEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z.c)
 */

int __fastcall CPinToStartScreen::PinToStart(LPVOID *this, struct IShellItem *a2, const unsigned __int16 *a3)
{
  int result; // eax

  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             this + 7,
             (__int64)a3,
             0xFFFFFFFFFFFFFFFFuLL);
  if ( result >= 0 )
    return CPinToStartScreen::_CreateAndPinItem((CPinToStartScreen *)(this - 2), 0LL, a2);
  return result;
}
