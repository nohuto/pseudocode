/*
 * XREFs of WfpAleInitializeWaitRef_1
 * Callers:
 *     WfpAlepAuthorizeReceive
 * Callees:
 *     WfpPoolAllocNonPaged
 */

__int64 __fastcall WfpAleInitializeWaitRef_1(__int64 a1)
{
  bool v1; // zf
  _QWORD *v2; // rbx
  __int64 result; // rax

  v1 = gAleDebugEnabled == 0;
  v2 = (_QWORD *)(a1 + 24);
  *(_DWORD *)a1 = 1;
  *(_WORD *)(a1 + 4) = 256;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( v1 || (result = WfpPoolAllocNonPaged(0x50uLL, 'refA', (_QWORD *)(a1 + 24))) != 0 )
  {
    result = 0xBADBADFABADBADFAuLL;
    *v2 = 0xBADBADFABADBADFAuLL;
  }
  return result;
}
