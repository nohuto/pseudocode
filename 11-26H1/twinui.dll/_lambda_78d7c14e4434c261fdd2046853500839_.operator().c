/*
 * XREFs of _lambda_78d7c14e4434c261fdd2046853500839_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_78d7c14e4434c261fdd2046853500839___::Run
 * Callees:
 *     ?_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z
 *     ?ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0qzqzz_EventWriteTransfer
 */

void __fastcall lambda_78d7c14e4434c261fdd2046853500839_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  bool v4; // zf
  IStream *v5; // rcx
  unsigned __int16 **v6; // r8
  __int64 v7; // r8
  const wchar_t *v8; // rdi
  const WCHAR *v9; // r9
  IStreamVtbl *lpVtbl; // r8
  const wchar_t *v11; // rdx
  int v12; // eax
  struct IStream v13; // [rsp+50h] [rbp-30h] BYREF
  __int64 v14; // [rsp+58h] [rbp-28h]
  __int64 v15; // [rsp+60h] [rbp-20h]
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+68h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogHttpErrorEventBGEnter,
      a3,
      1u,
      &v16);
  }
  v4 = *(_QWORD *)(a1 + 80) == 0LL;
  v13.lpVtbl = 0LL;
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
           *(RTL_SRWLOCK **)a1,
           *(const unsigned __int16 **)(a1 + 8)) )
    {
      v8 = &pszDefault;
      v9 = &pszDefault;
      if ( *(_QWORD *)(a1 + 88) )
      {
        v9 = *(const WCHAR **)(a1 + 88);
      }
      lpVtbl = (IStreamVtbl *)&pszDefault;
      v11 = &pszDefault;
      if ( v13.lpVtbl )
      {
        lpVtbl = v13.lpVtbl;
      }
      if ( *(_QWORD *)(a1 + 8) )
      {
        v11 = *(const wchar_t **)(a1 + 8);
      }
      v12 = CUploadQueueManager::EnqueueErrorEvent(
              *(_QWORD *)(*(_QWORD *)a1 + 496LL),
              v11,
              *(_QWORD *)(a1 + 40),
              *(_DWORD *)(a1 + 120),
              *(_QWORD *)(a1 + 48),
              (__int64)lpVtbl,
              (__int64)v9,
              1,
              0LL);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
      {
        if ( v13.lpVtbl )
        {
          v8 = (const wchar_t *)v13.lpVtbl;
        }
        McTemplateU0qzqzz_EventWriteTransfer(
          *(unsigned int *)(a1 + 120),
          &ConnectedSearch_LogHttpErrorEventProcessingComplete,
          v12,
          *(const wchar_t **)(a1 + 8),
          *(_DWORD *)(a1 + 120),
          *(const wchar_t **)(a1 + 48),
          v8);
      }
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogHttpErrorEventBGExit,
      v7,
      1u,
      &v16);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
}
