/*
 * XREFs of NdkpiGetCqResults @ 0x14012A720
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pqqppdd_EtwWriteTransfer @ 0x1401B5A5C (McTemplateK0pqqppdd_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall NdkpiGetCqResults(__int64 a1, __int64 a2)
{
  int v3; // ebp
  unsigned int v4; // edi
  __int64 i; // rbx
  __int64 v7; // [rsp+48h] [rbp-40h]
  __int128 v8; // [rsp+50h] [rbp-38h] BYREF

  v3 = a1;
  v4 = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 32LL))();
  if ( (byte_140236827 & 0x20) != 0 )
  {
    for ( i = 0LL; (unsigned int)i < v4; i = (unsigned int)(i + 1) )
    {
      if ( dword_14022C424 )
      {
        v8 = 0LL;
        if ( (byte_140236827 & 0x20) != 0 )
        {
          LODWORD(v7) = v4;
          McTemplateK0pqqppdd_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            3 * i,
            (unsigned int)&v8,
            v3,
            *(_DWORD *)(a2 + 24 * i),
            *(_DWORD *)(a2 + 24 * i + 4),
            *(_QWORD *)(a2 + 24 * i + 8),
            *(_QWORD *)(a2 + 24 * i + 16),
            i + 1,
            v7,
            *(_QWORD *)(a2 + 24 * i + 16),
            *((_QWORD *)&v8 + 1));
        }
      }
    }
  }
  return v4;
}
