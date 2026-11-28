/*
 * XREFs of TcpDeplumbWakePattern @ 0x1401269E0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x140048FF8 (McTemplateK0pqqq_EtwWriteTransfer.c)
 *     IpNlpSetInterfaceProperty @ 0x140126BB0 (IpNlpSetInterfaceProperty.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall TcpDeplumbWakePattern(__int64 a1, int *a2, __int64 a3)
{
  int v6; // eax
  bool v7; // zf
  __int64 v8; // rax
  __int64 (__fastcall *v9)(__int64 *, GUID *); // rax
  unsigned int v10; // eax
  unsigned int v11; // edi
  int v13; // [rsp+20h] [rbp-E0h]
  int v14; // [rsp+28h] [rbp-D8h]
  int v15; // [rsp+30h] [rbp-D0h]
  __int64 v16; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v17; // [rsp+48h] [rbp-B8h]
  __int64 v18; // [rsp+58h] [rbp-A8h]
  __int64 v19; // [rsp+60h] [rbp-A0h]
  GUID v20; // [rsp+68h] [rbp-98h] BYREF
  __int64 v21; // [rsp+78h] [rbp-88h]
  _DWORD v22[56]; // [rsp+80h] [rbp-80h] BYREF

  memset(v22, 0, 0xD8uLL);
  v6 = *a2;
  v7 = (*(_BYTE *)(a3 + 32) & 4) == 0;
  v17 = 0LL;
  v22[52] = v6;
  v21 = 216LL;
  *(_QWORD *)&v20.Data1 = 17LL;
  v16 = 0LL;
  v19 = 0LL;
  if ( v7 )
  {
    v18 = *(_QWORD *)(**(_QWORD **)(a1 + 32) + 8LL);
    *(_QWORD *)v20.Data4 = v22;
    v8 = *(_QWORD *)(a1 + 24);
  }
  else
  {
    v18 = *(_QWORD *)(a3 + 104);
    *(_QWORD *)v20.Data4 = v22;
    v8 = *(_QWORD *)(a3 + 96);
  }
  v9 = *(__int64 (__fastcall **)(__int64 *, GUID *))(*(_QWORD *)(v8 + 48) + 192LL);
  if ( (char *)v9 == (char *)IpNlpSetInterfaceProperty )
    v10 = IpNlpSetInterfaceProperty(&v16, &v20);
  else
    v10 = v9(&v16, &v20);
  v11 = v10;
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_140236828 & 8) != 0 )
  {
    v15 = v10;
    v14 = *a2;
    *(_QWORD *)v20.Data4 = 0LL;
    *(_QWORD *)&v20.Data1 = a1;
    v13 = 0;
    McTemplateK0pqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_DEPLUMB_WAKE_PATTERN,
      &v20,
      a1,
      v13,
      v14,
      v15);
  }
  return v11;
}
