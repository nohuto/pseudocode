/*
 * XREFs of _lambda_69087fb770e945906c609f47b2396c0c_::operator() @ 0x18017A220
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_69087fb770e945906c609f47b2396c0c___::Run @ 0x180183420 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_69087fb770e945906c609f47b2396c0c___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     McTemplateU0qzqzzq_EventWriteTransfer @ 0x180186330 (McTemplateU0qzqzzq_EventWriteTransfer.c)
 *     ?SerializeModeChangeEvent@CJsonSerializer@@QEAAJ_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x180192034 (-SerializeModeChangeEvent@CJsonSerializer@@QEAAJ_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x180197AFC (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_69087fb770e945906c609f47b2396c0c_::operator()(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // rdx
  int v9; // eax
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // [rsp+40h] [rbp-38h] BYREF
  __int64 v14; // [rsp+48h] [rbp-30h]
  __int64 v15; // [rsp+50h] [rbp-28h]
  _BYTE v16[16]; // [rsp+58h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogAppResizeEventBGEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  v4 = *a1;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v5 = *(_QWORD *)(v4 + 504);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  v6 = a1[6];
  v7 = *((unsigned int *)a1 + 14);
  v8 = a1[5];
  v14 = -1LL;
  v15 = -1LL;
  v9 = CJsonSerializer::SerializeModeChangeEvent(v5, v8, v7, v6, &v13);
  v12 = (unsigned int)v9;
  if ( v9 >= 0 )
    v12 = (unsigned int)CUploadQueueManager::_EnqueueRegularXLSEvent(*(_QWORD *)(*a1 + 496), a1[1], v13, 0LL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0qzqzzq_EventWriteTransfer(v11, v10, v12, a1[1], *((_DWORD *)a1 + 14));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogAppResizeEventBGExit,
      v12,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
}
