/*
 * XREFs of NdkpiGetCqResultsEx
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pqqppddqxq_EtwWriteTransfer
 */

__int64 __fastcall NdkpiGetCqResultsEx(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  __int64 i; // rbx
  int v7; // eax
  __int64 v8; // [rsp+20h] [rbp-88h]
  __int64 v9; // [rsp+28h] [rbp-80h]
  __int64 v10; // [rsp+30h] [rbp-78h]
  __int64 v11; // [rsp+40h] [rbp-68h]
  __int64 v12; // [rsp+48h] [rbp-60h]
  __int64 v13; // [rsp+50h] [rbp-58h]
  __int64 v14; // [rsp+58h] [rbp-50h]
  __int64 v15; // [rsp+60h] [rbp-48h]
  GUID v16; // [rsp+70h] [rbp-38h] BYREF

  v4 = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 48LL))();
  if ( (unk_140236827 & 0x20) != 0 )
  {
    for ( i = 0LL; (unsigned int)i < v4; i = (unsigned int)(i + 1) )
    {
      if ( dword_14022C424 )
      {
        v16 = 0LL;
        if ( (unk_140236827 & 0x20) != 0 )
        {
          LODWORD(v15) = *(_DWORD *)(a2 + 40 * i + 28);
          v14 = *(_QWORD *)(a2 + 40 * i + 32);
          LODWORD(v13) = *(_DWORD *)(a2 + 40 * i + 24);
          LODWORD(v12) = v4;
          LODWORD(v11) = i + 1;
          v10 = *(_QWORD *)(a2 + 40 * i + 8);
          LODWORD(v9) = *(_DWORD *)(a2 + 40 * i + 4);
          v7 = *(_DWORD *)(a2 + 40 * i);
          *(_QWORD *)&v16.Data1 = *(_QWORD *)(a2 + 40 * i + 16);
          LODWORD(v8) = v7;
          McTemplateK0pqqppddqxq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            *(__int64 *)&v16.Data1,
            &v16,
            a1,
            v8,
            v9,
            v10,
            *(_QWORD *)&v16.Data1,
            v11,
            v12,
            v13,
            v14,
            v15);
        }
      }
    }
  }
  return v4;
}
