/*
 * XREFs of WfpAleInitializeWaitRef @ 0x140019E90
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x140018260 (WfpAleInsertRemoteEndpoint.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 */

__int64 __fastcall WfpAleInitializeWaitRef(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  bool v4; // zf
  _QWORD *v5; // rbx
  __int64 result; // rax

  v4 = gAleDebugEnabled == 0;
  *(_QWORD *)(a1 + 16) = WfpAleFreeRemoteEndpoint;
  v5 = (_QWORD *)(a1 + 24);
  *(_DWORD *)a1 = 1;
  *(_WORD *)(a1 + 4) = 256;
  *(_QWORD *)(a1 + 8) = a4;
  if ( v4 || (result = WfpPoolAllocNonPaged(80LL, 1919247937LL, a1 + 24)) != 0 )
  {
    result = 0xBADBADFABADBADFAuLL;
    *v5 = 0xBADBADFABADBADFAuLL;
  }
  return result;
}
