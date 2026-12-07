/*
 * XREFs of EtwpCaptureString
 * Callers:
 *     EtwpAcquireLoggerContext
 *     EtwpFlushTrace
 *     EtwpSetSoftRestartInformation
 *     EtwpStartLogger
 *     EtwpUpdateTrace
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ProbeForRead
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlCreateUnicodeString
 *     RtlInitUnicodeString
 */

__int64 __fastcall EtwpCaptureString(unsigned __int16 *a1, UNICODE_STRING *a2)
{
  unsigned int v4; // edi
  char PreviousMode; // r15
  WCHAR *Pool2; // rax
  WCHAR *v7; // rbx
  size_t v8; // r8
  volatile void *v9; // rdx

  v4 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  RtlInitUnicodeString(a2, 0LL);
  if ( PreviousMode )
  {
    ProbeForRead(*((volatile void **)a1 + 1), *a1, 2u);
  }
  Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, *a1 + 2LL, 'PwtE');
  v7 = Pool2;
  if ( !Pool2 )
  {
    goto LABEL_8;
  }
  v8 = *a1;
  v9 = (volatile void *)*((_QWORD *)a1 + 1);
  if ( PreviousMode )
  {
    RtlCopyFromUser(Pool2, v9, v8);
  }
  else
  {
    RtlCopyVolatileMemory(Pool2, v9, v8);
  }
  v7[(unsigned __int64)*a1 >> 1] = 0;
  if ( !RtlCreateUnicodeString(a2, v7) )
  {
LABEL_8:
    v4 = -1073741801;
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  return v4;
}
