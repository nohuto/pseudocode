/*
 * XREFs of MiWriteValidPteNewProtection
 * Callers:
 *     MiActOnValidPte
 *     MiAllocateKernelStackPages
 *     MiCompletePrivateZeroFault
 *     MiDecommitHardwareEnclavePages
 *     MiDemoteCombinedPte
 *     MiDirtyPte
 *     MiFlushDirtyBitsToPfn
 *     MiHandleForkValidPrivatePte
 *     MiInitializeShadowPageTable
 *     MiInitializeSystemPageTable
 *     MiIssueHardFault
 *     MiLargePageFault
 *     MiMakeCombineCandidateClean
 *     MiMakeProtoPoolReadOnly
 *     MiMakeTradeVaReadOnly
 *     MiMarkBootKernelStack
 *     MiProcessWsInSwapFault
 *     MiPromoteVirtualizationFault
 *     MiProtectAweValidPte
 *     MiProtectSharedUserPage
 *     MiRevertValidPte
 *     MiRevokeExecutePte
 *     MiRewritePteWithLockBit
 *     MiSetPageProtection
 *     MiSetSystemCodeProtection
 *     MiTradeActivePage
 *     MiTrimViewLeafPte
 *     MiUnlockNestedPageTableWritePte
 *     MiUpdateWsleAge
 *     MiValidFault
 *     MiWriteAweClusterPte
 *     MiWriteEnclavePte
 *     MiWritePteHighLevelIsr
 *     MmCheckCachedPageStates
 *     MmProtectMdlSystemAddress
 *     MmSetAddressRangeModifiedEx
 *     MxCreatePfnsForPtes
 * Callees:
 *     MiPteHasShadow
 */

unsigned __int64 __fastcall MiWriteValidPteNewProtection(unsigned __int64 a1, __int64 a2)
{
  __int64 v2; // rax
  _QWORD *v4; // r9
  __int64 v5; // rdx
  int v6; // r8d
  unsigned __int64 v7; // rdx
  unsigned __int64 result; // rax
  __int64 v9; // rdx
  unsigned __int64 v10; // r9
  __int64 v11; // r8
  char v12; // cl
  __int64 v13; // r9
  __int64 v14; // rdx
  _KPROCESS *Process; // rdx
  unsigned __int64 KernelWaitTime; // r10
  __int64 v17; // rdx
  unsigned __int64 v18; // [rsp+30h] [rbp+8h]

  v2 = *(_QWORD *)a1;
  v4 = (_QWORD *)a1;
  if ( a1 >= 0xFFFFF6FB7DBED000uLL
    && a1 <= 0xFFFFF6FB7DBED7F8uLL
    && (v2 & 1) != 0
    && ((v2 & 0x20) == 0 || (v2 & 0x42) == 0)
    && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( Process->AddressPolicy != 1 )
    {
      KernelWaitTime = Process[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        v17 = *(_QWORD *)(KernelWaitTime + 8 * ((a1 >> 3) & 0x1FF));
        if ( (v17 & 0x20) != 0 )
        {
          v2 |= 0x20uLL;
        }
        if ( (v17 & 0x42) != 0 )
        {
          v2 |= 0x42uLL;
        }
      }
    }
  }
  v5 = a2 ^ v2;
  v6 = 0;
  v7 = v2 ^ v5 & 0x80FFFFFFFFFFFFFFuLL;
  v18 = v7;
  result = 0xFFFFF6FB7DBED000uLL;
  if ( a1 >= 0xFFFFF6FB7DBED000uLL )
  {
    result = 0xFFFFF6FB7DBED7F8uLL;
    if ( a1 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      result = (unsigned __int64)MiPteHasShadow();
      if ( result )
      {
        v6 = 1;
        if ( !HIBYTE(word_140E2DD04) )
        {
          result = v18;
          if ( (v18 & 1) != 0 )
          {
            goto LABEL_28;
          }
        }
      }
      else
      {
        result = HIDWORD(KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1]);
        if ( (result & 0x1000) != 0 )
        {
          result = v18;
          if ( (v18 & 1) != 0 )
          {
LABEL_28:
            v7 = result | 0x8000000000000000uLL;
          }
        }
      }
    }
  }
  *v4 = v7;
  if ( v6 )
  {
    result = (unsigned __int64)MiPteHasShadow();
    if ( result )
    {
      v11 = *(_QWORD *)(result + 1288);
      if ( v11 )
      {
        v12 = v9;
        v13 = (v10 >> 3) & 0x1FF;
        v14 = v9 & 0x7FFFFFFFFFFFFFFFLL;
        result = 0LL;
        if ( (v12 & 1) == 0 )
        {
          v14 = 0LL;
        }
        *(_QWORD *)(v11 + 8 * v13) = v14;
      }
    }
  }
  return result;
}
