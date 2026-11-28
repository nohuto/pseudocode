/*
 * XREFs of ?UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG0H@Z @ 0x1800C8718
 * Callers:
 *     ?UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VCHttpRequest@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@0AEBV?$vector@EV?$allocator@E@std@@@5@I0W4NetworkCost@@PEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@AEAUUploaderStats@23@@Z @ 0x1800750A4 (-UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VCHttpRequest@@@.c)
 *     ?DoExchange@CTpTransport@@SAJPEAVCTpRequestMessage@@PEAVCByteStream@@PEAVCTpResponseMessage@@PEBQ6AJPEBGPEAPEAVITpCommand@@@ZPEAVITpCallbacks@@K3PEAX7PEAVCTpLogger@@3PEAUISequentialStream@@3@Z @ 0x1800CD280 (-DoExchange@CTpTransport@@SAJPEAVCTpRequestMessage@@PEAVCByteStream@@PEAVCTpResponseMessage@@PEB.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     WPP_SF_ @ 0x1800C572C (WPP_SF_.c)
 *     WPP_SF_D @ 0x1800C5750 (WPP_SF_D.c)
 *     WPP_SF_SSD @ 0x1800C5960 (WPP_SF_SSD.c)
 *     ?CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x1800C72C0 (-CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX.c)
 *     ?DownloadData@CHttpRequest@@IEAAJHH@Z @ 0x1800C7CDC (-DownloadData@CHttpRequest@@IEAAJHH@Z.c)
 *     ?UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z @ 0x1800C8470 (-UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z.c)
 *     ?CloseConnection@CHttpRequest@@IEAAXXZ @ 0x1800C8C98 (-CloseConnection@CHttpRequest@@IEAAXXZ.c)
 */

__int64 __fastcall CHttpRequest::UploadAndFetchResource(
        CHttpRequest *this,
        const WCHAR *a2,
        WCHAR *a3,
        __int16 a4,
        struct CByteStream *a5,
        int (*a6)(struct _HTTP_REQUEST_CALLBACK *),
        void *a7,
        unsigned __int16 a8,
        unsigned __int16 *a9,
        int a10)
{
  __int16 v10; // di
  DWORD v14; // eax
  __int64 v15; // rdx
  int ConnectionAndSendRequest; // edi
  __int64 v17; // r8
  DWORD TickCount; // ebx
  DWORD v19; // eax
  int v20; // eax
  _QWORD *v21; // rcx
  unsigned __int16 v22; // dx
  DWORD v23; // ebx
  DWORD v24; // eax
  int v25; // eax
  unsigned __int64 v27; // [rsp+40h] [rbp-38h]

  v10 = a4;
  if ( a2 && a3 && a5 )
  {
    if ( (a4 & 0xE) == 0 )
      v10 = a4 | 4;
    v14 = (*(__int64 (__fastcall **)(struct CByteStream *))(*(_QWORD *)a5 + 40LL))(a5);
    ConnectionAndSendRequest = CHttpRequest::CreateConnectionAndSendRequest(this, a2, a3, v10, v14, a6, a7, a8, v27, a9);
    if ( ConnectionAndSendRequest < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_SSD(*((_QWORD *)WPP_GLOBAL_Control + 2), v15, v17, (const wchar_t *)a2, a3);
      return (unsigned int)ConnectionAndSendRequest;
    }
    TickCount = GetTickCount();
    ConnectionAndSendRequest = CHttpRequest::UploadData(this, a5, (__int64 (__fastcall *)(int *))a6, a7);
    v19 = GetTickCount();
    if ( v19 >= TickCount )
      v20 = v19 - TickCount;
    else
      v20 = v19 - TickCount - 1;
    *((_DWORD *)this + 75) = v20;
    if ( ConnectionAndSendRequest < 0 )
    {
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        return (unsigned int)ConnectionAndSendRequest;
      v22 = 94;
LABEL_17:
      WPP_SF_D(v21[2], v22, (__int64)&WPP_0fe41829fd32e9754aef2e0047f5fe26_Traceguids, ConnectionAndSendRequest);
      return (unsigned int)ConnectionAndSendRequest;
    }
    v23 = GetTickCount();
    ConnectionAndSendRequest = CHttpRequest::DownloadData((HINTERNET *)this, 0, a10);
    v24 = GetTickCount();
    if ( v24 >= v23 )
      v25 = v24 - v23;
    else
      v25 = v24 - v23 - 1;
    *((_DWORD *)this + 76) = v25;
    if ( ConnectionAndSendRequest >= 0 )
    {
      CHttpRequest::CloseConnection(this);
      return 0;
    }
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v22 = 95;
      goto LABEL_17;
    }
  }
  else
  {
    ConnectionAndSendRequest = -2147024809;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Cu, (__int64)&WPP_0fe41829fd32e9754aef2e0047f5fe26_Traceguids);
  }
  return (unsigned int)ConnectionAndSendRequest;
}
