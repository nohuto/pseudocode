/*
 * XREFs of ?v_InitializeFromPropertyBag@CCommandStoreShimBase@@MEAAJPEAUIPropertyBag@@@Z @ 0x18001AA90
 * Callers:
 *     ?v_InitializeFromPropertyBag@CCommandStoreShimOverCommandFolder@@MEAAJPEAUIPropertyBag@@@Z @ 0x1802DD220 (-v_InitializeFromPropertyBag@CCommandStoreShimOverCommandFolder@@MEAAJPEAUIPropertyBag@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CCommandStoreShimBase::v_InitializeFromPropertyBag(CCommandStoreShimBase *this, struct IPropertyBag *a2)
{
  LPVOID *v2; // rbx
  int result; // eax

  v2 = (LPVOID *)((char *)this + 104);
  CoTaskMemFree(*((LPVOID *)this + 13));
  *v2 = 0LL;
  CoTaskMemFree(*v2);
  result = PSPropertyBag_ReadStrAlloc(a2, L"VerbName", (PWSTR *)v2);
  if ( result >= 0 )
    return PSPropertyBag_ReadGUID(a2, L"VerbHandler", (GUID *)((char *)this + 88));
  return result;
}
