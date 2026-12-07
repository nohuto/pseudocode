/*
 * XREFs of CreateUdpConnectRedirectCallbackContext
 * Callers:
 *     UdpConnectRedirect
 *     UdpConnectRedirectObsolete
 * Callees:
 *     Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledDeviceUsageNoInline
 *     Feature_TCPIP_Stack_Var_To_Heap_Special_Pool__private_IsEnabledDeviceUsageNoInline
 *     memmove
 */

__int64 __fastcall CreateUdpConnectRedirectCallbackContext(__int64 a1, __int64 a2, __int64 a3)
{
  int IsEnabledDeviceUsageNoInline; // eax
  POOL_FLAGS v7; // rcx
  _QWORD *Pool2; // rax
  _QWORD *v9; // rbx
  __int64 result; // rax
  SIZE_T v11; // rdx
  PVOID v12; // rax
  int v13; // eax
  bool v14; // zf
  int v15; // eax

  *(_QWORD *)a1 = 0LL;
  if ( (Feature_TCPIP_Stack_Var_To_Heap_Special_Pool__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_Stack_Var_To_Heap_Special_Pool__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_Stack_Var_To_Heap_Special_Pool__private_IsEnabledDeviceUsageNoInline();
  }
  v7 = POOL_FLAG_NON_PAGED;
  if ( IsEnabledDeviceUsageNoInline )
  {
    v7 = POOL_FLAG_NON_PAGED|POOL_FLAG_SPECIAL_POOL;
  }
  Pool2 = ExAllocatePool2(v7, 0x128uLL, 'truC');
  *(_QWORD *)a1 = Pool2;
  v9 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  v11 = *(_QWORD *)(a2 + 40);
  if ( !v11 )
  {
    goto LABEL_17;
  }
  v12 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v11, 'truC');
  v9 = *(_QWORD **)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 24LL) = v12;
  if ( v12 )
  {
    memmove(v12, *(const void **)(a2 + 32), *(_QWORD *)(a2 + 40));
LABEL_17:
    if ( (Feature_TCPIP_Stack_Var_To_Heap_Fix__private_featureState & 0x10) != 0 )
    {
      v15 = Feature_TCPIP_Stack_Var_To_Heap_Fix__private_featureState & 1;
    }
    else
    {
      v15 = Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledDeviceUsageNoInline();
      v9 = *(_QWORD **)a1;
    }
    if ( v15 )
    {
      *v9 = 1LL;
    }
    result = 0LL;
    v9[1] = *(_QWORD *)a2;
    v9[2] = *(_QWORD *)(a2 + 8);
    v9[4] = a3;
    return result;
  }
  if ( !v9 )
  {
    return 3221225495LL;
  }
  ExFreePoolWithTag(v9, 'truC');
  if ( (Feature_TCPIP_Stack_Var_To_Heap_Fix__private_featureState & 0x10) != 0 )
  {
    v13 = Feature_TCPIP_Stack_Var_To_Heap_Fix__private_featureState & 1;
  }
  else
  {
    v13 = Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledDeviceUsageNoInline();
  }
  v14 = v13 == 0;
  result = 3221225495LL;
  if ( !v14 )
  {
    *(_QWORD *)a1 = 0LL;
  }
  return result;
}
