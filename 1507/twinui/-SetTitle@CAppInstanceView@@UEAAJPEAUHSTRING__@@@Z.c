/*
 * XREFs of ?SetTitle@CAppInstanceView@@UEAAJPEAUHSTRING__@@@Z @ 0x1803DF2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800BDDC0 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_SetPickerLocationTitle@CAppInstanceView@@AEAAJAEBVString@Internal@Windows@@_N@Z @ 0x1803E0F60 (-_SetPickerLocationTitle@CAppInstanceView@@AEAAJAEBVString@Internal@Windows@@_N@Z.c)
 */

int __fastcall CAppInstanceView::SetTitle(HSTRING *this, HSTRING a2)
{
  int result; // eax
  HSTRING v4; // [rsp+20h] [rbp-38h] BYREF
  HSTRING v5[4]; // [rsp+28h] [rbp-30h] BYREF

  v4 = a2;
  v5[0] = a2;
  result = CAppInstanceView::_SetPickerLocationTitle(
             (CAppInstanceView *)(this - 9),
             (const struct Windows::Internal::String *)v5,
             0);
  if ( result >= 0 )
    return Windows::Internal::String::Initialize(this + 32, &v4);
  return result;
}
