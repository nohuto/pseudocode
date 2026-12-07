/*
 * XREFs of ConvertInterfaceGuidToLuid
 * Callers:
 *     InternalGetIfEntry2Ex
 *     IpsLbHandleInitialInterfaceNotification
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
  __int64 v11; // [rsp+20h] [rbp-68h]
  __int64 v12; // [rsp+30h] [rbp-58h]
  __int64 v13; // [rsp+40h] [rbp-48h]
  __int64 v14; // [rsp+50h] [rbp-38h]
  __int64 v15; // [rsp+60h] [rbp-28h]
  unsigned int v16; // [rsp+90h] [rbp+8h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+20h] BYREF

  v18 = 0LL;
  v17 = 0LL;
  v16 = 0;
  if ( !InterfaceGuid || !InterfaceLuid )
  {
    return STATUS_INVALID_PARAMETER;
  }
  LOBYTE(v15) = 0;
  LODWORD(v14) = 568;
  LODWORD(v13) = 0;
  LODWORD(v12) = 0;
  LODWORD(v11) = 8;
  Table = NsiAllocateAndGetTable(
            1LL,
            (__int64)&NPI_MS_NDIS_MODULEID,
            1LL,
            (__int64)&v18,
            v11,
            0LL,
            v12,
            0LL,
            v13,
            (__int64)&v17,
            v14,
            (__int64)&v16,
            v15);
  if ( Table >= 0 )
  {
    v6 = v17;
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v8 = v18;
      if ( (unsigned int)i >= v16 )
      {
        break;
      }
      v9 = 568LL * (unsigned int)i;
      if ( *(_DWORD *)(v9 + v17 + 536) == InterfaceGuid->Data1
        && *(_DWORD *)(v9 + v17 + 540) == *(_DWORD *)&InterfaceGuid->Data2
        && *(_DWORD *)(v9 + v17 + 544) == *(_DWORD *)InterfaceGuid->Data4
        && *(_DWORD *)(v9 + v17 + 548) == *(_DWORD *)&InterfaceGuid->Data4[4] )
      {
        v10 = *(_QWORD *)(v18 + 8 * i);
        goto LABEL_15;
      }
    }
    v10 = 0LL;
    Table = STATUS_INVALID_PARAMETER;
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
