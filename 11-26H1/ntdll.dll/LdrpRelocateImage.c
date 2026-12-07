/*
 * XREFs of LdrpRelocateImage
 * Callers:
 *     LdrpCompleteMapModule
 * Callees:
 *     LdrpLogDllRelocationEtwEvent
 *     LdrpLogInternal
 *     LdrpProtectAndRelocateImage
 *     RtlImageDirectoryEntryToData
 */

__int64 __fastcall LdrpRelocateImage(PVOID BaseOfImage, void *a2, __int64 a3, const void **a4)
{
  unsigned int v8; // ebx
  _BYTE *v10; // rax
  ULONG Size; // [rsp+70h] [rbp+18h] BYREF

  Size = 0;
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrmap.c", 359LL, "LdrpRelocateImage", 3, "DLL name: %wZ\n", a4);
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrmap.c", 360LL, "LdrpRelocateImage", 5, "%wZ\n", a4);
  if ( ((*(_BYTE *)(a3 + 22) & 1) != 0 || RtlImageDirectoryEntryToData(BaseOfImage, 1u, 5u, &Size) && Size)
    && ((Size = 0, (v10 = RtlImageDirectoryEntryToData(BaseOfImage, 1u, 0xEu, &Size)) == 0LL)
     || Size < 0x48
     || (v10[16] & 1) == 0) )
  {
    LdrpLogDllRelocationEtwEvent(a4, *(_RTL_USER_PROCESS_PARAMETERS **)(a3 + 48), BaseOfImage, a2);
    v8 = LdrpProtectAndRelocateImage((char *)BaseOfImage);
  }
  else
  {
    v8 = 0;
  }
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrmap.c", 398LL, "LdrpRelocateImage", 4, "Status: 0x%08lx\n", v8);
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrmap.c", 399LL, "LdrpRelocateImage", 6, "%x\n", v8);
  return v8;
}
