/*
 * XREFs of ?UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z @ 0x1800C8470
 * Callers:
 *     ?UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG0H@Z @ 0x1800C8718 (-UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     WPP_SF_D @ 0x1800C5750 (WPP_SF_D.c)
 *     ?EnterWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x1800C5F64 (-EnterWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x1800C5FB4 (-LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ @ 0x1800C62E4 (-WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800DE0B0 (_alloca_probe.c)
 */

__int64 __fastcall CHttpRequest::UploadData(
        CHttpRequest *this,
        struct CByteStream *a2,
        __int64 (__fastcall *a3)(int *),
        void *a4)
{
  unsigned int v8; // r14d
  HANDLE CurrentThread; // rax
  int ThreadPriority; // r13d
  HANDLE v11; // rax
  int AsyncCompletion; // ebx
  _QWORD *v13; // rcx
  unsigned __int16 v14; // dx
  BOOL v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // r8
  int v18; // r9d
  HANDLE v19; // rax
  signed int LastError; // eax
  DWORD dwNumberOfBytesToWrite; // [rsp+30h] [rbp-1088h] BYREF
  int v23; // [rsp+38h] [rbp-1080h] BYREF
  void *v24; // [rsp+40h] [rbp-1078h]
  __int64 v25; // [rsp+48h] [rbp-1070h]
  _BYTE Buffer[4096]; // [rsp+60h] [rbp-1058h] BYREF

  dwNumberOfBytesToWrite = 0;
  v8 = 0;
  CurrentThread = GetCurrentThread();
  ThreadPriority = GetThreadPriority(CurrentThread);
  v11 = GetCurrentThread();
  SetThreadPriority(v11, -1);
  AsyncCompletion = (*(__int64 (__fastcall **)(struct CByteStream *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a2 + 24LL))(
                      a2,
                      0LL,
                      0LL,
                      0LL);
  if ( AsyncCompletion >= 0 )
  {
    if ( (*(__int64 (__fastcall **)(struct CByteStream *))(*(_QWORD *)a2 + 40LL))(a2) )
    {
      while ( 1 )
      {
        AsyncCompletion = (*(__int64 (__fastcall **)(struct CByteStream *, _BYTE *, __int64, DWORD *, _QWORD))(*(_QWORD *)a2 + 8LL))(
                            a2,
                            Buffer,
                            4096LL,
                            &dwNumberOfBytesToWrite,
                            *((_QWORD *)this + 4));
        if ( AsyncCompletion < 0 )
          break;
        CHttpRequest::EnterWinHttpRequest(this);
        v15 = WinHttpWriteData(*((HINTERNET *)this + 2), Buffer, dwNumberOfBytesToWrite, 0LL);
        CHttpRequest::LeaveWinHttpRequest(this);
        if ( !v15 )
        {
          LastError = GetLastError();
          AsyncCompletion = (unsigned __int16)LastError | 0x80070000;
          if ( LastError <= 0 )
            AsyncCompletion = LastError;
          if ( AsyncCompletion >= 0 )
            AsyncCompletion = -2147467259;
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          {
            v14 = 89;
            goto LABEL_17;
          }
          goto LABEL_13;
        }
        AsyncCompletion = CHttpRequest::WaitForLastAsyncCompletion((void **)this, v16, v17, v18);
        if ( AsyncCompletion < 0 )
        {
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          {
            v14 = 90;
            goto LABEL_17;
          }
          goto LABEL_13;
        }
        v8 += dwNumberOfBytesToWrite;
        v25 = v8;
        v23 = 1;
        v24 = a4;
        if ( a3 )
        {
          AsyncCompletion = a3(&v23);
          if ( AsyncCompletion < 0 )
          {
            v13 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            {
              v14 = 91;
              goto LABEL_17;
            }
            goto LABEL_13;
          }
        }
        if ( v8 >= (unsigned __int64)(*(__int64 (__fastcall **)(struct CByteStream *))(*(_QWORD *)a2 + 40LL))(a2) )
          goto LABEL_12;
      }
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v14 = 88;
        goto LABEL_17;
      }
    }
    else
    {
LABEL_12:
      AsyncCompletion = 0;
    }
  }
  else
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v14 = 87;
LABEL_17:
      WPP_SF_D(v13[2], v14, (__int64)&WPP_0fe41829fd32e9754aef2e0047f5fe26_Traceguids, AsyncCompletion);
    }
  }
LABEL_13:
  v19 = GetCurrentThread();
  SetThreadPriority(v19, ThreadPriority);
  return (unsigned int)AsyncCompletion;
}
