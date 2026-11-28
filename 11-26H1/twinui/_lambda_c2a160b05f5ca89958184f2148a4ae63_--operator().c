/*
 * XREFs of _lambda_c2a160b05f5ca89958184f2148a4ae63_::operator() @ 0x18017B274
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c2a160b05f5ca89958184f2148a4ae63___::Run @ 0x1801834E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c2a160b05f5ca89958184f2148a4ae63___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z @ 0x18018463C (-_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z.c)
 *     McTemplateU0qzqzz_EventWriteTransfer @ 0x180186200 (McTemplateU0qzqzz_EventWriteTransfer.c)
 *     ?ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z @ 0x18019620C (-ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z.c)
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180196C30 (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 */

void __fastcall lambda_c2a160b05f5ca89958184f2148a4ae63_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  IStream *v4; // rcx
  unsigned __int16 **v5; // r8
  __int64 v6; // r8
  const WCHAR *v7; // rdi
  const WCHAR *v8; // r9
  IStream_vtbl *v9; // r8
  const WCHAR *v10; // rdx
  int v11; // eax
  IStream_vtbl *v12; // r8
  struct IStream v13; // [rsp+50h] [rbp-30h] BYREF
  __int64 v14; // [rsp+58h] [rbp-28h]
  __int64 v15; // [rsp+60h] [rbp-20h]
  _BYTE v16[16]; // [rsp+68h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogParsingErrorEventBGEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  v13.__vftable = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  v4 = *(IStream **)(a1 + 80);
  v14 = -1LL;
  v15 = -1LL;
  if ( (int)LoggerHelpers::ResponseStreamToString(v4, &v13, v5) >= 0
    && CConnectedSearchShellService::_CanLogErrorForImpression(
         *(CConnectedSearchShellService **)a1,
         *(const unsigned __int16 **)(a1 + 8)) )
  {
    v7 = &pszDefault;
    v8 = &pszDefault;
    if ( *(_QWORD *)(a1 + 88) )
      v8 = *(const WCHAR **)(a1 + 88);
    v9 = (IStream_vtbl *)&pszDefault;
    v10 = &pszDefault;
    if ( v13.__vftable )
      v9 = v13.__vftable;
    if ( *(_QWORD *)(a1 + 8) )
      v10 = *(const WCHAR **)(a1 + 8);
    v11 = CUploadQueueManager::EnqueueErrorEvent(
            *(_QWORD *)(*(_QWORD *)a1 + 496LL),
            v10,
            *(_QWORD *)(a1 + 40),
            *(unsigned int *)(a1 + 120),
            *(_QWORD *)(a1 + 48),
            v9,
            v8,
            2,
            *(_QWORD *)(a1 + 128));
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    {
      v12 = (IStream_vtbl *)&pszDefault;
      if ( v13.__vftable )
        v12 = v13.__vftable;
      if ( *(_QWORD *)(a1 + 8) )
        v7 = *(const WCHAR **)(a1 + 8);
      McTemplateU0qzqzz_EventWriteTransfer(
        *(_QWORD *)(a1 + 48),
        (unsigned int)&ConnectedSearch_LogParsingErrorEventProcessingComplete,
        v11,
        (_DWORD)v7,
        *(_DWORD *)(a1 + 120),
        *(_QWORD *)(a1 + 48),
        (__int64)v12);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogParsingErrorEventBGExit,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
}
