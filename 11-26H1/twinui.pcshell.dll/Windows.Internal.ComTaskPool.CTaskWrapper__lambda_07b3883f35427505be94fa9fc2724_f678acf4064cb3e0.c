/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_07b3883f35427505be94fa9fc272401f___::CTaskWrapper__lambda_07b3883f35427505be94fa9fc272401f_____lambda_07b3883f35427505be94fa9fc272401f___
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_07b3883f35427505be94fa9fc272401f___
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_07b3883f35427505be94fa9fc272401f___::CTaskWrapper__lambda_07b3883f35427505be94fa9fc272401f_____lambda_07b3883f35427505be94fa9fc272401f___(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((_QWORD *)a1);
  *(_WORD *)(a1 + 16) = *(_WORD *)a2;
  *(_BYTE *)(a1 + 18) = *(_BYTE *)(a2 + 2);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 8);
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef((__int64 *)(a1 + 24));
  v4 = (_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( a1 + 32 != a2 + 16 )
  {
    *(_QWORD *)(a1 + 32) = *v4;
    *v4 = 0LL;
  }
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 24);
  *(_QWORD *)a1 = &off_180778938;
  return a1;
}
