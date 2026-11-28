/*
 * XREFs of _lambda_2230a1ba8b4785c4a6830156f3b487a5_::operator() @ 0x180179588
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2230a1ba8b4785c4a6830156f3b487a5___::Run @ 0x1801832C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2230a1ba8b4785c4a6830156f3b487a5___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?SerializeAppBarClick@CJsonSerializer@@QEAAJPEBG0_KW4VIEWMODE@@0PEAPEAG@Z @ 0x180190D04 (-SerializeAppBarClick@CJsonSerializer@@QEAAJPEBG0_KW4VIEWMODE@@0PEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x180197AFC (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_2230a1ba8b4785c4a6830156f3b487a5_::operator()(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // [rsp+40h] [rbp-28h] BYREF
  __int64 v10; // [rsp+48h] [rbp-20h]
  __int64 v11; // [rsp+50h] [rbp-18h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogAppBarClickBGEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v9);
  v4 = *a1;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v5 = *(_QWORD *)(v4 + 504);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  v6 = a1[9];
  v7 = a1[10];
  v8 = a1[5];
  v10 = -1LL;
  v11 = -1LL;
  if ( (int)CJsonSerializer::SerializeAppBarClick(v5, v8, v7, v6, *((_DWORD *)a1 + 28), L"ContextMenu", &v9) >= 0 )
    CUploadQueueManager::_EnqueueRegularXLSEvent(*(_QWORD *)(*a1 + 496), a1[1], v9, 0LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
}
