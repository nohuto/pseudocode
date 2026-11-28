/*
 * XREFs of _lambda_8d43b67ac38d46eb34209564acef70f1_::__lambda_8d43b67ac38d46eb34209564acef70f1_ @ 0x180411534
 * Callers:
 *     ??_G?$CSimpleRunnableTask@V_lambda_8d43b67ac38d46eb34209564acef70f1_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x1804133C0 (--_G-$CSimpleRunnableTask@V_lambda_8d43b67ac38d46eb34209564acef70f1_@@@TaskScheduler@shell@@UEAA.c)
 *     ?_ValidateTargetLibraryFolder@CPickerController@@AEAAJXZ @ 0x180420084 (-_ValidateTargetLibraryFolder@CPickerController@@AEAAJXZ.c)
 *     _CPickerController::_ValidateTargetLibraryFolder_::_1_::dtor$5 @ 0x1804202C2 (_CPickerController--_ValidateTargetLibraryFolder_--_1_--dtor$5.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18007C378 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 */

unsigned int __fastcall lambda_8d43b67ac38d46eb34209564acef70f1_::__lambda_8d43b67ac38d46eb34209564acef70f1_(
        __int64 a1,
        volatile int *a2)
{
  volatile int *v3; // rdx
  unsigned int result; // eax
  CAgileObjectContainer *v5; // rcx

  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((LPSTREAM **)(a1 + 16), a2);
  result = Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((LPSTREAM **)(a1 + 8), v3);
  v5 = *(CAgileObjectContainer **)a1;
  if ( *(_QWORD *)a1 )
  {
    *(_QWORD *)a1 = 0LL;
    return CAgileObjectContainer::Release(v5);
  }
  return result;
}
