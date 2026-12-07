/*
 * XREFs of ?CurrentNoMetadata@XamlApplication@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA?AU134567@XZ
 * Callers:
 *     ?Current@XamlApplication@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA?AU134567@XZ
 *     ?get_CurrentNoMetadata@?$produce@UXamlApplication@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIXamlApplicationStatics@34567@@impl@winrt@@UEAAHPEAPEAX@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 *     std::call_once__lambda_7e80e0aff9448299360ede9f8e7c4393___
 */

__int64 *__fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::factory_implementation::XamlApplication::CurrentNoMetadata(
        _RTL_RUN_ONCE *a1,
        __int64 *a2)
{
  _RTL_RUN_ONCE *v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = a1;
  std::call_once__lambda_7e80e0aff9448299360ede9f8e7c4393___(a1 + 4, (__int64)&v5);
  *a2 = (__int64)a1[5].Ptr;
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(a2);
  return a2;
}
