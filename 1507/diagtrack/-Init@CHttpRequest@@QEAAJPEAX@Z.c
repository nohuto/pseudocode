/*
 * XREFs of ?Init@CHttpRequest@@QEAAJPEAX@Z @ 0x1800C5FEC
 * Callers:
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4SettingsType@23@1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1800202F8 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4Setting.c)
 *     ?UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VCHttpRequest@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@0AEBV?$vector@EV?$allocator@E@std@@@5@I0W4NetworkCost@@PEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@AEAUUploaderStats@23@@Z @ 0x1800750A4 (-UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VCHttpRequest@@@.c)
 *     ?DoExchange@CTpTransport@@SAJPEAVCTpRequestMessage@@PEAVCByteStream@@PEAVCTpResponseMessage@@PEBQ6AJPEBGPEAPEAVITpCommand@@@ZPEAVITpCallbacks@@K3PEAX7PEAVCTpLogger@@3PEAUISequentialStream@@3@Z @ 0x1800CD280 (-DoExchange@CTpTransport@@SAJPEAVCTpRequestMessage@@PEAVCByteStream@@PEAVCTpResponseMessage@@PEB.c)
 * Callees:
 *     WPP_SF_D @ 0x1800C5750 (WPP_SF_D.c)
 *     ?Initialize@CLock@@QEAAJXZ @ 0x1800CF504 (-Initialize@CLock@@QEAAJXZ.c)
 */

__int64 __fastcall CHttpRequest::Init(CHttpRequest *this, void *a2)
{
  signed int v4; // ebx
  _QWORD *v5; // rcx
  unsigned __int16 v6; // dx
  HANDLE v7; // rax
  signed int v8; // eax
  HANDLE v9; // rax
  signed int v10; // eax
  HANDLE EventW; // rax
  signed int LastError; // eax
  void *v13; // rcx
  void *v14; // rcx
  void *v15; // rcx

  v4 = CLock::Initialize((CHttpRequest *)((char *)this + 72));
  if ( v4 >= 0 )
  {
    v4 = CLock::Initialize((CHttpRequest *)((char *)this + 136));
    if ( v4 >= 0 )
    {
      v4 = CLock::Initialize((CHttpRequest *)((char *)this + 200));
      if ( v4 >= 0 )
      {
        if ( *((_QWORD *)this + 3) || (v7 = CreateEventW(0LL, 0, 0, 0LL), (*((_QWORD *)this + 3) = v7) != 0LL) )
        {
          if ( *((_QWORD *)this + 4) || (v9 = CreateEventW(0LL, 1, 0, 0LL), (*((_QWORD *)this + 4) = v9) != 0LL) )
          {
            if ( *((_QWORD *)this + 6)
              || (EventW = CreateEventW(0LL, 1, 0, 0LL), (*((_QWORD *)this + 6) = EventW) != 0LL) )
            {
              *((_QWORD *)this + 5) = a2;
              v4 = 0;
            }
            else
            {
              LastError = GetLastError();
              v4 = (unsigned __int16)LastError | 0x80070000;
              if ( LastError <= 0 )
                v4 = LastError;
              if ( v4 >= 0 )
                v4 = -2147467259;
              v5 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
              {
                v6 = 16;
                goto LABEL_40;
              }
            }
          }
          else
          {
            v10 = GetLastError();
            v4 = (unsigned __int16)v10 | 0x80070000;
            if ( v10 <= 0 )
              v4 = v10;
            if ( v4 >= 0 )
              v4 = -2147467259;
            v5 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            {
              v6 = 15;
              goto LABEL_40;
            }
          }
        }
        else
        {
          v8 = GetLastError();
          v4 = (unsigned __int16)v8 | 0x80070000;
          if ( v8 <= 0 )
            v4 = v8;
          if ( v4 >= 0 )
            v4 = -2147467259;
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          {
            v6 = 14;
            goto LABEL_40;
          }
        }
      }
      else
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v6 = 13;
          goto LABEL_40;
        }
      }
    }
    else
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v6 = 12;
        goto LABEL_40;
      }
    }
  }
  else
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v6 = 11;
LABEL_40:
      WPP_SF_D(v5[2], v6, (__int64)&WPP_0fe41829fd32e9754aef2e0047f5fe26_Traceguids, v4);
    }
  }
  if ( v4 < 0 )
  {
    v13 = (void *)*((_QWORD *)this + 3);
    if ( v13 )
    {
      CloseHandle(v13);
      *((_QWORD *)this + 3) = 0LL;
    }
    v14 = (void *)*((_QWORD *)this + 4);
    if ( v14 )
    {
      CloseHandle(v14);
      *((_QWORD *)this + 4) = 0LL;
    }
    v15 = (void *)*((_QWORD *)this + 6);
    if ( v15 )
    {
      CloseHandle(v15);
      *((_QWORD *)this + 6) = 0LL;
    }
  }
  return (unsigned int)v4;
}
