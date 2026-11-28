/*
 * XREFs of ?DUI_SafeDestroyElement@@YAXPEAPEAVElement@DirectUI@@@Z @ 0x180378BC8
 * Callers:
 *     ?_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@PEAPEAVElement@DirectUI@@@Z @ 0x180253CB8 (-_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStrin.c)
 * Callees:
 *     <none>
 */

void __fastcall DUI_SafeDestroyElement(struct DirectUI::Element **a1)
{
  DirectUI::Element *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    DirectUI::Element::Destroy(v2, 1);
    *a1 = 0LL;
  }
}
