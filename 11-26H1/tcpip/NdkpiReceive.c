/*
 * XREFs of NdkpiReceive @ 0x14012BE00
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1400D9118 (McTemplateK0ppq_EtwWriteTransfer.c)
 *     McTemplateK0pppqqdqd_EtwWriteTransfer @ 0x1401B51FC (McTemplateK0pppqqdqd_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall NdkpiReceive(__int64 a1, unsigned __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int v8; // eax
  unsigned int v9; // ebx
  unsigned int i; // ebx
  __int64 v12; // [rsp+28h] [rbp-80h]
  unsigned __int128 v13; // [rsp+60h] [rbp-48h] BYREF

  if ( (byte_140236827 & 0x20) != 0 )
  {
    for ( i = 0; i < a4; ++i )
    {
      if ( dword_14022C424 )
      {
        v13 = 0LL;
        if ( (byte_140236827 & 0x20) != 0 )
        {
          *(_QWORD *)&v13 = a2;
          McTemplateK0pppqqdqd_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&NDKPI_RECEIVE,
            (unsigned int)&v13,
            a1,
            a2,
            *(_QWORD *)a3,
            *(_DWORD *)(a3 + 8),
            *(_DWORD *)(a3 + 12),
            a4,
            0,
            i + 1);
        }
      }
    }
  }
  v8 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, __int64, _QWORD))(*(_QWORD *)(a1 + 16) + 32LL))(
         a1,
         a2,
         a3,
         a4);
  v9 = v8;
  if ( v8 && dword_14022C424 && (byte_140236827 & 0x40) != 0 )
  {
    LODWORD(v12) = v8;
    v13 = a2;
    McTemplateK0ppq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_WORK_REQUEST_INLINE_FAILURE,
      (const GUID *)&v13,
      a1,
      a2,
      v12);
  }
  return v9;
}
