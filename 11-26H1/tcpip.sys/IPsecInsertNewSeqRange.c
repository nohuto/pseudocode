/*
 * XREFs of IPsecInsertNewSeqRange
 * Callers:
 *     IPSecInitializeSequenceNumberUsage
 *     IPSecSetReplayWindowSa
 * Callees:
 *     WfpNamedPoolFree
 *     WfpPoolAllocNonPaged
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPsecInsertNewSeqRange(__int64 **a1, __int64 *a2, int a3)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 *v8; // r9
  __int64 *v10; // rax
  __int64 *v11; // [rsp+68h] [rbp+20h] BYREF

  v11 = 0LL;
  v6 = WfpPoolAllocNonPaged(0x10uLL, 'resI', &v11);
  v7 = v6;
  if ( v6 )
  {
    WfpReportErrorIPSec(v6, "IPsecInsertNewSeqRange", 5458LL);
  }
  else
  {
    v8 = v11;
    *((_DWORD *)v11 + 2) = a3;
    *((_DWORD *)v8 + 3) = a3;
    *v8 = *a2;
    *a2 = (__int64)v8;
    if ( ++*((_DWORD *)a1 + 2) > (unsigned int)gMaxInboundSeqRanges && *a1 )
    {
      v10 = (__int64 *)**a1;
      v11 = *a1;
      *a1 = v10;
      WfpNamedPoolFree('resI', (PVOID *)&v11);
      --*((_DWORD *)a1 + 2);
    }
  }
  return v7;
}
