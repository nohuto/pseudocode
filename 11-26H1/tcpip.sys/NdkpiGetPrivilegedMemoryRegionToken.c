/*
 * XREFs of NdkpiGetPrivilegedMemoryRegionToken
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pqqq_EtwWriteTransfer
 */

NTSTATUS __fastcall NdkpiGetPrivilegedMemoryRegionToken(__int64 a1, int *a2)
{
  NTSTATUS result; // eax
  int v5; // [rsp+20h] [rbp-48h]
  int v6; // [rsp+28h] [rbp-40h]
  int v7; // [rsp+30h] [rbp-38h]
  GUID v8; // [rsp+40h] [rbp-28h] BYREF

  result = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 56LL))();
  if ( dword_14022C424 )
  {
    if ( (unk_140236827 & 0x20) != 0 )
    {
      v7 = *a2;
      v6 = 2;
      v5 = 6;
      *(_QWORD *)v8.Data4 = 0LL;
      *(_QWORD *)&v8.Data1 = a1;
      return McTemplateK0pqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_GET_TOKEN, &v8, a1, v5, v6, v7);
    }
  }
  return result;
}
