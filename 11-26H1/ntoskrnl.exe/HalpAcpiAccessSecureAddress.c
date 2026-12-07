/*
 * XREFs of HalpAcpiAccessSecureAddress
 * Callers:
 *     <none>
 * Callees:
 *     DbgPrintEx
 *     HalpPCIConfig
 *     MiGetVirtualAddressState
 *     MiMirrorInSingleProcessorMode
 */

__int64 __fastcall HalpAcpiAccessSecureAddress(
        char a1,
        unsigned __int64 a2,
        char *a3,
        unsigned int a4,
        unsigned int *a5)
{
  unsigned __int64 v9; // rbx
  unsigned int i; // eax
  unsigned __int64 v11; // r10
  __int64 v12; // rcx
  unsigned int v13; // edi
  unsigned int v14; // r8d
  __int64 v15; // rdx
  __int64 result; // rax
  __int128 v17; // [rsp+40h] [rbp-58h] BYREF
  unsigned __int64 v18; // [rsp+50h] [rbp-48h]

  v18 = 0LL;
  *a5 = 0;
  v17 = 0LL;
  if ( (int)MiGetVirtualAddressState((__int64)&v17, a2, 0) < 0 )
  {
    v9 = 0LL;
    if ( !MiMirrorInSingleProcessorMode() )
    {
      DbgPrintEx(0x66u, 0, "MM:MmGetPhysicalAddress failed base address was %p\n", (const void *)a2);
    }
  }
  else
  {
    v9 = v18;
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= HalpPciMcfgTableCount )
    {
      return 3221225793LL;
    }
    v11 = *(_QWORD *)(HalpPciMcfgTable + 16LL * i + 44);
    if ( v9 >= v11
      && v9 < v11
            + ((*(unsigned __int8 *)(HalpPciMcfgTable + 16LL * i + 55)
              - (unsigned int)*(unsigned __int8 *)(HalpPciMcfgTable + 16LL * i + 54)) << 20)
            + 0x100000
      && (!HalpPciUseNvidiaAlternateAddress || (v9 & 0xF00) == 0) )
    {
      break;
    }
  }
  v12 = *(unsigned __int16 *)(HalpPciMcfgTable + 16LL * i + 52);
  v13 = a2 & 0xFFF;
  v14 = ((__int64)(v9 - v11) >> 15) & 0x1F | (32 * (((__int64)(v9 - v11) >> 12) & 7));
  v15 = (__int64)(v9 - v11) >> 20;
  if ( a1 )
  {
    ++HalpSecureWriteAccessCount;
    HalpPCIConfig(v12, v15, v14, a3, v13, a4, 1);
  }
  else
  {
    ++HalpSecureReadAccessCount;
    HalpPCIConfig(v12, v15, v14, a3, v13, a4, 0);
  }
  result = 0LL;
  *a5 = a4;
  return result;
}
