/*
 * XREFs of Template_qsqq @ 0x1C0156C48
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0036C38 (Ipv6pHandleRouterAdvertisement.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C0087D64 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppLocalityUpdateInterfaceAddressConfig @ 0x1C00A0EF0 (IppLocalityUpdateInterfaceAddressConfig.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qsqq(__int64 a1, __int64 a2, __int64 a3, int a4, const char *a5, char a6, char a7)
{
  __int64 v7; // rcx
  int v8; // ecx
  const char *v9; // rax
  _QWORD UserData[3]; // [rsp+30h] [rbp-50h] BYREF
  int v12; // [rsp+48h] [rbp-38h]
  int v13; // [rsp+4Ch] [rbp-34h]
  char *v14; // [rsp+50h] [rbp-30h]
  __int64 v15; // [rsp+58h] [rbp-28h]
  char *v16; // [rsp+60h] [rbp-20h]
  __int64 v17; // [rsp+68h] [rbp-18h]
  int v18; // [rsp+A8h] [rbp+28h] BYREF

  v18 = a4;
  UserData[0] = &v18;
  UserData[1] = 4LL;
  if ( a5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a5[v7] );
    v8 = v7 + 1;
  }
  else
  {
    v8 = 5;
  }
  v12 = v8;
  v13 = 0;
  v9 = "NULL";
  if ( a5 )
    v9 = a5;
  v15 = 4LL;
  UserData[2] = v9;
  v17 = 4LL;
  v14 = &a6;
  v16 = &a7;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &IP_UPDATE_INTERFACE_CONFIG_FLAGS,
           &MICROSOFT_TCPIP_PROVIDER,
           4u,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
