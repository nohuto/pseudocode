/*
 * XREFs of LdrpProtectAndRelocateImage
 * Callers:
 *     LdrpInitializeProcess
 *     LdrpLoadCustomNtdllWithSectionHandle
 *     LdrpRelocateImage
 * Callees:
 *     LdrpGenericExceptionFilter
 *     LdrpLogInternal
 *     LdrpSetProtection
 *     LdrRelocateImageWithBias
 *     ZwQueryVirtualMemory
 */

__int64 __fastcall LdrpProtectAndRelocateImage(char *BaseOfImage)
{
  NTSTATUS v2; // eax
  char v3; // si
  NTSTATUS v4; // eax
  int v5; // ebx
  __int64 v6; // rdx
  char *v8; // [rsp+48h] [rbp-20h] BYREF
  __int64 v9; // [rsp+50h] [rbp-18h]

  v9 = 0LL;
  v8 = BaseOfImage;
  v2 = ZwQueryVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, MemoryWorkingSetExInformation, &v8, 0x10uLL, 0LL);
  if ( v2 >= 0 )
  {
    if ( (v9 & 1) != 0 && (v9 & 0x800000) != 0 )
    {
      v3 = 1;
      goto LABEL_9;
    }
  }
  else
  {
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrfind.c",
      1980LL,
      "LdrpProtectAndRelocateImage",
      0,
      "Querying large page info failed with status 0x%08lx\n",
      v2);
  }
  v3 = 0;
  v4 = LdrpSetProtection(BaseOfImage, 0);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 1990LL;
LABEL_5:
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrfind.c",
      v6,
      "LdrpProtectAndRelocateImage",
      0,
      "Changing the protection of the executable at %p failed with status 0x%08lx\n",
      BaseOfImage,
      v4);
    goto LABEL_12;
  }
LABEL_9:
  v5 = LdrRelocateImageWithBias(BaseOfImage);
  if ( v5 >= 0 && !v3 )
  {
    v4 = LdrpSetProtection(BaseOfImage, 1);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 2014LL;
      goto LABEL_5;
    }
  }
LABEL_12:
  LdrpLogInternal(
    (__int64)"minkernel\\ldr\\ldrfind.c",
    2054LL,
    "LdrpProtectAndRelocateImage",
    4,
    "Status: 0x%08lx\n",
    v5);
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrfind.c", 2055LL, "LdrpProtectAndRelocateImage", 6, "%x\n", v5);
  return (unsigned int)v5;
}
