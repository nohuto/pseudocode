/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_75e4ca8921e85407ecc8493838d76edb___::CTaskWrapper__lambda_75e4ca8921e85407ecc8493838d76edb_____lambda_75e4ca8921e85407ecc8493838d76edb___
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_75e4ca8921e85407ecc8493838d76edb___
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_75e4ca8921e85407ecc8493838d76edb___::CTaskWrapper__lambda_75e4ca8921e85407ecc8493838d76edb_____lambda_75e4ca8921e85407ecc8493838d76edb___(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((_QWORD *)a1);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 16));
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 8);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 24));
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 16);
  *(_QWORD *)a1 = &off_18076FA48;
  return a1;
}
