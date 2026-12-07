/*
 * XREFs of ?GetPointerRawData@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@KGIPEBUtagPOINTER_DEVICE_PROPERTY@@PEAJ@Z
 * Callers:
 *     ?GetPointerRawDataWithHistory@CTouchProcessor@@QEAAH_KIIPEBUtagPOINTER_DEVICE_PROPERTY@@IPEAJ@Z
 * Callees:
 *     ?CTouchProcessorLockShared@CTouchProcessor@@QEAAHXZ
 *     ?GetPointerRawDataBlock@CTouchProcessor@@AEAAPEAUCPointerRawData@@PEBUCPointerInputFrame@@K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMExtractPointerPropertyValues
 */

struct CPointerRawData *__fastcall CTouchProcessor::GetPointerRawData(
        PERESOURCE *this,
        const struct CPointerInputFrame *a2,
        unsigned int a3,
        USHORT a4,
        unsigned int a5,
        const struct tagPOINTER_DEVICE_PROPERTY *a6,
        int *a7)
{
  struct CPointerRawData *result; // rax

  if ( !(unsigned int)CTouchProcessor::CTouchProcessorLockShared(this) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 14318);
  }
  result = CTouchProcessor::GetPointerRawDataBlock(this, a2, a3);
  if ( result )
  {
    return (struct CPointerRawData *)RIMExtractPointerPropertyValues(
                                       *((_QWORD *)a2 + 32),
                                       a4,
                                       *((_DWORD *)result + 2),
                                       *((CHAR **)result + 2),
                                       a5,
                                       (__int64)a6,
                                       (__int64)a7);
  }
  return result;
}
