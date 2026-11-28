/*
 * XREFs of _lambda_deeaa8ff0e3dab22cb197727c862402d_::operator() @ 0x18017B700
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_deeaa8ff0e3dab22cb197727c862402d___::Run @ 0x180183510 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_deeaa8ff0e3dab22cb197727c862402d___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     McTemplateU0qzz_EventWriteTransfer @ 0x1801864CC (McTemplateU0qzz_EventWriteTransfer.c)
 *     ?SerializeTemplateRequestInfo@CJsonSerializer@@QEAAJ_KPEBGPEAPEAG@Z @ 0x180193090 (-SerializeTemplateRequestInfo@CJsonSerializer@@QEAAJ_KPEBGPEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x180197AFC (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_deeaa8ff0e3dab22cb197727c862402d_::operator()(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  CJsonSerializer *v5; // rbx
  const unsigned __int16 *v6; // r8
  unsigned __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // eax
  unsigned __int16 *v10; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h]
  __int64 v12; // [rsp+40h] [rbp-28h]
  _BYTE v13[16]; // [rsp+48h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogTemplateRequestEventBGEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  v4 = *a1;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v5 = *(CJsonSerializer **)(v4 + 504);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  v6 = (const unsigned __int16 *)a1[6];
  v7 = a1[5];
  v11 = -1LL;
  v12 = -1LL;
  if ( (int)CJsonSerializer::SerializeTemplateRequestInfo(v5, v7, v6, &v10) >= 0 )
  {
    v9 = CUploadQueueManager::_EnqueueRegularXLSEvent(*(_QWORD *)(*a1 + 496LL), a1[1], v10, 0LL);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
      McTemplateU0qzz_EventWriteTransfer(
        a1[6],
        (unsigned int)&ConnectedSearch_LogTemplateRequestEventProcessingComplete,
        v9,
        a1[1],
        a1[6]);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogTemplateRequestEventBGExit,
      v8,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
}
