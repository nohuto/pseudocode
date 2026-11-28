/*
 * XREFs of ??4?$ComPtr@UIExtensionStateManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUIExtensionStateManager@@@Z @ 0x1800265F4
 * Callers:
 *     ?_Initialize@CExtensionListItem@@AEAAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@@Z @ 0x180026508 (-_Initialize@CExtensionListItem@@AEAAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtens.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIExtensionStateManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800265AC (-InternalRelease@-$ComPtr@UIExtensionStateManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CExtensionStateManager **__fastcall Microsoft::WRL::ComPtr<IExtensionStateManager>::operator=(
        CExtensionStateManager **a1,
        CExtensionStateManager *a2)
{
  CExtensionStateManager *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(CExtensionStateManager *))(*(_QWORD *)a2 + 8LL))(a2);
    v5 = *a1;
    *a1 = a2;
    Microsoft::WRL::ComPtr<IExtensionStateManager>::InternalRelease(&v5);
  }
  return a1;
}
