/*
 * XREFs of NvmeAdapterDirectedPowerDown
 * Callers:
 *     <none>
 * Callees:
 *     NvmeAdapterCheckAndAcquirePoFx
 *     NvmeAdapterDirectedPowerDownRequestD3
 */

void __fastcall NvmeAdapterDirectedPowerDown(_QWORD *Context)
{
  ++*(_QWORD *)(*(_QWORD *)(Context[20] + 24LL) + 40LL);
  if ( NvmeAdapterCheckAndAcquirePoFx((__int64)Context) )
  {
    *(_DWORD *)(*(_QWORD *)(Context[20] + 8LL) + 20LL) &= ~1u;
    NvmeAdapterDirectedPowerDownRequestD3((__int64)Context);
  }
}
