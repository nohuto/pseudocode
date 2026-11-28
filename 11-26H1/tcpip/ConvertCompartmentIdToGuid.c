/*
 * XREFs of ConvertCompartmentIdToGuid @ 0x1401B9D74
 * Callers:
 *     FlEnumerateAllVirtualInterfaces @ 0x1401AC2A0 (FlEnumerateAllVirtualInterfaces.c)
 *     FlGetAllVirtualInterfaceParameters @ 0x1401AC640 (FlGetAllVirtualInterfaceParameters.c)
 *     FlIfProviderQueryObject @ 0x1401ADBB0 (FlIfProviderQueryObject.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall ConvertCompartmentIdToGuid(NET_IF_COMPARTMENT_ID CompartmentId, GUID *CompartmentGuid)
{
  NTSTATUS result; // eax
  __int64 v5; // r10
  NTSTATUS v6; // edi
  __int64 i; // rax
  __int64 v8; // rdx
  unsigned int v9; // [rsp+98h] [rbp+10h] BYREF
  __int64 v10; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v11; // [rsp+A8h] [rbp+20h] BYREF

  v10 = 0LL;
  v11 = 0LL;
  v9 = 0;
  if ( !CompartmentGuid )
    return -1073741811;
  *CompartmentGuid = 0LL;
  result = NsiAllocateAndGetTable(1LL, &NPI_MS_NDIS_MODULEID, 7LL, &v10, 4, &v11, 1640, 0LL, 0, 0LL, 0, &v9, 0);
  if ( result >= 0 )
  {
    v5 = v10;
    v6 = -1073741275;
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v8 = v11;
      if ( (unsigned int)i >= v9 )
        break;
      if ( *(_DWORD *)(v10 + 4 * i) == CompartmentId )
      {
        v6 = 0;
        *CompartmentGuid = *(GUID *)(1640LL * (unsigned int)i + v11 + 1080);
        break;
      }
    }
    NsiFreeTable(v5, v8, 0LL, 0LL);
    return v6;
  }
  return result;
}
