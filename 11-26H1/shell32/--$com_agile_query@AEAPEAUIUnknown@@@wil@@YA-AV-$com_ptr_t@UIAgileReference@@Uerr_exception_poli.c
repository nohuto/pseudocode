/*
 * XREFs of ??$com_agile_query@AEAPEAUIUnknown@@@wil@@YA?AV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@AEAPEAUIUnknown@@W4AgileReferenceOptions@@@Z @ 0x18020553C
 * Callers:
 *     ?InvokeCommandAsync@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z @ 0x180477158 (-InvokeCommandAsync@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180203C04 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

IAgileReference **__fastcall wil::com_agile_query<IUnknown * &>(IAgileReference **ppAgileReference, IUnknown **a2)
{
  IUnknown *v3; // r8
  HRESULT AgileReference; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = *a2;
  *ppAgileReference = 0LL;
  AgileReference = RoGetAgileReference(
                     AGILEREFERENCE_DEFAULT,
                     &GUID_00000000_0000_0000_c000_000000000046,
                     v3,
                     ppAgileReference);
  if ( AgileReference < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x721,
      (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/com.h",
      (const char *)(unsigned int)AgileReference,
      1);
  return ppAgileReference;
}
