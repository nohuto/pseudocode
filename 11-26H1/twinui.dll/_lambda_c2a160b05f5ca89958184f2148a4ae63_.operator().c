/*
 * XREFs of _lambda_c2a160b05f5ca89958184f2148a4ae63_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c2a160b05f5ca89958184f2148a4ae63___::Run
 * Callees:
 *     ?_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z
 *     ?ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0qzqzz_EventWriteTransfer
 */

void __fastcall lambda_c2a160b05f5ca89958184f2148a4ae63_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  IStream *v4; // rcx
  unsigned __int16 **v5; // r8
  __int64 v6; // r8
  const wchar_t *v7; // rdi
  const WCHAR *v8; // r9
  IStreamVtbl *lpVtbl; // r8
  const wchar_t *v10; // rdx
  int v11; // eax
  const wchar_t *v12; // r8
  struct IStream v13; // [rsp+50h] [rbp-30h] BYREF
  __int64 v14; // [rsp+58h] [rbp-28h]
  __int64 v15; // [rsp+60h] [rbp-20h]
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+68h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogParsingErrorEventBGEnter,
      a3,
      1u,
      &v16);
  }
  v13.lpVtbl = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  v4 = *(IStream **)(a1 + 80);
  v14 = -1LL;
  v15 = -1LL;
  if ( (int)LoggerHelpers::ResponseStreamToString(v4, &v13, v5) >= 0
    && CConnectedSearchShellService::_CanLogErrorForImpression(
         *(RTL_SRWLOCK **)a1,
         *(const unsigned __int16 **)(a1 + 8)) )
  {
    v7 = &pszDefault;
    v8 = &pszDefault;
    if ( *(_QWORD *)(a1 + 88) )
    {
      v8 = *(const WCHAR **)(a1 + 88);
    }
    lpVtbl = (IStreamVtbl *)&pszDefault;
    v10 = &pszDefault;
    if ( v13.lpVtbl )
    {
      lpVtbl = v13.lpVtbl;
    }
    if ( *(_QWORD *)(a1 + 8) )
    {
      v10 = *(const wchar_t **)(a1 + 8);
    }
    v11 = CUploadQueueManager::EnqueueErrorEvent(
            *(_QWORD *)(*(_QWORD *)a1 + 496LL),
            v10,
            *(_QWORD *)(a1 + 40),
            *(_DWORD *)(a1 + 120),
            *(_QWORD *)(a1 + 48),
            (__int64)lpVtbl,
            (__int64)v8,
            2,
            *(ERROR_QUEUE_ENTRY **)(a1 + 128));
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    {
      v12 = &pszDefault;
      if ( v13.lpVtbl )
      {
        v12 = (const wchar_t *)v13.lpVtbl;
      }
      if ( *(_QWORD *)(a1 + 8) )
      {
        v7 = *(const wchar_t **)(a1 + 8);
      }
      McTemplateU0qzqzz_EventWriteTransfer(
        *(_QWORD *)(a1 + 48),
        &ConnectedSearch_LogParsingErrorEventProcessingComplete,
        v11,
        v7,
        *(_DWORD *)(a1 + 120),
        *(const wchar_t **)(a1 + 48),
        v12);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogParsingErrorEventBGExit,
      v6,
      1u,
      &v16);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
}
