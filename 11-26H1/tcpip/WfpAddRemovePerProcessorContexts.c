/*
 * XREFs of WfpAddRemovePerProcessorContexts @ 0x140170078
 * Callers:
 *     NlProcessorAddRemoveHandler @ 0x140188964 (NlProcessorAddRemoveHandler.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x140014B60 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpNamedPoolFree @ 0x1400ED840 (WfpNamedPoolFree.c)
 *     WfpHistogramCreate @ 0x140186838 (WfpHistogramCreate.c)
 *     WfpHistogramDelete @ 0x140186924 (WfpHistogramDelete.c)
 */

__int64 __fastcall WfpAddRemovePerProcessorContexts(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v3; // r15
  int v5; // r8d
  int v6; // eax
  const char *v7; // rdx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  _QWORD *v13; // rbx

  LODWORD(v2) = 0;
  v3 = (unsigned int)a1;
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      if ( a2 != 2 )
      {
        v5 = -1073741811;
LABEL_10:
        v7 = "FwppProcessorAddHandler";
LABEL_11:
        LODWORD(v2) = WfpReportSysErrorAsNtStatus(a1, (int)v7, v5);
        return (unsigned int)v2;
      }
      if ( *((_QWORD *)gPerProcessorContext + 9 * (unsigned int)a1 + 2) )
      {
        WfpNamedPoolFree(0x70707746u, (PVOID *)gPerProcessorContext + 9 * (unsigned int)a1 + 1);
        WfpNamedPoolFree(0x70707746u, (PVOID *)gPerProcessorContext + 9 * v3);
        WfpNamedPoolFree(0x70707746u, (PVOID *)gPerProcessorContext + 9 * v3 + 5);
        PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, *((void **)gPerProcessorContext + 9 * v3 + 3));
        PplFreeToLookasideList((__int64)gMetadataLookasideList, *((void **)gPerProcessorContext + 9 * v3 + 2));
        *((_QWORD *)gPerProcessorContext + 9 * v3 + 2) = 0LL;
        if ( *((_QWORD *)gPerProcessorContext + 9 * v3 + 8) )
        {
          WfpHistogramDelete();
          *((_QWORD *)gPerProcessorContext + 9 * v3 + 8) = 0LL;
        }
      }
    }
  }
  else
  {
    v9 = WfpAllocateFromPerProcessorLookasideList(
           (__int64)gMetadataLookasideList,
           (_QWORD *)gPerProcessorContext + 9 * (unsigned int)a1 + 2);
    LODWORD(v2) = v9;
    if ( v9 )
      return (unsigned int)v2;
    v10 = WfpAllocateFromPerProcessorLookasideList(
            (__int64)gIncomingValuesLookasideList,
            (_QWORD *)gPerProcessorContext + 9 * v3 + 3);
    LODWORD(v2) = v10;
    if ( v10 )
      return (unsigned int)v2;
    v11 = WfpPoolAllocNonPaged(344LL, 0x70707746u, (__int64 *)gPerProcessorContext + 9 * v3 + 5);
    LODWORD(v2) = v11;
    if ( v11 )
      return (unsigned int)v2;
    v12 = WfpPoolAllocNonPaged(136LL, 0x70707746u, (__int64 *)gPerProcessorContext + 9 * v3);
    LODWORD(v2) = v12;
    if ( v12 )
      return (unsigned int)v2;
    **((_DWORD **)gPerProcessorContext + 9 * v3) = 0;
    v2 = WfpPoolAllocNonPaged(1048LL, 0x70707746u, (__int64 *)gPerProcessorContext + 9 * v3 + 1);
    if ( v2 )
      return (unsigned int)v2;
    v13 = gPerProcessorContext;
    v13[9 * v3 + 8] = WfpHistogramCreate();
    if ( !*((_QWORD *)gPerProcessorContext + 9 * v3 + 8) )
    {
      v5 = -1073741801;
      v7 = "WfpHistogramCreate";
      goto LABEL_11;
    }
  }
  v6 = FwppProcessorAddHandler((unsigned int)v3, a2);
  if ( v6 )
  {
    v5 = v6;
    goto LABEL_10;
  }
  return (unsigned int)v2;
}
