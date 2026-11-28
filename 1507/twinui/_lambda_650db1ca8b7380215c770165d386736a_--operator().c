/*
 * XREFs of _lambda_650db1ca8b7380215c770165d386736a_::operator() @ 0x1803E268C
 * Callers:
 *     ??$ResultFromException@V_lambda_650db1ca8b7380215c770165d386736a_@@@wil@@YAJ$$QEAV_lambda_650db1ca8b7380215c770165d386736a_@@@Z @ 0x1803E1F1C (--$ResultFromException@V_lambda_650db1ca8b7380215c770165d386736a_@@@wil@@YAJ$$QEAV_lambda_650db1.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV?$function@$$A6AXXZ@std@@AEBU_GUID@@PEAPEAX@Z @ 0x18056BE74 (-BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV-$function@$$A6AXXZ@std@@AEBU_GUID.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_650db1ca8b7380215c770165d386736a_::operator()(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD v4[3]; // [rsp+28h] [rbp-28h] BYREF
  _QWORD *v5; // [rsp+40h] [rbp-10h]

  v2 = (_QWORD *)a1[1];
  v5 = 0LL;
  v4[0] = &std::_Func_impl<std::_Callable_obj<_lambda_549a383b70a80126d46bf8bcf79c92fd_,0>,std::allocator<std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v4[1] = *v2;
  v5 = v4;
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)(*a1 + 328LL));
  return SplashScreen::CSplashScreenDCompVisual::BeginLoadVisual(*(SplashScreen::CSplashScreenDCompVisual **)(*a1 + 312LL));
}
