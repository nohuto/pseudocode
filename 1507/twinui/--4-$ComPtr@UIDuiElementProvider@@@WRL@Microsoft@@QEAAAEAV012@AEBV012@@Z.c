/*
 * XREFs of ??4?$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1804305C0
 * Callers:
 *     ?SetControl@CBasketActionBar@@UEAAJPEAUIUnknown@@H@Z @ 0x180433370 (-SetControl@CBasketActionBar@@UEAAJPEAUIUnknown@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x1800635EC (-InternalRelease@-$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IDuiElementProvider>::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  if ( *a1 != *a2 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    v5 = *a1;
    *a1 = v2;
    Microsoft::WRL::ComPtr<IDuiElementProvider>::InternalRelease(&v5);
  }
  return a1;
}
