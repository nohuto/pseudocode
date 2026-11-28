/*
 * XREFs of ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z @ 0x18025E21C
 * Callers:
 *     _lambda_0e153ef6b42f99a28055a976238d06b8_::operator() @ 0x18025D790 (_lambda_0e153ef6b42f99a28055a976238d06b8_--operator().c)
 *     _lambda_78cf7a00bfb601272913a3eb9a9d9c5d_::operator() @ 0x1802605D0 (_lambda_78cf7a00bfb601272913a3eb9a9d9c5d_--operator().c)
 *     ??R_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@QEBAJW4AsyncStage@Internal@Windows@@JPEAUIPickerInitializationInfo@@AEAVCUpdateFilesAsyncVectorViewResult@@@Z @ 0x1802B63C8 (--R_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@QEBAJW4AsyncStage@Internal@Windows@@JPEAUIPickerIn.c)
 *     _lambda_4af098f92d5666742543a53418d89411_::operator() @ 0x180357FB8 (_lambda_4af098f92d5666742543a53418d89411_--operator().c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Internal::CResultBase::MapErrorIfCanceled(Windows::Internal::CResultBase *this, int a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2;
  if ( a2 >= 0 )
  {
    v3 = *(_QWORD *)this;
    v5 = 0;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 56LL))(v3, &v5) >= 0 && v5 == 2 )
      return (unsigned int)-2147023673;
  }
  return v2;
}
