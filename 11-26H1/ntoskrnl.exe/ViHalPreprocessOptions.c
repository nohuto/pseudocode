/*
 * XREFs of ViHalPreprocessOptions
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
 *     ViFlushDoubleBuffer
 *     ViGetAdapterInformationInternal
 *     ViGetMdlBufferSa
 *     ViGetRealDmaAdapter
 *     ViMapDoubleBuffer
 *     ViReleaseDmaAdapter
 * Callees:
 *     DbgPrintEx
 *     VfUtilDbgPrint
 */

__int64 __fastcall ViHalPreprocessOptions(_DWORD *a1, const CHAR *a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v7; // ebx
  _DWORD *v9; // rdx
  __int64 result; // rax

  v7 = a3 & 0x10000000;
  if ( (a3 & 0x10000000) != 0 )
  {
    a3 = (unsigned int)a3 & 0xEFFFFFFF;
  }
  if ( *a1 == -1 )
  {
    if ( (unsigned int)a3 >= 0x28 )
    {
      *a1 = 4;
      goto LABEL_11;
    }
    v9 = (_DWORD *)ViHalDefaultActions + a3;
    *a1 = *v9;
  }
  else
  {
    v9 = a1;
  }
  result = (unsigned int)*v9;
  if ( !(_DWORD)result )
  {
    return result;
  }
  if ( (result & 0x10) != 0 )
  {
    *a1 = 0;
  }
LABEL_11:
  VfUtilDbgPrint("**************** HAL Verifier Detected Violation ****************\n");
  VfUtilDbgPrint("**\n");
  VfUtilDbgPrint("** VF: ");
  if ( v7 )
  {
    DbgPrintEx(0x65u, 0, a2, a5, a6);
  }
  else
  {
    DbgPrintEx(0x65u, 0, a2, a4, a5, a6);
  }
  VfUtilDbgPrint("\n");
  VfUtilDbgPrint("**\n");
  return VfUtilDbgPrint("*****************************************************************\n");
}
