/*
 * XREFs of IoTranslateBusAddress
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     IopFindLegacyBusDeviceNode
 *     IopFindResourceHandlerInfo
 *     IopQueryResourceHandlerInterface
 *     PpDevNodeLockTree
 *     PpDevNodeUnlockTree
 */

BOOLEAN __stdcall IoTranslateBusAddress(
        INTERFACE_TYPE InterfaceType,
        ULONG BusNumber,
        PHYSICAL_ADDRESS BusAddress,
        PULONG AddressSpace,
        PPHYSICAL_ADDRESS TranslatedAddress)
{
  ULONG v8; // eax
  char v9; // cl
  _QWORD *LegacyBusDeviceNode; // rax
  unsigned __int8 v11; // r8
  _QWORD *i; // rdi
  char ResourceHandlerInfo; // r15
  __int64 *v14; // rsi
  int v15; // r14d
  BOOLEAN result; // al
  ULONG v17; // eax
  PVOID P; // [rsp+40h] [rbp-41h] BYREF
  __int64 v19; // [rsp+48h] [rbp-39h] BYREF
  __int128 v20; // [rsp+50h] [rbp-31h] BYREF
  int v21; // [rsp+60h] [rbp-21h]
  __int128 v22; // [rsp+68h] [rbp-19h] BYREF
  int v23; // [rsp+78h] [rbp-9h]

  v21 = 0;
  v23 = 0;
  v20 = 0LL;
  v22 = 0LL;
  P = 0LL;
  v19 = 0LL;
  if ( KeGetCurrentIrql() || !IopRootDeviceNode )
  {
    *TranslatedAddress = BusAddress;
    return 1;
  }
  v8 = *AddressSpace;
  if ( *AddressSpace )
  {
    if ( v8 != 1 )
    {
      return 0;
    }
    LOWORD(v8) = 1;
    v9 = 1;
  }
  else
  {
    v9 = 3;
  }
  LOBYTE(v20) = v9;
  BYTE1(v20) = 3;
  WORD1(v20) = v8;
  *(PHYSICAL_ADDRESS *)((char *)&v20 + 4) = BusAddress;
  HIDWORD(v20) = 1;
  PpDevNodeLockTree(0);
  LegacyBusDeviceNode = IopFindLegacyBusDeviceNode(InterfaceType, BusNumber);
  v11 = v20;
  for ( i = LegacyBusDeviceNode; i != IopRootDeviceNode; i = (_QWORD *)i[2] )
  {
    ResourceHandlerInfo = IopFindResourceHandlerInfo(1, i, v11, &v19);
    if ( ResourceHandlerInfo )
    {
      if ( !v19 )
      {
        continue;
      }
      v14 = *(__int64 **)(v19 + 24);
      goto LABEL_14;
    }
    if ( (int)IopQueryResourceHandlerInterface(1, i[4], v11, &P) >= 0 )
    {
      v14 = (__int64 *)P;
LABEL_14:
      v15 = guard_dispatch_icall_no_overrides(v14[1], &v20, 0LL, 0LL, 0LL, 0LL, &v22);
      if ( !ResourceHandlerInfo )
      {
        guard_dispatch_icall_no_overrides(v14[1]);
        ExFreePoolWithTag(v14, 0);
      }
      if ( v15 < 0 )
      {
        PpDevNodeUnlockTree(0);
        return 0;
      }
      v21 = v23;
      v20 = v22;
      if ( v15 == 288 )
      {
        break;
      }
    }
    v11 = v20;
  }
  PpDevNodeUnlockTree(0);
  if ( (unsigned __int8)v20 == 3 || (unsigned __int8)v20 == 7 )
  {
    v17 = 0;
LABEL_27:
    *AddressSpace = v17;
    result = 1;
    *TranslatedAddress = *(PPHYSICAL_ADDRESS)((char *)&v20 + 4);
  }
  else
  {
    if ( (unsigned __int8)v20 == 1 )
    {
      v17 = 1;
      goto LABEL_27;
    }
    return 0;
  }
  return result;
}
