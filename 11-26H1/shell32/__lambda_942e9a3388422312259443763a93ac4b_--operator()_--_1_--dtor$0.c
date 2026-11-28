/*
 * XREFs of __lambda_942e9a3388422312259443763a93ac4b_::operator()_::_1_::dtor$0 @ 0x1805D07A8
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@UAssociationFileElement@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x180177940 (--1-$unique_ptr@UAssociationFileElement@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@.c)
 */

void __fastcall _lambda_942e9a3388422312259443763a93ac4b_::operator()_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    wistd::unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(*(void ***)(a2 + 104));
  }
}
