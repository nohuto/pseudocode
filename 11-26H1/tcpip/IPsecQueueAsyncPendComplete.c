/*
 * XREFs of IPsecQueueAsyncPendComplete @ 0x1402759D0
 * Callers:
 *     IPSecUnPendPacket @ 0x140275924 (IPSecUnPendPacket.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WfpNamedPoolFree @ 0x1400ED840 (WfpNamedPoolFree.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x140275A5C (IPSecAllocateAndQueueWorkItem.c)
 */

__int64 __fastcall IPsecQueueAsyncPendComplete(int a1, __int64 a2)
{
  __int64 v4; // rax
  _DWORD *v5; // rdi
  __int64 v6; // rbx
  _DWORD *v8; // [rsp+60h] [rbp+18h] BYREF

  v8 = 0LL;
  v4 = WfpPoolAllocNonPaged(16LL, 0x636C6E49u, (__int64 *)&v8);
  v5 = v8;
  v6 = v4;
  if ( v4
    || (*v8 = a1,
        *((_QWORD *)v5 + 1) = a2,
        (v6 = IPSecAllocateAndQueueWorkItem(IPSecProcessAsyncPendCompleteCallback)) != 0) )
  {
    if ( !v5 || (WfpNamedPoolFree(0x636C6E49u, (PVOID *)&v8), v6) )
      WfpReportErrorIPSec(v6, (int)"IPsecQueueAsyncPendComplete", 7278);
  }
  return v6;
}
