/*
 * XREFs of EtwpRotateCompressionTarget
 * Callers:
 *     EtwpCompressBuffer
 *     EtwpRotateCompressionTargetIfNeeded
 * Callees:
 *     EtwpDequeueFreeBuffer
 *     EtwpEnqueueAvailableBuffer
 *     EtwpGetLoggerTimeStamp
 *     Feature_4043210040__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall EtwpRotateCompressionTarget(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rbx
  __int64 result; // rax

  v1 = 0LL;
  if ( *(_QWORD *)(a1 + 1416) )
  {
    v3 = *(_QWORD *)(a1 + 1416);
    *(_QWORD *)(v3 + 16) = EtwpGetLoggerTimeStamp(a1);
    EtwpEnqueueAvailableBuffer(a1, *(unsigned int **)(a1 + 1416), 5u);
  }
  result = *(unsigned int *)(a1 + 1432);
  if ( (_DWORD)result )
  {
    v1 = EtwpDequeueFreeBuffer(a1);
    result = Feature_4043210040__private_IsEnabledDeviceUsageNoInline();
  }
  *(_QWORD *)(a1 + 1416) = v1;
  return result;
}
