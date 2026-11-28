/*
 * XREFs of _lambda_05144ead71ecbe15338bc5e6e8186def_::__lambda_05144ead71ecbe15338bc5e6e8186def_ @ 0x180007C40
 * Callers:
 *     ??$RunAsync@V_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_@@@CreationThreadDispatcher@@QEAAJV_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_@@@Z @ 0x180007754 (--$RunAsync@V_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_@@@CreationThreadDispatcher@@QEAAJV_lambda.c)
 *     ??_G?$CTaskWrapper@V_lambda_05144ead71ecbe15338bc5e6e8186def_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180007BC0 (--_G-$CTaskWrapper@V_lambda_05144ead71ecbe15338bc5e6e8186def_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800601E8 (-InternalRelease@-$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

unsigned int __fastcall lambda_05144ead71ecbe15338bc5e6e8186def_::__lambda_05144ead71ecbe15338bc5e6e8186def_(
        __int64 *a1)
{
  unsigned int result; // eax
  volatile int *v3; // rdx
  __int64 v4; // rdi

  result = Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(a1 + 2);
  v4 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    result = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v4 + 140), v3);
    if ( !result )
    {
      result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(v4 + 16) + 64LL))(v4 + 16, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        return (*(__int64 (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                       + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  return result;
}
