/*
 * XREFs of MmGetLoadedModuleDriverProxyEndpointTableAddress
 * Callers:
 *     MiMarkKernelImageCfgBits
 * Callees:
 *     MmGetLoadedModuleImageAdditionalTablesAddress
 */

unsigned __int64 __fastcall MmGetLoadedModuleDriverProxyEndpointTableAddress(__int64 a1)
{
  unsigned __int64 result; // rax
  int v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  result = MmGetLoadedModuleImageAdditionalTablesAddress(a1, &v2);
  if ( result )
  {
    result += (unsigned int)dword_140E36934;
  }
  return result;
}
