/*
 * XREFs of WfpAlepSetBindIfListOnEndpoint @ 0x1401571F8
 * Callers:
 *     WfpAleSetEndpointBindingInterface @ 0x140175740 (WfpAleSetEndpointBindingInterface.c)
 *     WfpAlepSetBindIfListCalloutClassify @ 0x14017D740 (WfpAlepSetBindIfListCalloutClassify.c)
 * Callees:
 *     InetInspectSetBindEndpointInterface @ 0x140157250 (InetInspectSetBindEndpointInterface.c)
 */

__int64 __fastcall WfpAlepSetBindIfListOnEndpoint(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // r9
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // ecx
  __int64 result; // rax

  v3 = a3;
  v5 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 88LL);
  if ( (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
  {
    v6 = 5LL;
  }
  else
  {
    v6 = 4LL;
    if ( *(_DWORD *)(a1 + 40) == 6 )
      v6 = 1LL;
  }
  v7 = InetInspectSetBindEndpointInterface(v6, *(_QWORD *)(v5 + 24), *(unsigned __int16 *)(a1 + 60), v3);
  result = 0LL;
  if ( v7 != 259 )
    return v7;
  return result;
}
