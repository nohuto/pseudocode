/*
 * XREFs of NdkpiInvalidate
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pppqq_EtwWriteTransfer
 *     McTemplateK0ppq_EtwWriteTransfer
 */

__int64 __fastcall NdkpiInvalidate(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int v8; // eax
  unsigned int v9; // edi
  __int64 v11; // [rsp+28h] [rbp-60h]
  int v12; // [rsp+30h] [rbp-58h]
  GUID v14; // [rsp+40h] [rbp-48h] BYREF

  if ( dword_14022C424 && (unk_140236827 & 0x20) != 0 )
  {
    v12 = *(_DWORD *)(a3 + 4);
    *(_QWORD *)v14.Data4 = 0LL;
    *(_QWORD *)&v14.Data1 = a2;
    McTemplateK0pppqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, a2, &v14, a1, a2, a3, v12, a4);
  }
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)(a1 + 16) + 56LL))(a1, a2, a3, a4);
  v9 = v8;
  if ( v8 && dword_14022C424 && (unk_140236827 & 0x40) != 0 )
  {
    LODWORD(v11) = v8;
    *(_QWORD *)v14.Data4 = 0LL;
    *(_QWORD *)&v14.Data1 = a2;
    McTemplateK0ppq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_WORK_REQUEST_INLINE_FAILURE,
      &v14,
      a1,
      a2,
      v11);
  }
  return v9;
}
