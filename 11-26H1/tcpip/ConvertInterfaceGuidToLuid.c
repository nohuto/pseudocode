/*
 * XREFs of ConvertInterfaceGuidToLuid @ 0x1401B9E90
 * Callers:
 *     InternalGetIfEntry2Ex @ 0x1401B95E0 (InternalGetIfEntry2Ex.c)
 *     IpsLbHandleInitialInterfaceNotification @ 0x1401C2524 (IpsLbHandleInitialInterfaceNotification.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall ConvertInterfaceGuidToLuid(const GUID *InterfaceGuid, PNET_LUID InterfaceLuid)
{
  NTSTATUS Table; // ebx
  __int64 v6; // r9
  __int64 i; // rcx
  __int64 v8; // r10
  __int64 v9; // rdx
  ULONG64 v10; // rax
  char v11; // [rsp+60h] [rbp-28h]
  unsigned int v12; // [rsp+90h] [rbp+8h] BYREF
  __int64 v13; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v14; // [rsp+A8h] [rbp+20h] BYREF

  v14 = 0LL;
  v13 = 0LL;
  v12 = 0;
  if ( !InterfaceGuid || !InterfaceLuid )
    return -1073741811;
  v11 = 0;
  Table = NsiAllocateAndGetTable(1LL, &NPI_MS_NDIS_MODULEID, 1LL, &v14, 8, 0LL, 0, 0LL, 0, &v13, 568, &v12, v11);
  if ( Table >= 0 )
  {
    v6 = v13;
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v8 = v14;
      if ( (unsigned int)i >= v12 )
        break;
      v9 = 568LL * (unsigned int)i;
      if ( *(_DWORD *)(v9 + v13 + 536) == InterfaceGuid->Data1
        && *(_DWORD *)(v9 + v13 + 540) == *(_DWORD *)&InterfaceGuid->Data2
        && *(_DWORD *)(v9 + v13 + 544) == *(_DWORD *)InterfaceGuid->Data4
        && *(_DWORD *)(v9 + v13 + 548) == *(_DWORD *)&InterfaceGuid->Data4[4] )
      {
        v10 = *(_QWORD *)(v14 + 8 * i);
        goto LABEL_15;
      }
    }
    v10 = 0LL;
    Table = -1073741811;
LABEL_15:
    InterfaceLuid->Value = v10;
    NsiFreeTable(v8, 0LL, 0LL, v6);
  }
  else
  {
    InterfaceLuid->Value = 0LL;
  }
  return Table;
}
