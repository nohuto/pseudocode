/*
 * XREFs of VfReportIssueWithOptions
 * Callers:
 *     ADD_MAP_REGISTERS
 *     DECREMENT_ADAPTER_CHANNELS
 *     DECREMENT_COMMON_BUFFERS
 *     DECREMENT_SCATTER_GATHER_LISTS
 *     INCREASE_MAPPED_TRANSFER_BYTE_COUNT
 *     INCREMENT_ADAPTER_CHANNELS
 *     SUBTRACT_MAP_REGISTERS
 *     VERIFY_BUFFER_LOCKED
 *     VF_ASSERT_IRQL
 *     VF_ASSERT_MAX_IRQL
 *     VfBuildScatterGatherList
 *     VfBuildScatterGatherListEx
 *     VfCreateCommonBufferFromMdl
 *     VfDeadlockAcquireResource
 *     VfDeadlockReleaseResource
 *     VfFlushAdapterBuffers
 *     VfGetScatterGatherList
 *     VfGetScatterGatherListEx
 *     VfMapTransfer
 *     VfMapTransferEx
 *     VfPutDmaAdapter
 *     ViAllocateMapRegistersFromFile
 *     ViCheckPadding
 *     ViCheckTag
 *     ViCopyDeviceDescription
 *     ViDeadlockAddResource
 *     ViDeadlockAnalyze
 *     ViDeadlockRemoveResource
 *     ViDeadlockRemoveThread
 *     ViFlushDoubleBuffer
 *     ViGetAdapterInformationInternal
 *     ViGetMdlBufferSa
 *     ViGetRealDmaAdapter
 *     ViMapDoubleBuffer
 *     ViReleaseDmaAdapter
 * Callees:
 *     CarReportRuleViolationFromNt
 *     DbgPrompt
 *     VfErrorReleaseTriageInformation
 *     VfErrorStoreTriageInformation
 *     VfUtilDbgPrint
 */

unsigned __int8 __fastcall VfReportIssueWithOptions(
        ULONG a1,
        ULONG_PTR a2,
        ULONG_PTR a3,
        ULONG_PTR a4,
        ULONG_PTR a5,
        _DWORD *Response)
{
  _DWORD *v6; // rbx
  __int64 v9; // r15
  int v11; // r10d
  unsigned __int8 result; // al

  v6 = Response;
  v9 = a1;
  v11 = *Response;
  if ( *Response && (v11 & 2) == 0 )
  {
    result = !_bittest(&VfOptionFlags, 9u);
    if ( (((v11 & 8) == 0) & result) != 0 && (_BYTE)KdDebuggerEnabled )
    {
      if ( (v11 & 4) != 0 )
      {
        while ( 1 )
        {
          VfUtilDbgPrint("\n*** Verifier assertion failed ***\n");
          DbgPrompt("(B)reak, (I)gnore, (W)arn only, (R)emove assert? ", (PCH)&Response, 2u);
          result = (unsigned __int8)Response;
          switch ( (_BYTE)Response )
          {
            case 'B':
              goto LABEL_15;
            case 'I':
              return result;
            case 'R':
              goto LABEL_16;
            case 'W':
              goto LABEL_14;
            case 'b':
LABEL_15:
              VfErrorStoreTriageInformation(v9, a2, a3, a4, a5);
              __debugbreak();
            case 'i':
              return result;
          }
          if ( (_BYTE)Response == 114 )
          {
            break;
          }
          if ( (_BYTE)Response == 119 )
          {
LABEL_14:
            *v6 = 2;
            return result;
          }
        }
LABEL_16:
        *v6 = 0;
      }
    }
    else
    {
      return CarReportRuleViolationFromNt(a1, a2, a3, a4, a5, 5, 0LL);
    }
  }
  return result;
}
