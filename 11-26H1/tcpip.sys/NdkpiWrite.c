/*
 * XREFs of NdkpiWrite
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pppqqdqdxq_EtwWriteTransfer
 *     McTemplateK0ppq_EtwWriteTransfer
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
  __int64 v17; // [rsp+30h] [rbp-A8h]
  __int64 v18; // [rsp+38h] [rbp-A0h]
  __int64 v19; // [rsp+40h] [rbp-98h]
  __int64 v20; // [rsp+48h] [rbp-90h]
  __int64 v21; // [rsp+50h] [rbp-88h]
  __int64 v22; // [rsp+60h] [rbp-78h]
  unsigned __int128 v23; // [rsp+70h] [rbp-68h] BYREF

  if ( (unk_140236827 & 0x20) != 0 )
  {
    for ( i = 0; i < a4; ++i )
    {
      if ( dword_14022C424 )
      {
        v23 = 0LL;
        if ( (unk_140236827 & 0x20) != 0 )
        {
          LODWORD(v22) = a6;
          LODWORD(v21) = i + 1;
          LODWORD(v20) = a7;
          LODWORD(v19) = a4;
          LODWORD(v18) = *((_DWORD *)a3 + 3);
          LODWORD(v17) = *((_DWORD *)a3 + 2);
          v16 = *a3;
          *(_QWORD *)&v23 = a2;
          McTemplateK0pppqqdqdxq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &NDKPI_WRITE,
            (const GUID *)&v23,
            a1,
            a2,
            v16,
            v17,
            v18,
            v19,
            v20,
            v21,
            a5,
            v22);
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
  if ( v11 && dword_14022C424 && (unk_140236827 & 0x40) != 0 )
  {
    LODWORD(v15) = v11;
    v23 = a2;
    McTemplateK0ppq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_WORK_REQUEST_INLINE_FAILURE,
      (const GUID *)&v23,
      a1,
      a2,
      v15);
  }
  return v12;
}
