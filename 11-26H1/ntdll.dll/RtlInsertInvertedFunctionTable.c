/*
 * XREFs of RtlInsertInvertedFunctionTable
 * Callers:
 *     AvrfMiniLoadDll
 *     LdrpInitializeProcess
 *     LdrpProcessMappedModule
 * Callees:
 *     LdrProtectMrdata
 *     RtlAcquireSRWLockExclusive
 *     RtlCaptureImageExceptionValues
 *     RtlpInsertInvertedFunctionTableEntry
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall RtlInsertInvertedFunctionTable(unsigned __int64 a1, int a2)
{
  __int64 v4; // rcx
  unsigned int v5; // [rsp+50h] [rbp+18h] BYREF
  char *v6; // [rsp+58h] [rbp+20h] BYREF

  v6 = 0LL;
  v5 = 0;
  RtlCaptureImageExceptionValues(a1, &v6, &v5);
  RtlAcquireSRWLockExclusive(&LdrpInvertedFunctionTableSRWLock);
  LdrProtectMrdata(0);
  RtlpInsertInvertedFunctionTableEntry(v4, a1, (__int64)v6, a2, v5);
  LdrProtectMrdata(1);
  RtlReleaseSRWLockExclusive(&LdrpInvertedFunctionTableSRWLock);
}
