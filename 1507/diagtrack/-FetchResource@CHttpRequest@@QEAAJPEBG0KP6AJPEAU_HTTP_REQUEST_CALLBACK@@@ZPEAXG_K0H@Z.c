/*
 * XREFs of ?FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z @ 0x1800C8940
 * Callers:
 *     ?FetchResourceByUrl@CHttpRequest@@QEAAJPEBGKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXPEAVCByteStream@@_K0H@Z @ 0x1800C8A60 (-FetchResourceByUrl@CHttpRequest@@QEAAJPEBGKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXPEAVCByteStrea.c)
 * Callees:
 *     WPP_SF_ @ 0x1800C572C (WPP_SF_.c)
 *     WPP_SF_D @ 0x1800C5750 (WPP_SF_D.c)
 *     ?CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x1800C72C0 (-CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX.c)
 *     ?DownloadData@CHttpRequest@@IEAAJHH@Z @ 0x1800C7CDC (-DownloadData@CHttpRequest@@IEAAJHH@Z.c)
 *     ?CloseConnection@CHttpRequest@@IEAAXXZ @ 0x1800C8C98 (-CloseConnection@CHttpRequest@@IEAAXXZ.c)
 */

__int64 __fastcall CHttpRequest::FetchResource(
        CHttpRequest *this,
        const WCHAR *a2,
        WCHAR *a3,
        __int16 a4,
        int (*a5)(struct _HTTP_REQUEST_CALLBACK *),
        void *a6,
        unsigned __int16 a7,
        unsigned __int64 a8,
        const unsigned __int16 *a9)
{
  int ConnectionAndSendRequest; // ebx
  _QWORD *v11; // rcx
  unsigned __int16 v12; // dx
  unsigned __int64 v14; // [rsp+40h] [rbp-18h]

  if ( a2 && a3 )
  {
    ConnectionAndSendRequest = CHttpRequest::CreateConnectionAndSendRequest(
                                 this,
                                 a2,
                                 a3,
                                 a4 & 0xFFF1 | 2u,
                                 0,
                                 0LL,
                                 0LL,
                                 a7,
                                 v14,
                                 a9);
    if ( ConnectionAndSendRequest >= 0 )
    {
      ConnectionAndSendRequest = CHttpRequest::DownloadData((HINTERNET *)this, 0, 1);
      if ( ConnectionAndSendRequest >= 0 )
      {
        CHttpRequest::CloseConnection(this);
        return 0;
      }
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v12 = 116;
        goto LABEL_11;
      }
    }
    else
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v12 = 115;
LABEL_11:
        WPP_SF_D(v11[2], v12, (__int64)&WPP_0fe41829fd32e9754aef2e0047f5fe26_Traceguids, ConnectionAndSendRequest);
      }
    }
  }
  else
  {
    ConnectionAndSendRequest = -2147024809;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x72u, (__int64)&WPP_0fe41829fd32e9754aef2e0047f5fe26_Traceguids);
  }
  return (unsigned int)ConnectionAndSendRequest;
}
