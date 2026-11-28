/*
 * XREFs of IPsecCreatePktPendCtxt @ 0x140275570
 * Callers:
 *     IPSecCreateCleartextPendCtxt @ 0x140268598 (IPSecCreateCleartextPendCtxt.c)
 *     IPsecHandleSALookupFailure @ 0x140275F88 (IPsecHandleSALookupFailure.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPsecCreatePktPendCtxt(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  v10 = 0LL;
  v6 = WfpPoolAllocNonPaged(32LL, 0x70617049u, &v10);
  v7 = v6;
  if ( v6 )
  {
    WfpReportErrorIPSec(v6, (int)"IPsecCreatePktPendCtxt", 6698);
  }
  else
  {
    v8 = v10;
    if ( a2 )
    {
      *(_DWORD *)(v10 + 16) = 1;
      *(_QWORD *)(v8 + 24) = a2;
    }
    else
    {
      *(_QWORD *)(v10 + 24) = a1;
    }
    *a3 = v8;
  }
  return v7;
}
