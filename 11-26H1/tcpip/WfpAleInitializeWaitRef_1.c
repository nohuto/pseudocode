/*
 * XREFs of WfpAleInitializeWaitRef_1 @ 0x1400EB890
 * Callers:
 *     WfpAlepAuthorizeReceive @ 0x1400EA910 (WfpAlepAuthorizeReceive.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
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
  if ( v1 || (result = WfpPoolAllocNonPaged(80LL, 0x72656641u, (__int64 *)(a1 + 24))) != 0 )
  {
    result = 0xBADBADFABADBADFAuLL;
    *v2 = 0xBADBADFABADBADFAuLL;
  }
  return result;
}
