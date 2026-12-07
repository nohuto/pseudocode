/*
 * XREFs of ?DUI_SafeDestroyElement@@YAXPEAPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@PEAPEAVElement@DirectUI@@@Z
 * Callees:
 *     <none>
 */

void __fastcall DUI_SafeDestroyElement(struct DirectUI::Element **a1, __int64 a2)
{
  __int64 v3; // rcx

  v3 = (__int64)*a1;
  if ( v3 )
  {
    LOBYTE(a2) = 1;
    DirectUI::Element::Destroy(v3, a2);
    *a1 = 0LL;
  }
}
