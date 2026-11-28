/*
 * XREFs of IppValidateSetAllInterfaceParameters @ 0x140087B18
 * Callers:
 *     IpSetAllInterfaceParameters @ 0x140086EF0 (IpSetAllInterfaceParameters.c)
 * Callees:
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppValidateSetAllInterfaceParametersHelper @ 0x140086B80 (IppValidateSetAllInterfaceParametersHelper.c)
 *     IppFindInterfaceForThread @ 0x140088C10 (IppFindInterfaceForThread.c)
 *     Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline @ 0x14014FA88 (Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall IppValidateSetAllInterfaceParameters(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 v5; // rbp
  bool v6; // zf
  __int64 InterfaceForThread; // rax
  _DWORD *v8; // rdi
  __int64 v9; // rsi
  int v10; // ebp
  int v11; // eax

  if ( *(_DWORD *)(a1 + 24) != 8 )
    return 3221225485LL;
  v4 = *(_QWORD *)(a1 + 16);
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) == 0 )
    Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
  v6 = (*(_DWORD *)(a1 + 48) & 0xFFFFFFFB) == 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( !v6 )
    return 3221225485LL;
  LOBYTE(a3) = 1;
  InterfaceForThread = IppFindInterfaceForThread(v5, 0LL, a3, v4);
  v8 = (_DWORD *)InterfaceForThread;
  if ( !InterfaceForThread )
    return 3221226021LL;
  v9 = *(_QWORD *)(a1 + 32);
  if ( !v9 )
  {
    if ( *(_DWORD *)(a1 + 48) == 4 )
      goto LABEL_9;
    return 3221225485LL;
  }
  v10 = IppValidateSetAllInterfaceParametersHelper(
          v5,
          *(_QWORD *)(InterfaceForThread + 48),
          *(_QWORD *)(a1 + 32),
          *(_DWORD *)(a1 + 40),
          InterfaceForThread);
  if ( v10 >= 0 )
  {
    v11 = *(_DWORD *)(v9 + 48);
    if ( v11 != -1 && v11 != v8[132] )
    {
      v10 = -1073741811;
      goto LABEL_16;
    }
LABEL_9:
    *(_QWORD *)(a1 + 56) = v8;
    return 0LL;
  }
LABEL_16:
  IppDereferenceInterface(v8);
  return (unsigned int)v10;
}
