/*
 * XREFs of WfpAleInitializeWaitRef_0 @ 0x1400ACD28
 * Callers:
 *     WfpAleInsertProcessInformation @ 0x1400ABDE0 (WfpAleInsertProcessInformation.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1400AC210 (WfpCreateProcessNotifyRoutine.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 */

__int64 __fastcall WfpAleInitializeWaitRef_0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  bool v4; // zf
  _QWORD *v5; // rbx
  __int64 result; // rax

  v4 = gAleDebugEnabled == 0;
  *(_QWORD *)(a1 + 16) = WfpAlepProcessInformationCleanup;
  v5 = (_QWORD *)(a1 + 24);
  *(_DWORD *)a1 = 1;
  *(_WORD *)(a1 + 4) = 1;
  *(_QWORD *)(a1 + 8) = a4;
  if ( v4 || (result = WfpPoolAllocNonPaged(80LL, 0x72656641u, (__int64 *)(a1 + 24))) != 0 )
  {
    result = 0xBADBADFABADBADFAuLL;
    *v5 = 0xBADBADFABADBADFAuLL;
  }
  return result;
}
