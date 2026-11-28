/*
 * XREFs of USBDInternal_BuildServicePath @ 0x14000D818
 * Callers:
 *     USBDInternal_QueryUsbVerifierSettings @ 0x14000D4A0 (USBDInternal_QueryUsbVerifierSettings.c)
 * Callees:
 *     RtlStringCbCatW @ 0x1400151A0 (RtlStringCbCatW.c)
 *     memmove @ 0x1400154C0 (memmove.c)
 *     memset @ 0x1400157C0 (memset.c)
 */

__int64 __fastcall USBDInternal_BuildServicePath(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  void *v3; // rdi
  unsigned int v5; // ebx
  unsigned int v6; // r15d
  const void *v7; // rbp
  PVOID PoolWithTag; // rax
  NTSTRSAFE_PCWSTR v9; // r8
  NTSTATUS v10; // eax
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 8);
  v3 = 0LL;
  if ( *(_WORD *)(v2 + 56) > 0x10u && RtlCompareMemory(*(const void **)(v2 + 64), L"\\Driver\\", 0x10uLL) == 16 )
  {
    v6 = *(unsigned __int16 *)(v2 + 56) - 16;
    v7 = (const void *)(*(_QWORD *)(v2 + 64) + 16LL);
    PoolWithTag = ExAllocatePoolWithTag(PoolType, v6 + 24, 0x43627355u);
    v3 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, v6 + 24);
      memmove(v3, v7, v6);
      v10 = RtlStringCbCatW((NTSTRSAFE_PWSTR)v3, v6 + 24, v9);
      v5 = v10;
      if ( v10 >= 0 )
      {
        v5 = 0;
      }
      else
      {
        if ( g_EnableDbgPrints )
          DbgPrintEx(0x4Du, 0, "RtlStringCchCatW failed with status 0x%x", v10);
        ExFreePoolWithTag(v3, 0x43627355u);
        v3 = 0LL;
      }
    }
    else
    {
      v5 = -1073741670;
      if ( g_EnableDbgPrints )
        DbgPrintEx(0x4Du, 0, "Couldnt allocate servicePath of size %d\n", v6 + 24);
    }
  }
  else
  {
    if ( g_EnableDbgPrints )
      DbgPrintEx(0x4Du, 0, "Unexpected Driver name, Drvobj 0x%p\n", (const void *)v2);
    v5 = -1073741595;
  }
  result = v5;
  *a2 = v3;
  return result;
}
