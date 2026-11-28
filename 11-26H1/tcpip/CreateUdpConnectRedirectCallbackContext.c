/*
 * XREFs of CreateUdpConnectRedirectCallbackContext @ 0x140141720
 * Callers:
 *     UdpConnectRedirect @ 0x14009FFC0 (UdpConnectRedirect.c)
 *     UdpConnectRedirectObsolete @ 0x14016C4FC (UdpConnectRedirectObsolete.c)
 * Callees:
 *     Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledDeviceUsageNoInline @ 0x14016C098 (Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_TCPIP_Stack_Var_To_Heap_Special_Pool__private_IsEnabledDeviceUsageNoInline @ 0x14016C0F0 (Feature_TCPIP_Stack_Var_To_Heap_Special_Pool__private_IsEnabledDeviceUsageNoInline.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall CreateUdpConnectRedirectCallbackContext(__int64 a1, __int64 a2, __int64 a3)
{
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v7; // rcx
  __int64 Pool2; // rax
  _QWORD *v9; // rbx
  __int64 result; // rax
  __int64 v11; // rdx
  void *v12; // rax
  int v13; // eax
  bool v14; // zf
  int v15; // eax

  *(_QWORD *)a1 = 0LL;
  if ( (Feature_TCPIP_Stack_Var_To_Heap_Special_Pool__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_Stack_Var_To_Heap_Special_Pool__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_Stack_Var_To_Heap_Special_Pool__private_IsEnabledDeviceUsageNoInline();
  v7 = 64LL;
  if ( IsEnabledDeviceUsageNoInline )
    v7 = 0x100000040LL;
  Pool2 = ExAllocatePool2(v7, 296LL, 1953658179LL);
  *(_QWORD *)a1 = Pool2;
  v9 = (_QWORD *)Pool2;
  if ( !Pool2 )
    return 3221225495LL;
  v11 = *(_QWORD *)(a2 + 40);
  if ( !v11 )
    goto LABEL_17;
  v12 = (void *)ExAllocatePool2(66LL, v11, 1953658179LL);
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
      *v9 = 1LL;
    result = 0LL;
    v9[1] = *(_QWORD *)a2;
    v9[2] = *(_QWORD *)(a2 + 8);
    v9[4] = a3;
    return result;
  }
  if ( !v9 )
    return 3221225495LL;
  ExFreePoolWithTag(v9, 0x74727543u);
  if ( (Feature_TCPIP_Stack_Var_To_Heap_Fix__private_featureState & 0x10) != 0 )
    v13 = Feature_TCPIP_Stack_Var_To_Heap_Fix__private_featureState & 1;
  else
    v13 = Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledDeviceUsageNoInline();
  v14 = v13 == 0;
  result = 3221225495LL;
  if ( !v14 )
    *(_QWORD *)a1 = 0LL;
  return result;
}
