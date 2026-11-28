/*
 * XREFs of IppAllocateInterface @ 0x1400CDFE8
 * Callers:
 *     IppCreateInterface @ 0x1400CD068 (IppCreateInterface.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 IppAllocateInterface()
{
  ULONG MaximumProcessorCount; // eax
  __int64 Pool2; // rax
  __int64 v2; // r8
  __int64 v3; // rbx

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  Pool2 = ExAllocatePool2(64LL, 8 * MaximumProcessorCount + 1088, 1718177865LL);
  v3 = Pool2;
  if ( Pool2 )
  {
    *(_QWORD *)(Pool2 + 896) = Pool2 + 1088;
  }
  else if ( byte_140236823 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v2, L"interface (IPNG)");
  }
  return v3;
}
