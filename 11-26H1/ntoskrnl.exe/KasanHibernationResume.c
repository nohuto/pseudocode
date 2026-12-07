/*
 * XREFs of KasanHibernationResume
 * Callers:
 *     HalpResumePoint
 *     PopSaveHiberContextWrapper
 * Callees:
 *     KasanMarkAddressValidNoInline
 */

_BYTE *__fastcall KasanHibernationResume(ULONG_PTR BugCheckParameter3, _BYTE *BugCheckParameter4)
{
  _BYTE *result; // rax
  ULONG_PTR v3; // rdx

  result = BugCheckParameter4;
  if ( byte_140FC9B48 )
  {
    v3 = (ULONG_PTR)&BugCheckParameter4[-BugCheckParameter3];
    if ( (v3 & 7) != 0 )
    {
      KeBugCheckEx(0x1F1u, 6uLL, 2uLL, BugCheckParameter3, (ULONG_PTR)result);
    }
    return KasanMarkAddressValidNoInline(BugCheckParameter3, v3);
  }
  return result;
}
