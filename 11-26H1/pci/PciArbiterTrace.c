/*
 * XREFs of PciArbiterTrace @ 0x140096A78
 * Callers:
 *     PciIoArbiter_CommitAllocation @ 0x14006D650 (PciIoArbiter_CommitAllocation.c)
 *     PciArbiterTraceDumpCmResources @ 0x14006F1CC (PciArbiterTraceDumpCmResources.c)
 *     PcipArbiterTraceDumpIoResDesc @ 0x1400704CC (PcipArbiterTraceDumpIoResDesc.c)
 *     PcipArbiterTraceDumpPdoBdf @ 0x1400705B4 (PcipArbiterTraceDumpPdoBdf.c)
 *     PciMemoryArbiter_ReinitializeArbiter @ 0x140070640 (PciMemoryArbiter_ReinitializeArbiter.c)
 *     PciMemoryArbiter_RetestAllocation @ 0x140070790 (PciMemoryArbiter_RetestAllocation.c)
 *     PciMemoryArbiter_TestAllocation @ 0x1400708B0 (PciMemoryArbiter_TestAllocation.c)
 *     PciFpbArbMem_ForwardTestAllocationUpstream @ 0x140080014 (PciFpbArbMem_ForwardTestAllocationUpstream.c)
 *     PciFpbArbMem_ValidateDecodingUpstream @ 0x140080300 (PciFpbArbMem_ValidateDecodingUpstream.c)
 *     PciFpbArbMempAddResource @ 0x1400804F0 (PciFpbArbMempAddResource.c)
 *     PciRangeListFromResourceList @ 0x140094C98 (PciRangeListFromResourceList.c)
 *     PciProgramMemoryArbiter @ 0x140094EE4 (PciProgramMemoryArbiter.c)
 *     PciMemoryArbiter_QueryArbitrate @ 0x1400952E0 (PciMemoryArbiter_QueryArbitrate.c)
 *     PciMemoryArbiter_CommitAllocation @ 0x1400960C0 (PciMemoryArbiter_CommitAllocation.c)
 *     PciMemoryArbiter_AllocateEntry @ 0x140096250 (PciMemoryArbiter_AllocateEntry.c)
 *     PciMemoryArbiter_DeleteOwnerRanges @ 0x140096310 (PciMemoryArbiter_DeleteOwnerRanges.c)
 *     PciMemoryArbiter_GetNextAllocationRange @ 0x140096410 (PciMemoryArbiter_GetNextAllocationRange.c)
 *     PciMemoryArbiter_FindSuitableRange @ 0x140096770 (PciMemoryArbiter_FindSuitableRange.c)
 *     PciMemoryArbiter_OverrideConflict @ 0x140096860 (PciMemoryArbiter_OverrideConflict.c)
 *     PciArbiterTraceDumpAllocationState @ 0x140096C30 (PciArbiterTraceDumpAllocationState.c)
 *     PciArbiterTraceDumpRangeList @ 0x140096D08 (PciArbiterTraceDumpRangeList.c)
 *     PciMemoryArbiter_BootAllocation @ 0x140097500 (PciMemoryArbiter_BootAllocation.c)
 *     PciArbiterTraceDumpAllocationParameters @ 0x140097B28 (PciArbiterTraceDumpAllocationParameters.c)
 *     PciIoArbiter_TestAllocation @ 0x140097D10 (PciIoArbiter_TestAllocation.c)
 *     PciFpbArbMem_FreeAvailableRangesUpstream @ 0x140097F98 (PciFpbArbMem_FreeAvailableRangesUpstream.c)
 *     PciFpbArbMem_TraceDumpCurrentDecoding @ 0x1400981B4 (PciFpbArbMem_TraceDumpCurrentDecoding.c)
 * Callees:
 *     RtlStringCbVPrintfA @ 0x140026C14 (RtlStringCbVPrintfA.c)
 *     WPP_RECORDER_SF_sDss @ 0x140026C68 (WPP_RECORDER_SF_sDss.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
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
  if ( LODWORD(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) == 1 )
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
                LOBYTE(v4) = BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink);
                if ( !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
                {
                  v10 = File;
                  if ( a3 )
                    v10 = a3;
                  if ( *(_QWORD *)(v8 + 176) )
                  {
                    v12 = *(_DWORD *)(v8 + 1592);
                    if ( (v12 & 1) != 0 )
                    {
                      v13 = (v12 & 2) == 0;
                      v11 = "FpbRoot";
                      if ( v13 )
                        v11 = "FPB";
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
                                 *(_QWORD *)(v8 + 1248),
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
                LOBYTE(v4) = BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink);
                if ( !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
                {
                  v14 = File;
                  if ( a3 )
                    v14 = a3;
                  if ( *(_QWORD *)(v8 + 176) )
                  {
                    v16 = *(_DWORD *)(v8 + 1592);
                    if ( (v16 & 1) != 0 )
                    {
                      v13 = (v16 & 2) == 0;
                      v15 = "FpbRoot";
                      if ( v13 )
                        v15 = "FPB";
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
                                 *(_QWORD *)(v8 + 1248),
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
