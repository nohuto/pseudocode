/*
 * XREFs of _lambda_0aa52b8d47f7121fc24687a1298b11cd_::operator()
 * Callers:
 *     _DXGKCALLONEXIT__lambda_0aa52b8d47f7121fc24687a1298b11cd____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 * Callees:
 *     ?SwapChainAbandonInternal@@YAJPEAVDXGSWAPCHAIN@@_N@Z
 *     Feature_IddAbandonSwapchainOnPresentError__private_IsEnabledDeviceUsageNoInline
 */

int *__fastcall lambda_0aa52b8d47f7121fc24687a1298b11cd_::operator()(int **a1)
{
  int *result; // rax
  struct DXGSWAPCHAIN **v3; // rcx
  int v4; // eax

  result = (int *)Feature_IddAbandonSwapchainOnPresentError__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
  {
    result = *a1;
    if ( **a1 < 0 )
    {
      result = a1[1];
      v3 = (struct DXGSWAPCHAIN **)*((_QWORD *)result + 354);
      if ( v3 )
      {
        v4 = SwapChainAbandonInternal(*v3);
        if ( v4 < 0 )
        {
          WdLogSingleEntry2(3LL, **((_QWORD **)a1[1] + 354), v4);
          WdLogGlobalForLineNumber = 1493;
        }
        ObfDereferenceObject(*((PVOID *)a1[1] + 354));
        result = a1[1];
        *((_QWORD *)result + 354) = 0LL;
      }
    }
  }
  return result;
}
