/*
 * XREFs of _TlgCreateSz @ 0x1C0004C34
 * Callers:
 *     PciGetHPXParameters @ 0x1C0004AA8 (PciGetHPXParameters.c)
 *     PciProcessNewRootBus @ 0x1C0037A88 (PciProcessNewRootBus.c)
 *     PciTraceLogUninitialize @ 0x1C004C314 (PciTraceLogUninitialize.c)
 *     PciTraceLogInitialize @ 0x1C004F000 (PciTraceLogInitialize.c)
 * Callees:
 *     <none>
 */

void __stdcall TlgCreateSz(PEVENT_DATA_DESCRIPTOR pDesc, LPCSTR psz)
{
  __int64 v2; // rax
  LPCSTR v3; // r8

  LODWORD(v2) = 0;
  v3 = &File;
  if ( psz )
  {
    v3 = psz;
    v2 = -1LL;
    do
      ++v2;
    while ( psz[v2] );
  }
  pDesc->Reserved = 0;
  pDesc->Size = v2 + 1;
  pDesc->Ptr = (unsigned __int64)v3;
}
