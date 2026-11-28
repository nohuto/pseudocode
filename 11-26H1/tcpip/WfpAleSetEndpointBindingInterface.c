/*
 * XREFs of WfpAleSetEndpointBindingInterface @ 0x140175740
 * Callers:
 *     <none>
 * Callees:
 *     WfpAlepSetBindIfListOnEndpoint @ 0x1401571F8 (WfpAlepSetBindIfListOnEndpoint.c)
 */

__int64 __fastcall WfpAleSetEndpointBindingInterface(__int64 a1, __int64 a2, unsigned int a3)
{
  return WfpAlepSetBindIfListOnEndpoint(*(_QWORD *)(a1 + 560), a2, a3);
}
