/*
 * XREFs of _lambda_78d7c14e4434c261fdd2046853500839_::operator() @ 0x18017A35C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_78d7c14e4434c261fdd2046853500839___::Run @ 0x180183430 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_78d7c14e4434c261fdd2046853500839___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z @ 0x18018463C (-_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z.c)
 *     McTemplateU0qzqzz_EventWriteTransfer @ 0x180186200 (McTemplateU0qzqzz_EventWriteTransfer.c)
 *     ?ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z @ 0x18019620C (-ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z.c)
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180196C30 (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 */

void __fastcall lambda_78d7c14e4434c261fdd2046853500839_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  bool v4; // zf
  IStream *v5; // rcx
  unsigned __int16 **v6; // r8
  __int64 v7; // r8
  IStream_vtbl *v8; // rdi
  const WCHAR *v9; // r9
  IStream_vtbl *v10; // r8
  const WCHAR *v11; // rdx
  int v12; // eax
  struct IStream v13; // [rsp+50h] [rbp-30h] BYREF
  __int64 v14; // [rsp+58h] [rbp-28h]
  __int64 v15; // [rsp+60h] [rbp-20h]
  _BYTE v16[16]; // [rsp+68h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogHttpErrorEventBGEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  v4 = *(_QWORD *)(a1 + 80) == 0LL;
  v13.__vftable = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  if ( v4
    || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13),
        v5 = *(IStream **)(a1 + 80),
        v14 = -1LL,
        v15 = -1LL,
        (int)LoggerHelpers::ResponseStreamToString(v5, &v13, v6) >= 0) )
  {
    if ( CConnectedSearchShellService::_CanLogErrorForImpression(
           *(CConnectedSearchShellService **)a1,
           *(const unsigned __int16 **)(a1 + 8)) )
    {
      v8 = (IStream_vtbl *)&pszDefault;
      v9 = &pszDefault;
      if ( *(_QWORD *)(a1 + 88) )
        v9 = *(const WCHAR **)(a1 + 88);
      v10 = (IStream_vtbl *)&pszDefault;
      v11 = &pszDefault;
      if ( v13.__vftable )
        v10 = v13.__vftable;
      if ( *(_QWORD *)(a1 + 8) )
        v11 = *(const WCHAR **)(a1 + 8);
      v12 = CUploadQueueManager::EnqueueErrorEvent(
              *(_QWORD *)(*(_QWORD *)a1 + 496LL),
              v11,
              *(_QWORD *)(a1 + 40),
              *(unsigned int *)(a1 + 120),
              *(_QWORD *)(a1 + 48),
              v10,
              v9,
              1,
              0LL);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
      {
        if ( v13.__vftable )
          v8 = v13.__vftable;
        McTemplateU0qzqzz_EventWriteTransfer(
          *(_DWORD *)(a1 + 120),
          (unsigned int)&ConnectedSearch_LogHttpErrorEventProcessingComplete,
          v12,
          *(_QWORD *)(a1 + 8),
          *(_DWORD *)(a1 + 120),
          *(_QWORD *)(a1 + 48),
          (__int64)v8);
      }
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogHttpErrorEventBGExit,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
}
