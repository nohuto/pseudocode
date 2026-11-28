/*
 * XREFs of _lambda_c30c73a2ee084c1cfc36fab4f33299b2_::operator() @ 0x18020B4EC
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_c30c73a2ee084c1cfc36fab4f33299b2_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180212270 (-Run@-$CTaskWrapper@V_lambda_c30c73a2ee084c1cfc36fab4f33299b2_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_qzqz @ 0x180214964 (Template_qzqz.c)
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x180225A10 (-EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 */

ULONG __fastcall lambda_c30c73a2ee084c1cfc36fab4f33299b2_::operator()(__int64 a1)
{
  ULONG result; // eax
  char v3; // cl
  char v4; // [rsp+20h] [rbp-50h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogWebLayoutEventBGEnter);
  v4 = 0;
  result = CUploadQueueManager::EnqueueLayoutEvent(
             *(_QWORD *)(*(_QWORD *)a1 + 448LL),
             *(_QWORD *)(a1 + 8),
             *(_QWORD *)(a1 + 48),
             *(unsigned int *)(a1 + 80),
             v4);
  v3 = Microsoft_Windows_Immersive_ShellEnableBits;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x10000) != 0 )
  {
    result = Template_qzqz(
               *(unsigned int *)(a1 + 80),
               &ConnectedSearch_LogWebLayoutEventProcessingComplete,
               result,
               *(_QWORD *)(a1 + 8),
               *(_DWORD *)(a1 + 80),
               *(_QWORD *)(a1 + 48));
    v3 = Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (v3 & 1) != 0 )
    return TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogWebLayoutEventBGExit);
  return result;
}
