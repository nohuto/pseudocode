/*
 * XREFs of MiVaToFlushVm
 * Callers:
 *     MiAllocateKernelStackPages
 *     MiClearSystemAccessBits
 *     MiDecommitInitializePacket
 *     MiDeleteKernelStackPages
 *     MiDemoteValidLargePageOneLevel
 *     MiFillSystemPtes
 *     MiFlushCacheMdl
 *     MiInitializeBootShadowStackPage
 *     MiMarkBootGuardPage
 *     MiMarkBootKernelStack
 *     MiOutPageSingleKernelStack
 *     MiOutSwapKernelStackPage
 *     MiReleasePteMappings
 *     MiReleasePtes
 *     MiSetPageProtection
 *     MiTradeActivePage
 *     MiTransformValidPteUsingAccessedBit
 *     MiUnlockCodePage
 *     MiWritePteHighLevel
 *     MiZeroPageWorkMapping
 *     MmDeleteShadowMapping
 *     MmUnmapProtectedKernelPageRange
 * Callees:
 *     MiSystemVaTypeToVm
 */

struct _LIST_ENTRY **__fastcall MiVaToFlushVm(unsigned __int64 a1)
{
  int v1; // ecx
  struct _LIST_ENTRY **v2; // rax
  void *v3; // rcx

  for ( ; a1 >= 0xFFFFF68000000000uLL; a1 = (__int64)(a1 << 25) >> 16 )
  {
    if ( a1 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      break;
    }
  }
  if ( a1 >= 0xFFFF800000000000uLL && (a1 > qword_140E2E210 || a1 < qword_140E2E200) )
  {
    v1 = (unsigned __int8)byte_140E37E30[((a1 >> 39) & 0x1FF) - 256];
  }
  else
  {
    v1 = 1;
  }
  v2 = MiSystemVaTypeToVm(v1);
  v3 = &unk_140E37580;
  if ( v2 )
  {
    return v2;
  }
  return (struct _LIST_ENTRY **)v3;
}
