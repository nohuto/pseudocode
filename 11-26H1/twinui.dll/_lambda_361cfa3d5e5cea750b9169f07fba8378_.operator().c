/*
 * XREFs of _lambda_361cfa3d5e5cea750b9169f07fba8378_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_361cfa3d5e5cea750b9169f07fba8378___::Run
 * Callees:
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?SerializeAppBarClick@CJsonSerializer@@QEAAJPEBG0_KW4VIEWMODE@@0PEAPEAG@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0qzzz_EventWriteTransfer
 */

void __fastcall lambda_361cfa3d5e5cea750b9169f07fba8378_::operator()(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  CJsonSerializer *v5; // rbx
  __int64 v6; // r9
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // rdx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned __int16 *v12; // [rsp+40h] [rbp-38h] BYREF
  __int64 v13; // [rsp+48h] [rbp-30h]
  __int64 v14; // [rsp+50h] [rbp-28h]
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+58h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogAppBarClickBGEnter,
      a3,
      1u,
      &v15);
  }
  v4 = *a1;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v5 = *(CJsonSerializer **)(v4 + 504);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  v6 = a1[9];
  v7 = (const unsigned __int16 *)a1[10];
  v8 = (const unsigned __int16 *)a1[5];
  v13 = -1LL;
  v14 = -1LL;
  v9 = CJsonSerializer::SerializeAppBarClick(v5, v8, v7, v6, *((_DWORD *)a1 + 28), L"AppBar", &v12);
  v11 = (unsigned int)v9;
  if ( v9 >= 0 )
  {
    v11 = (unsigned int)CUploadQueueManager::_EnqueueRegularXLSEvent(
                          *(RTL_SRWLOCK **)(*a1 + 496),
                          a1[1],
                          (__int64)v12,
                          0);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    McTemplateU0qzzz_EventWriteTransfer(
      v10,
      &ConnectedSearch_LogAppBarClickEventProcessingComplete,
      v11,
      (const wchar_t *)a1[1],
      (const wchar_t *)a1[5],
      (const wchar_t *)a1[10]);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogAppBarClickBGExit,
      v11,
      1u,
      &v15);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
}
