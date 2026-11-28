/*
 * XREFs of NdkpiWrite @ 0x14012CF70
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1400D9118 (McTemplateK0ppq_EtwWriteTransfer.c)
 *     McTemplateK0pppqqdqdxq_EtwWriteTransfer @ 0x1401B53BC (McTemplateK0pppqqdqdxq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall NdkpiWrite(
        __int64 a1,
        unsigned __int64 a2,
        __int64 *a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        int a7)
{
  unsigned int v11; // eax
  unsigned int v12; // ebx
  unsigned int i; // ebx
  __int64 v15; // [rsp+28h] [rbp-B0h]
  __int64 v16; // [rsp+28h] [rbp-B0h]
  int v17; // [rsp+30h] [rbp-A8h]
  char v18; // [rsp+38h] [rbp-A0h]
  unsigned __int128 v19; // [rsp+70h] [rbp-68h] BYREF

  if ( (byte_140236827 & 0x20) != 0 )
  {
    for ( i = 0; i < a4; ++i )
    {
      if ( dword_14022C424 )
      {
        v19 = 0LL;
        if ( (byte_140236827 & 0x20) != 0 )
        {
          v18 = *((_DWORD *)a3 + 3);
          v17 = *((_DWORD *)a3 + 2);
          v16 = *a3;
          *(_QWORD *)&v19 = a2;
          McTemplateK0pppqqdqdxq_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&NDKPI_WRITE,
            (unsigned int)&v19,
            a1,
            a2,
            v16,
            v17,
            v18,
            a4,
            a7,
            i + 1,
            a5,
            a6);
        }
      }
    }
  }
  v11 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, __int64 *, _QWORD, __int64, int, int))(*(_QWORD *)(a1 + 16) + 72LL))(
          a1,
          a2,
          a3,
          a4,
          a5,
          a6,
          a7);
  v12 = v11;
  if ( v11 && dword_14022C424 && (byte_140236827 & 0x40) != 0 )
  {
    LODWORD(v15) = v11;
    v19 = a2;
    McTemplateK0ppq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_WORK_REQUEST_INLINE_FAILURE,
      (const GUID *)&v19,
      a1,
      a2,
      v15);
  }
  return v12;
}
