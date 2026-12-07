/*
 * XREFs of IppValidateSetAllInterfaceParameters
 * Callers:
 *     IpSetAllInterfaceParameters
 * Callees:
 *     Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline
 *     IppDereferenceInterface
 *     IppFindInterfaceForThread
 *     IppValidateSetAllInterfaceParametersHelper
 */

__int64 __fastcall IppValidateSetAllInterfaceParameters(__int64 a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rbp
  bool v4; // zf
  unsigned int **InterfaceForThread; // rax
  unsigned int **v6; // rdi
  __int64 v7; // rsi
  int v8; // ebp
  int v9; // eax

  if ( *(_DWORD *)(a1 + 24) != 8 )
  {
    return 3221225485LL;
  }
  v2 = *(_QWORD **)(a1 + 16);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) == 0 )
  {
    Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
  }
  v4 = (*(_DWORD *)(a1 + 48) & 0xFFFFFFFB) == 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( !v4 )
  {
    return 3221225485LL;
  }
  InterfaceForThread = IppFindInterfaceForThread(v3, 0LL, 1u, v2);
  v6 = InterfaceForThread;
  if ( !InterfaceForThread )
  {
    return 3221226021LL;
  }
  v7 = *(_QWORD *)(a1 + 32);
  if ( !v7 )
  {
    if ( *(_DWORD *)(a1 + 48) == 4 )
    {
      goto LABEL_9;
    }
    return 3221225485LL;
  }
  v8 = IppValidateSetAllInterfaceParametersHelper(
         v3,
         (__int64)InterfaceForThread[6],
         *(char **)(a1 + 32),
         *(_DWORD *)(a1 + 40),
         (__int64)InterfaceForThread);
  if ( v8 >= 0 )
  {
    v9 = *(_DWORD *)(v7 + 48);
    if ( v9 != -1 && v9 != *((_DWORD *)v6 + 132) )
    {
      v8 = -1073741811;
      goto LABEL_16;
    }
LABEL_9:
    *(_QWORD *)(a1 + 56) = v6;
    return 0LL;
  }
LABEL_16:
  IppDereferenceInterface(v6);
  return (unsigned int)v8;
}
