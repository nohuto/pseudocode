/*
 * XREFs of ?DownloadData@CHttpRequest@@IEAAJHH@Z @ 0x1800C7CDC
 * Callers:
 *     ?UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG0H@Z @ 0x1800C8718 (-UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK.c)
 *     ?FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z @ 0x1800C8940 (-FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     WPP_SF_ @ 0x1800C572C (WPP_SF_.c)
 *     WPP_SF_D @ 0x1800C5750 (WPP_SF_D.c)
 *     ?EnterWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x1800C5F64 (-EnterWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x1800C5FB4 (-LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ @ 0x1800C62E4 (-WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ.c)
 *     ?ReceiveResponse@CHttpRequest@@IEAAJHH@Z @ 0x1800C7F28 (-ReceiveResponse@CHttpRequest@@IEAAJHH@Z.c)
 *     ?FreeDataBuffer@CHttpRequest@@QEAAJXZ @ 0x1800C8D78 (-FreeDataBuffer@CHttpRequest@@QEAAJXZ.c)
 *     ?AppendToDataBuffer@CHttpRequest@@IEAAJPEAXK@Z @ 0x1800C8DB8 (-AppendToDataBuffer@CHttpRequest@@IEAAJPEAXK@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

__int64 __fastcall CHttpRequest::DownloadData(HINTERNET *this, int a2, int a3)
{
  int AsyncCompletion; // ebx
  _QWORD *v7; // rcx
  unsigned __int16 v8; // dx
  BOOL Data; // ebx
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // r9d
  unsigned int v13; // edi
  HINTERNET v14; // r14
  signed int LastError; // eax
  _DWORD v17[4]; // [rsp+20h] [rbp-838h] BYREF
  _BYTE Buffer[2048]; // [rsp+30h] [rbp-828h] BYREF

  Buffer[0] = 0;
  CHttpRequest::FreeDataBuffer((CHttpRequest *)this);
  AsyncCompletion = CHttpRequest::ReceiveResponse((CHttpRequest *)this, a2, a3);
  if ( AsyncCompletion >= 0 )
  {
    while ( 1 )
    {
      CHttpRequest::EnterWinHttpRequest((CHttpRequest *)this);
      Data = WinHttpReadData(this[2], Buffer, 0x800u, 0LL);
      CHttpRequest::LeaveWinHttpRequest((CHttpRequest *)this);
      if ( !Data )
        break;
      AsyncCompletion = CHttpRequest::WaitForLastAsyncCompletion(this, v10, v11, v12);
      if ( AsyncCompletion < 0 )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v8 = 70;
          goto LABEL_33;
        }
        return (unsigned int)AsyncCompletion;
      }
      v13 = *((_DWORD *)this + 238);
      if ( !v13 )
        return 0;
      v14 = this[111];
      if ( v14 )
      {
        AsyncCompletion = (*(__int64 (__fastcall **)(HINTERNET, _BYTE *, _QWORD, _DWORD *))(*(_QWORD *)v14 + 32LL))(
                            this[111],
                            Buffer,
                            v13,
                            v17);
        if ( AsyncCompletion < 0 )
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          {
            v8 = 71;
            goto LABEL_33;
          }
          return (unsigned int)AsyncCompletion;
        }
        if ( v17[0] < *((_DWORD *)this + 238) )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x48u,
              (__int64)&WPP_0fe41829fd32e9754aef2e0047f5fe26_Traceguids);
          return (unsigned int)-2147024867;
        }
      }
      else
      {
        AsyncCompletion = CHttpRequest::AppendToDataBuffer((CHttpRequest *)this, Buffer, v13);
        if ( AsyncCompletion < 0 )
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          {
            v8 = 73;
            goto LABEL_33;
          }
          return (unsigned int)AsyncCompletion;
        }
      }
    }
    LastError = GetLastError();
    AsyncCompletion = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      AsyncCompletion = LastError;
    if ( AsyncCompletion >= 0 )
      AsyncCompletion = -2147467259;
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v8 = 69;
      goto LABEL_33;
    }
  }
  else
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v8 = 68;
LABEL_33:
      WPP_SF_D(v7[2], v8, (__int64)&WPP_0fe41829fd32e9754aef2e0047f5fe26_Traceguids, AsyncCompletion);
    }
  }
  return (unsigned int)AsyncCompletion;
}
