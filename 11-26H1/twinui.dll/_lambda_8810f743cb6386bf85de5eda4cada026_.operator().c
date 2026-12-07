/*
 * XREFs of _lambda_8810f743cb6386bf85de5eda4cada026_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8810f743cb6386bf85de5eda4cada026___::Run
 * Callees:
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?SerializeAttributionOverlayVisibilityChange@CJsonSerializer@@QEAAJ_K_NW4VIEWMODE@@PEAPEAG@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0qzt_EventWriteTransfer
 */

void __fastcall lambda_8810f743cb6386bf85de5eda4cada026_::operator()(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  CJsonSerializer *v5; // rbx
  int v6; // r9d
  char v7; // zf
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned __int16 *v12; // [rsp+30h] [rbp-38h] BYREF
  __int64 v13; // [rsp+38h] [rbp-30h]
  __int64 v14; // [rsp+40h] [rbp-28h]
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+48h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogAttributionVisibilityBGEnter,
      a3,
      1u,
      &v15);
  }
  v4 = *a1;
  v12 = 0LL;
  v13 = 0LL;
  v5 = *(CJsonSerializer **)(v4 + 504);
  v14 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  v6 = *((_DWORD *)a1 + 13);
  v7 = *((_DWORD *)a1 + 12) == 1;
  v8 = a1[5];
  v13 = -1LL;
  v14 = -1LL;
  v9 = CJsonSerializer::SerializeAttributionOverlayVisibilityChange(v5, v8, v7, v6, &v12);
  if ( v9 >= 0 )
  {
    v9 = CUploadQueueManager::_EnqueueRegularXLSEvent(*(RTL_SRWLOCK **)(*a1 + 496), a1[1], (__int64)v12, 0);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    McTemplateU0qzt_EventWriteTransfer(
      v10,
      &ConnectedSearch_LogAttributionVisibilityEventProcessingComplete,
      v9,
      (const wchar_t *)a1[1],
      *((_DWORD *)a1 + 12) == 1);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogAttributionVisibilityBGExit,
      v11,
      1u,
      &v15);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
}
