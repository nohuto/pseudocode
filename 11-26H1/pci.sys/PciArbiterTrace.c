/*
 * XREFs of PciArbiterTrace
 * Callers:
 *     PciArbiterTraceDumpAllocationParameters
 *     PciArbiterTraceDumpAllocationState
 *     PciArbiterTraceDumpCmResources
 *     PciArbiterTraceDumpRangeList
 *     PciFpbArbMem_ForwardTestAllocationUpstream
 *     PciFpbArbMem_FreeAvailableRangesUpstream
 *     PciFpbArbMem_TraceDumpCurrentDecoding
 *     PciFpbArbMem_ValidateDecodingUpstream
 *     PciFpbArbMempAddResource
 *     PciIoArbiter_CommitAllocation
 *     PciIoArbiter_TestAllocation
 *     PciMemoryArbiter_AllocateEntry
 *     PciMemoryArbiter_BootAllocation
 *     PciMemoryArbiter_CommitAllocation
 *     PciMemoryArbiter_DeleteOwnerRanges
 *     PciMemoryArbiter_FindSuitableRange
 *     PciMemoryArbiter_GetNextAllocationRange
 *     PciMemoryArbiter_OverrideConflict
 *     PciMemoryArbiter_QueryArbitrate
 *     PciMemoryArbiter_ReinitializeArbiter
 *     PciMemoryArbiter_RetestAllocation
 *     PciMemoryArbiter_TestAllocation
 *     PcipArbiterTraceDumpIoResDesc
 *     PcipArbiterTraceDumpPdoBdf
 *     PciProgramMemoryArbiter
 *     PciRangeListFromResourceList
 * Callees:
 *     __security_check_cookie
 *     RtlStringCbVPrintfA
 *     WPP_RECORDER_SF_sDss
 */

char PciArbiterTrace(__int64 a1, size_t a2, const char *a3, const char *a4, ...)
{
  _UNKNOWN **v4; // rax
  char v6; // si
  __int64 v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // r8
  const char *v10; // rax
  const char *v11; // rcx
  int v12; // ecx
  bool v13; // zf
  const char *v14; // rax
  const char *v15; // rcx
  int v16; // ecx
  int v18; // [rsp+20h] [rbp-468h]
  char pszDest[1024]; // [rsp+60h] [rbp-428h] BYREF
  va_list argList; // [rsp+4B0h] [rbp+28h] BYREF

  va_start(argList, a4);
  LOBYTE(v4) = (_BYTE)a4;
  v6 = a2;
  if ( PciEnableArbiterTracing == 1 )
  {
    if ( a1 )
    {
      v7 = *(_QWORD *)(a1 + 320);
      if ( v7 )
      {
        v8 = *(_QWORD *)(v7 + 64);
        if ( v8 )
        {
          LODWORD(v4) = RtlStringCbVPrintfA(pszDest, a2, a4, argList);
          if ( (int)v4 >= 0 )
          {
            if ( v6 == 2 )
            {
              v4 = &WPP_RECORDER_INITIALIZED;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v4) = PciSkipWppTracing[0];
                if ( !PciSkipWppTracing[0] )
                {
                  v10 = File;
                  if ( a3 )
                  {
                    v10 = a3;
                  }
                  if ( *(_QWORD *)(v8 + 176) )
                  {
                    v12 = *(_DWORD *)(v8 + 1592);
                    if ( (v12 & 1) != 0 )
                    {
                      v13 = (v12 & 2) == 0;
                      v11 = "FpbRoot";
                      if ( v13 )
                      {
                        v11 = "FPB";
                      }
                    }
                    else
                    {
                      v11 = "Bus";
                    }
                  }
                  else
                  {
                    v11 = "RootBus";
                  }
                  LOBYTE(v4) = WPP_RECORDER_SF_sDss(
                                 *(PVOID *)(v8 + 1248),
                                 2u,
                                 (__int64)pszDest,
                                 0xAu,
                                 v18,
                                 v11,
                                 *(_DWORD *)(v8 + 324),
                                 v10,
                                 pszDest);
                }
              }
            }
            else
            {
              v4 = &WPP_RECORDER_INITIALIZED;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v4) = PciSkipWppTracing[0];
                if ( !PciSkipWppTracing[0] )
                {
                  v14 = File;
                  if ( a3 )
                  {
                    v14 = a3;
                  }
                  if ( *(_QWORD *)(v8 + 176) )
                  {
                    v16 = *(_DWORD *)(v8 + 1592);
                    if ( (v16 & 1) != 0 )
                    {
                      v13 = (v16 & 2) == 0;
                      v15 = "FpbRoot";
                      if ( v13 )
                      {
                        v15 = "FPB";
                      }
                    }
                    else
                    {
                      v15 = "Bus";
                    }
                  }
                  else
                  {
                    v15 = "RootBus";
                  }
                  LOBYTE(v4) = WPP_RECORDER_SF_sDss(
                                 *(PVOID *)(v8 + 1248),
                                 4u,
                                 v9,
                                 0xBu,
                                 v18,
                                 v15,
                                 *(_DWORD *)(v8 + 324),
                                 v14,
                                 pszDest);
                }
              }
            }
          }
        }
      }
    }
  }
  return (char)v4;
}
