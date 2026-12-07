/*
 * XREFs of CMultitaskingViewTaskCallback__lambda_a1322070d2ab9de59c9465ff411c14fd___::CMultitaskingViewTaskCallback__lambda_a1322070d2ab9de59c9465ff411c14fd___
 * Callers:
 *     MakeMultitaskingViewTaskCallback__lambda_a1322070d2ab9de59c9465ff411c14fd___
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCallback@@@WRL@Microsoft@@QEAA@XZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall CMultitaskingViewTaskCallback__lambda_a1322070d2ab9de59c9465ff411c14fd___::CMultitaskingViewTaskCallback__lambda_a1322070d2ab9de59c9465ff411c14fd___(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback>(a1);
  *(_QWORD *)a1 = off_180789820;
  *(_QWORD *)(a1 + 32) = off_180789870;
  *(_DWORD *)(a1 + 48) = *(_DWORD *)a2;
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 8);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 56));
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a2 + 16);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 64));
  return a1;
}
