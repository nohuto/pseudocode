/*
 * XREFs of ndkpiCreateCompletionCore @ 0x1401B8D98
 * Callers:
 *     NdkpiCreateMr @ 0x1401314A0 (NdkpiCreateMr.c)
 *     NdkpiCreateCompletion @ 0x1401B6E30 (NdkpiCreateCompletion.c)
 *     NdkpiCreateConnector @ 0x1401B6E50 (NdkpiCreateConnector.c)
 *     NdkpiCreateCq @ 0x1401B6F40 (NdkpiCreateCq.c)
 *     NdkpiCreateListener @ 0x1401B70B0 (NdkpiCreateListener.c)
 *     NdkpiCreateMw @ 0x1401B71E0 (NdkpiCreateMw.c)
 *     NdkpiCreatePd @ 0x1401B72D0 (NdkpiCreatePd.c)
 *     NdkpiCreateQp @ 0x1401B73C0 (NdkpiCreateQp.c)
 *     NdkpiCreateQpWithSrq @ 0x1401B7580 (NdkpiCreateQpWithSrq.c)
 *     NdkpiCreateSharedEndpoint @ 0x1401B7720 (NdkpiCreateSharedEndpoint.c)
 *     NdkpiCreateSrq @ 0x1401B7840 (NdkpiCreateSrq.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     McTemplateK0pqpqq_EtwWriteTransfer @ 0x1401B586C (McTemplateK0pqpqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall ndkpiCreateCompletionCore(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  int v6; // esi
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  __int64 (__fastcall **v17)(); // rax
  GUID v18; // [rsp+40h] [rbp-38h] BYREF

  v6 = a2;
  if ( dword_14022C424 )
  {
    v18 = 0LL;
    if ( (byte_140236827 & 0x20) != 0 )
    {
      *(_QWORD *)&v18.Data1 = *(_QWORD *)(a1 + 16);
      McTemplateK0pqpqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, a2, &v18);
    }
  }
  if ( v6 >= 0 )
  {
    v8 = *(_DWORD *)(a3 + 4);
    *(_QWORD *)(a3 + 8) = a1;
    v9 = v8 - 2;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            v13 = v12 - 1;
            if ( v13 )
            {
              v14 = v13 - 1;
              if ( v14 )
              {
                v15 = v14 - 1;
                if ( v15 )
                {
                  v16 = v15 - 1;
                  if ( v16 )
                  {
                    if ( v16 != 1 )
                      goto LABEL_24;
                    *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
                    v17 = NdkpiSrqDispatch;
                  }
                  else
                  {
                    *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
                    v17 = NdkpiListenerDispatch;
                  }
                }
                else
                {
                  *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
                  v17 = NdkpiConnectorDispatch;
                }
              }
              else
              {
                *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
                v17 = NdkpiSharedEndpointDispatch;
              }
            }
            else
            {
              *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
              v17 = NdkpiPdDispatch;
            }
          }
          else
          {
            *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
            v17 = NdkpiMwDispatch;
          }
        }
        else
        {
          *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
          v17 = NdkpiMrDispatch;
        }
      }
      else
      {
        *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
        v17 = NdkpiCqDispatch;
      }
    }
    else
    {
      *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
      v17 = NdkpiQpDispatch;
    }
    *(_QWORD *)(a3 + 40) = v17;
LABEL_24:
    if ( !a4 )
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(a1 + 8))(*(_QWORD *)(a1 + 16), (unsigned int)v6, a3);
    return;
  }
  if ( !a4 )
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(a1 + 8))(*(_QWORD *)(a1 + 16), (unsigned int)v6, a3);
  PplFreeToLookasideList((__int64)FlpRequestBlockPool, (void *)a1);
}
