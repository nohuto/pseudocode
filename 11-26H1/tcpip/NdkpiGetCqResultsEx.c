/*
 * XREFs of NdkpiGetCqResultsEx @ 0x14012AA10
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pqqppddqxq_EtwWriteTransfer @ 0x1401B5B18 (McTemplateK0pqqppddqxq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall NdkpiGetCqResultsEx(__int64 a1, __int64 a2)
{
  int v3; // ebp
  unsigned int v4; // edi
  __int64 i; // rbx
  int v7; // eax
  int v8; // [rsp+28h] [rbp-80h]
  char v9; // [rsp+30h] [rbp-78h]
  int v10; // [rsp+50h] [rbp-58h]
  __int64 v11; // [rsp+58h] [rbp-50h]
  int v12; // [rsp+60h] [rbp-48h]
  __int128 v13; // [rsp+70h] [rbp-38h] BYREF

  v3 = a1;
  v4 = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 48LL))();
  if ( (byte_140236827 & 0x20) != 0 )
  {
    for ( i = 0LL; (unsigned int)i < v4; i = (unsigned int)(i + 1) )
    {
      if ( dword_14022C424 )
      {
        v13 = 0LL;
        if ( (byte_140236827 & 0x20) != 0 )
        {
          v12 = *(_DWORD *)(a2 + 40 * i + 28);
          v11 = *(_QWORD *)(a2 + 40 * i + 32);
          v10 = *(_DWORD *)(a2 + 40 * i + 24);
          v9 = *(_QWORD *)(a2 + 40 * i + 8);
          v8 = *(_DWORD *)(a2 + 40 * i + 4);
          v7 = *(_DWORD *)(a2 + 40 * i);
          *(_QWORD *)&v13 = *(_QWORD *)(a2 + 40 * i + 16);
          McTemplateK0pqqppddqxq_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            v13,
            (unsigned int)&v13,
            v3,
            v7,
            v8,
            v9,
            v13,
            i + 1,
            v4,
            v10,
            v11,
            v12);
        }
      }
    }
  }
  return v4;
}
