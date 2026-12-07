/*
 * XREFs of NdkpiGetCqResults
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pqqppdd_EtwWriteTransfer
 */

__int64 __fastcall NdkpiGetCqResults(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  __int64 i; // rbx
  int v7; // eax
  __int64 v8; // [rsp+20h] [rbp-68h]
  __int64 v9; // [rsp+28h] [rbp-60h]
  __int64 v10; // [rsp+30h] [rbp-58h]
  __int64 v11; // [rsp+40h] [rbp-48h]
  __int64 v12; // [rsp+48h] [rbp-40h]
  GUID v13; // [rsp+50h] [rbp-38h] BYREF

  v4 = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 32LL))();
  if ( (unk_140236827 & 0x20) != 0 )
  {
    for ( i = 0LL; (unsigned int)i < v4; i = (unsigned int)(i + 1) )
    {
      if ( dword_14022C424 )
      {
        v13 = 0LL;
        if ( (unk_140236827 & 0x20) != 0 )
        {
          LODWORD(v12) = v4;
          LODWORD(v11) = i + 1;
          v10 = *(_QWORD *)(a2 + 24 * i + 8);
          LODWORD(v9) = *(_DWORD *)(a2 + 24 * i + 4);
          v7 = *(_DWORD *)(a2 + 24 * i);
          *(_QWORD *)&v13.Data1 = *(_QWORD *)(a2 + 24 * i + 16);
          LODWORD(v8) = v7;
          McTemplateK0pqqppdd_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            3 * i,
            &v13,
            a1,
            v8,
            v9,
            v10,
            *(_QWORD *)&v13.Data1,
            v11,
            v12);
        }
      }
    }
  }
  return v4;
}
