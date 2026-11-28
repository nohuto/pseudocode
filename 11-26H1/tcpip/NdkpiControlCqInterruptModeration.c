/*
 * XREFs of NdkpiControlCqInterruptModeration @ 0x140135530
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x140048FF8 (McTemplateK0pqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall NdkpiControlCqInterruptModeration(__int64 a1, int a2, int a3)
{
  unsigned int v6; // eax
  unsigned int v7; // edi
  int v9; // [rsp+20h] [rbp-58h]
  int v10; // [rsp+28h] [rbp-50h]
  int v11; // [rsp+30h] [rbp-48h]
  GUID v12; // [rsp+40h] [rbp-38h] BYREF

  v6 = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 40LL))();
  v7 = v6;
  if ( dword_14022C424 && (byte_140236827 & 0x20) != 0 )
  {
    v11 = v6;
    v10 = a3;
    v9 = a2;
    *(_QWORD *)v12.Data4 = 0LL;
    *(_QWORD *)&v12.Data1 = a1;
    McTemplateK0pqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CONTROL_CQ_IM, &v12, a1, v9, v10, v11);
  }
  return v7;
}
