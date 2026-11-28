/*
 * XREFs of NdkpiGetConnectionData @ 0x1401B7D20
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x14004B174 (McTemplateK0pqqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall NdkpiGetConnectionData(__int64 a1, int *a2, int *a3, __int64 a4, int *a5)
{
  unsigned int v8; // ebp
  int v9; // ecx
  int v10; // edx
  int v11; // eax
  GUID v13; // [rsp+40h] [rbp-48h] BYREF

  v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 56LL))(a1);
  if ( dword_14022C424 && (byte_140236827 & 0x20) != 0 )
  {
    LOBYTE(v9) = -1;
    if ( a5 )
      v10 = *a5;
    else
      v10 = -1;
    if ( a3 )
      v11 = *a3;
    else
      LOBYTE(v11) = -1;
    if ( a2 )
      v9 = *a2;
    *(_QWORD *)v13.Data4 = 0LL;
    *(_QWORD *)&v13.Data1 = a1;
    McTemplateK0pqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_GET_CONNECT_DATA,
      &v13,
      a1,
      v9,
      v11,
      v10,
      v8);
  }
  return v8;
}
