/*
 * XREFs of _lambda_a8386584d987c4e11d10bbffdbac2b47_::operator() @ 0x18017AB9C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a8386584d987c4e11d10bbffdbac2b47___::Run @ 0x180183490 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a8386584d987c4e11d10bbffdbac2b47___--Run.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z @ 0x18018463C (-_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z.c)
 *     McTemplateU0qzqzz_EventWriteTransfer @ 0x180186200 (McTemplateU0qzqzz_EventWriteTransfer.c)
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180196C30 (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 */

char __fastcall lambda_a8386584d987c4e11d10bbffdbac2b47_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // eax
  __int64 v5; // r8
  const WCHAR *v6; // rdi
  const WCHAR *v7; // r9
  const WCHAR *v8; // r8
  const WCHAR *v9; // rdx
  _BYTE v11[16]; // [rsp+50h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogTemplateErrorEventBGEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  LOBYTE(v4) = CConnectedSearchShellService::_CanLogErrorForImpression(
                 *(CConnectedSearchShellService **)a1,
                 *(const unsigned __int16 **)(a1 + 8));
  if ( (_BYTE)v4 )
  {
    v6 = &pszDefault;
    v7 = &pszDefault;
    if ( *(_QWORD *)(a1 + 112) )
      v7 = *(const WCHAR **)(a1 + 112);
    v8 = &pszDefault;
    v9 = &pszDefault;
    if ( *(_QWORD *)(a1 + 80) )
      v8 = *(const WCHAR **)(a1 + 80);
    if ( *(_QWORD *)(a1 + 8) )
      v9 = *(const WCHAR **)(a1 + 8);
    v4 = CUploadQueueManager::EnqueueErrorEvent(
           *(_QWORD *)(*(_QWORD *)a1 + 496LL),
           v9,
           *(_QWORD *)(a1 + 40),
           *(unsigned int *)(a1 + 144),
           *(_QWORD *)(a1 + 48),
           v8,
           v7,
           4,
           0LL);
    v5 = v4;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    {
      if ( *(_QWORD *)(a1 + 80) )
        v6 = *(const WCHAR **)(a1 + 80);
      LOBYTE(v4) = McTemplateU0qzqzz_EventWriteTransfer(
                     *(_QWORD *)(a1 + 48),
                     (unsigned int)&ConnectedSearch_LogTemplateErrorEventProcessingComplete,
                     v4,
                     *(_QWORD *)(a1 + 8),
                     *(_DWORD *)(a1 + 144),
                     *(_QWORD *)(a1 + 48),
                     (__int64)v6);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    LOBYTE(v4) = McGenEventWrite_EventWriteTransfer(
                   &MICROSOFT_TWINUI_PUBLISHER_Context,
                   &ConnectedSearch_LogTemplateErrorEventBGExit,
                   v5,
                   1u,
                   (PEVENT_DATA_DESCRIPTOR)v11);
  return v4;
}
