/*
 * XREFs of _lambda_6b10d6e1a4e064407eb0c66dea74fdfc_::operator() @ 0x18020AC5C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_6b10d6e1a4e064407eb0c66dea74fdfc_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180212180 (-Run@-$CTaskWrapper@V_lambda_6b10d6e1a4e064407eb0c66dea74fdfc_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z @ 0x180213230 (-_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z.c)
 *     Template_qzqzz @ 0x180214A50 (Template_qzqzz.c)
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1802255A8 (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 */

char __fastcall lambda_6b10d6e1a4e064407eb0c66dea74fdfc_::operator()(__int64 a1)
{
  unsigned int v2; // eax
  const WCHAR *v3; // rdi
  const WCHAR *v4; // r9
  const WCHAR *v5; // r8
  const WCHAR *v6; // rdx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogTemplateErrorEventBGEnter);
  LOBYTE(v2) = CConnectedSearchShellService::_CanLogErrorForImpression(
                 *(CConnectedSearchShellService **)a1,
                 *(const unsigned __int16 **)(a1 + 8));
  if ( (_BYTE)v2 )
  {
    v3 = &pszStr1;
    v4 = &pszStr1;
    if ( *(_QWORD *)(a1 + 112) )
      v4 = *(const WCHAR **)(a1 + 112);
    v5 = &pszStr1;
    v6 = &pszStr1;
    if ( *(_QWORD *)(a1 + 80) )
      v5 = *(const WCHAR **)(a1 + 80);
    if ( *(_QWORD *)(a1 + 8) )
      v6 = *(const WCHAR **)(a1 + 8);
    v2 = CUploadQueueManager::EnqueueErrorEvent(
           *(_QWORD *)(*(_QWORD *)a1 + 448LL),
           v6,
           *(_QWORD *)(a1 + 40),
           *(unsigned int *)(a1 + 144),
           *(_QWORD *)(a1 + 48),
           v5,
           v4,
           4,
           0LL);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x10000) != 0 )
    {
      if ( *(_QWORD *)(a1 + 80) )
        v3 = *(const WCHAR **)(a1 + 80);
      LOBYTE(v2) = Template_qzqzz(
                     *(unsigned int *)(a1 + 144),
                     &ConnectedSearch_LogTemplateErrorEventProcessingComplete,
                     v2,
                     *(_QWORD *)(a1 + 8),
                     *(_DWORD *)(a1 + 144),
                     *(_QWORD *)(a1 + 48),
                     v3);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    LOBYTE(v2) = TemplateEventDescriptor(
                   Microsoft_Windows_Immersive_ShellHandle,
                   &ConnectedSearch_LogTemplateErrorEventBGExit);
  return v2;
}
