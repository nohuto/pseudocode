/*
 * XREFs of KasanMarkAddressValidNoInline
 * Callers:
 *     ?ScrubCache@CUmaFnEnt@@AEAAXXZ
 *     ExAllocateContiguousHeapPool
 *     ExAllocateHeapPoolShortLived
 *     ExFreeHeapPool
 *     ExpAllocatePoolWithTagFromNode
 *     ExpFreeHeapSpecialPool
 *     KasanDriverLoadImageInternal
 *     KasanDriverUnloadImage
 *     KasanHibernationResume
 *     KasanWrapperRtlRestoreContext
 *     MiUnmapContiguousMemory
 *     MmDeleteKernelStack
 *     MmFreeIsrStack
 *     RtlpHpVsChunkFree
 *     RtlpHpVsFreeChunkInsert
 *     RtlpHpVsFreeChunkRemove
 *     RtlpHpVsSubsegmentCreate
 *     RtlpHpVsSubsegmentFree
 * Callees:
 *     <none>
 */

_BYTE *__fastcall KasanMarkAddressValidNoInline(ULONG_PTR BugCheckParameter3, ULONG_PTR BugCheckParameter4)
{
  _BYTE *result; // rax
  ULONG_PTR i; // rcx
  int v4; // edx

  if ( BugCheckParameter3 < 0xFFFF800000000000uLL )
  {
    KeBugCheckEx(0x1F1u, 2uLL, 1uLL, BugCheckParameter3, 0LL);
  }
  if ( (BugCheckParameter3 & 7) != 0 )
  {
    KeBugCheckEx(0x1F1u, 2uLL, 2uLL, BugCheckParameter3, 8uLL);
  }
  if ( BugCheckParameter3 + BugCheckParameter4 < BugCheckParameter3 )
  {
    KeBugCheckEx(0x1F1u, 2uLL, 3uLL, BugCheckParameter3, BugCheckParameter4);
  }
  result = (_BYTE *)(KasaniShadow + ((BugCheckParameter3 + 0x800000000000LL) >> 3));
  for ( i = BugCheckParameter4 >> 3; i; --i )
  {
    *result++ = 0;
  }
  v4 = BugCheckParameter4 & 7;
  if ( v4 )
  {
    *result = v4;
  }
  return result;
}
