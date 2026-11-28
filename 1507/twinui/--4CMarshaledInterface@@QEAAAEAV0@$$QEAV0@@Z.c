/*
 * XREFs of ??4CMarshaledInterface@@QEAAAEAV0@$$QEAV0@@Z @ 0x1803B9BA4
 * Callers:
 *     _lambda_0c0de7fa8c3ffc96b4ea62e6ff9694f9_::operator() @ 0x1803B9BF8 (_lambda_0c0de7fa8c3ffc96b4ea62e6ff9694f9_--operator().c)
 *     ?Close@?$CMarshaledInterfaceResult@UIStorageFile@Storage@Windows@@@Internal@Windows@@QEAAXXZ @ 0x180404030 (-Close@-$CMarshaledInterfaceResult@UIStorageFile@Storage@Windows@@@Internal@Windows@@QEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

LPSTREAM **__fastcall CMarshaledInterface::operator=(LPSTREAM **a1, volatile int *a2)
{
  volatile int *v4; // rdx
  LPSTREAM *v5; // rcx
  LPSTREAM *v6; // rax
  LPSTREAM *v8; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(a1, a2);
  v5 = 0LL;
  if ( &v8 != (LPSTREAM **)a2 )
  {
    v5 = *(LPSTREAM **)a2;
    *(_QWORD *)a2 = 0LL;
  }
  v6 = *a1;
  *a1 = v5;
  v8 = v6;
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v8, v4);
  return a1;
}
