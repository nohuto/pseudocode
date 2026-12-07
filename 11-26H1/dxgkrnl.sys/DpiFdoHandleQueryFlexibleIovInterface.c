/*
 * XREFs of DpiFdoHandleQueryFlexibleIovInterface
 * Callers:
 *     <none>
 * Callees:
 *     ?VgpuTrace@@YAXEJPEAXPEBG1ZZ
 *     DpiCheckForOutstandingD3Requests
 *     DpiDoInterfaceReferenceGpuP
 *     DpiEnableD3Requests
 *     DpiGetPartitionedInterfaceContextPointer
 *     memmove
 */

__int64 __fastcall DpiFdoHandleQueryFlexibleIovInterface(
        __int64 a1,
        unsigned __int16 a2,
        __int16 a3,
        _QWORD *a4,
        const UNICODE_STRING *a5)
{
  __int64 v6; // rbx
  __int64 result; // rax
  bool v10; // zf
  unsigned int v11; // edi
  _DWORD *PartitionedInterfaceContextPointer; // rax

  v6 = *(_QWORD *)(a1 + 64);
  if ( bTracingEnabled )
  {
    VgpuTrace(1LL, 0, (void *)v6, L"DpiFdoHandleQueryFlexibleIovInterface", 0LL);
  }
  if ( a5 )
  {
    if ( a3 == 1 )
    {
      if ( a2 >= 0x78u )
      {
        KeEnterCriticalRegion();
        if ( *(_BYTE *)(v6 + 484) )
        {
          DpiCheckForOutstandingD3Requests(v6);
        }
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v6 + 168), 1u);
        if ( *(_BYTE *)(v6 + 5344) )
        {
          qword_1401682B8 = 0LL;
          qword_1401682C0 = 0LL;
          qword_1401682C8 = 0LL;
          if ( *(_QWORD *)(v6 + 5384) )
          {
            qword_1401682B8 = (__int64)&DpiIovGetBackingResource;
            qword_1401682C0 = (__int64)DpiIovGetMmioRangeCount;
            qword_1401682C8 = (__int64)DpiIovGetMmioRanges;
          }
          else if ( *(_BYTE *)(v6 + 2716) )
          {
            qword_1401682B8 = (__int64)&DpiIovGetBackingResource;
          }
          memmove(a4, &unk_140168280, 0x78uLL);
          PartitionedInterfaceContextPointer = (_DWORD *)DpiGetPartitionedInterfaceContextPointer(v6, a5);
          a4[1] = PartitionedInterfaceContextPointer;
          DpiDoInterfaceReferenceGpuP(PartitionedInterfaceContextPointer);
          if ( *(_BYTE *)(v6 + 484) )
          {
            DpiEnableD3Requests(*(_QWORD *)(v6 + 24));
          }
          v11 = 0;
        }
        else
        {
          WdLogSingleEntry1(3LL, 0LL);
          v10 = *(_BYTE *)(v6 + 484) == 0;
          WdLogGlobalForLineNumber = 1720;
          if ( !v10 )
          {
            DpiEnableD3Requests(*(_QWORD *)(v6 + 24));
          }
          v11 = -1073741637;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v6 + 168));
        KeLeaveCriticalRegion();
        return v11;
      }
      else
      {
        WdLogSingleEntry1(2LL, -1073741789LL);
        result = 3221225507LL;
        WdLogGlobalForLineNumber = 1701;
      }
    }
    else
    {
      WdLogSingleEntry1(3LL, 0LL);
      result = 3221225659LL;
      WdLogGlobalForLineNumber = 1692;
    }
  }
  else
  {
    WdLogSingleEntry1(3LL, 0LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 1679;
  }
  return result;
}
