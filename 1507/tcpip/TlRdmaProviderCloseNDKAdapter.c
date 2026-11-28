/*
 * XREFs of TlRdmaProviderCloseNDKAdapter @ 0x1C01860E0
 * Callers:
 *     <none>
 * Callees:
 *     Template_p @ 0x1C0122434 (Template_p.c)
 */

void __fastcall TlRdmaProviderCloseNDKAdapter(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // rcx

  v3 = *(_QWORD *)(a2 + 8);
  if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x400000) != 0 )
    Template_p(a1, &NDKPI_CLOSE_ADAPTER_ENTER, &MICROSOFT_TCPIP_PROVIDER, a2);
  NdisCloseNDKAdapter(*(_QWORD *)(v3 + 1024), a2);
  if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x400000) != 0 )
    Template_p(v4, &NDKPI_CLOSE_ADAPTER_EXIT, &MICROSOFT_TCPIP_PROVIDER, a2);
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v3 + 80), 1u);
}
