/*
 * XREFs of _lambda_361cfa3d5e5cea750b9169f07fba8378_::operator() @ 0x18017983C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_361cfa3d5e5cea750b9169f07fba8378___::Run @ 0x180183360 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_361cfa3d5e5cea750b9169f07fba8378___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     McTemplateU0qzzz_EventWriteTransfer @ 0x1801868D4 (McTemplateU0qzzz_EventWriteTransfer.c)
 *     ?SerializeAppBarClick@CJsonSerializer@@QEAAJPEBG0_KW4VIEWMODE@@0PEAPEAG@Z @ 0x180190D04 (-SerializeAppBarClick@CJsonSerializer@@QEAAJPEBG0_KW4VIEWMODE@@0PEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x180197AFC (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_361cfa3d5e5cea750b9169f07fba8378_::operator()(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // rdx
  int v9; // eax
  int v10; // ecx
  __int64 v11; // r8
  __int64 v12; // [rsp+40h] [rbp-38h] BYREF
  __int64 v13; // [rsp+48h] [rbp-30h]
  __int64 v14; // [rsp+50h] [rbp-28h]
  _BYTE v15[16]; // [rsp+58h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogAppBarClickBGEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  v4 = *a1;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v5 = *(_QWORD *)(v4 + 504);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  v6 = a1[9];
  v7 = a1[10];
  v8 = a1[5];
  v13 = -1LL;
  v14 = -1LL;
  v9 = CJsonSerializer::SerializeAppBarClick(v5, v8, v7, v6, *((_DWORD *)a1 + 28), L"AppBar", &v12);
  v11 = (unsigned int)v9;
  if ( v9 >= 0 )
    v11 = (unsigned int)CUploadQueueManager::_EnqueueRegularXLSEvent(*(_QWORD *)(*a1 + 496), a1[1], v12, 0LL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0qzzz_EventWriteTransfer(
      v10,
      (unsigned int)&ConnectedSearch_LogAppBarClickEventProcessingComplete,
      v11,
      a1[1],
      a1[5],
      a1[10]);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogAppBarClickBGExit,
      v11,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
}
