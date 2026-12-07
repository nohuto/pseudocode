/*
 * XREFs of KiSaveCurrentEtwTraceBuffer
 * Callers:
 *     KiCollectTriageDumpDataBlocks
 * Callees:
 *     EtwGetProcessorBuffer
 *     IoAddTriageDumpDataBlock
 */

char KiSaveCurrentEtwTraceBuffer()
{
  int ProcessorBuffer; // eax
  SIZE_T v1; // r9
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r8
  SIZE_T v6; // r9
  __int64 v7; // r8
  SIZE_T v8; // r9
  SIZE_T v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  SIZE_T v14; // r9
  __int64 v15; // r8
  SIZE_T v16; // r9
  __int128 v18; // [rsp+20h] [rbp-18h] BYREF

  v18 = 0LL;
  ProcessorBuffer = EtwGetProcessorBuffer(2u, KeGetCurrentPrcb()->Number, (__int64)&v18);
  if ( ProcessorBuffer >= 0 )
  {
    v2 = 0x2000LL;
    v3 = v18 + HIDWORD(v18);
    *(_QWORD *)&KiCurrentEtwBufferBase = v18;
    *(_QWORD *)&KiCurrentEtwBufferOffset = v3;
    if ( HIDWORD(v18) >= 0x2000uLL )
    {
      v4 = v3 - 0x2000;
    }
    else
    {
      v2 = (unsigned int)(v3 - v18);
      v4 = v18;
    }
    IoAddTriageDumpDataBlock(v4, (PVOID)v2, v18, v1);
    IoAddTriageDumpDataBlock((__int64)&KiCurrentEtwBufferBase, (PVOID)8, v5, v6);
    LOBYTE(ProcessorBuffer) = IoAddTriageDumpDataBlock((__int64)&KiCurrentEtwBufferOffset, (PVOID)8, v7, v8);
  }
  if ( ErrorLogSessionOpened )
  {
    ProcessorBuffer = EtwGetProcessorBuffer(
                        (unsigned __int16)IopErrorLogSession,
                        KeGetCurrentPrcb()->Number,
                        (__int64)&v18);
    if ( ProcessorBuffer >= 0 )
    {
      v10 = 4096LL;
      v11 = v18 + HIDWORD(v18);
      *(_QWORD *)&KiCurrentErrLogBufferBase = v18;
      *(_QWORD *)&KiCurrentErrLogBufferOffset = v11;
      if ( HIDWORD(v18) >= 0x1000uLL )
      {
        v12 = v11 - 4096;
      }
      else
      {
        v10 = (unsigned int)(v11 - v18);
        v12 = v18;
      }
      IoAddTriageDumpDataBlock(v12, (PVOID)v10, v18, v9);
      IoAddTriageDumpDataBlock((__int64)&KiCurrentErrLogBufferBase, (PVOID)8, v13, v14);
      LOBYTE(ProcessorBuffer) = IoAddTriageDumpDataBlock((__int64)&KiCurrentErrLogBufferOffset, (PVOID)8, v15, v16);
    }
  }
  return ProcessorBuffer;
}
