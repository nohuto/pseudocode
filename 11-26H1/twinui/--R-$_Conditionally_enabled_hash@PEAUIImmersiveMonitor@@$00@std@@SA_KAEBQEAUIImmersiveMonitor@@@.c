/*
 * XREFs of ??R?$_Conditionally_enabled_hash@PEAUIImmersiveMonitor@@$00@std@@SA_KAEBQEAUIImmersiveMonitor@@@Z @ 0x18016FF14
 * Callers:
 *     ??R?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@QEBA_KAEBV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Z @ 0x1800892CC (--R-$hash@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@QEBA_KAEBV-$ComPtr@UIImmersiveMoni.c)
 *     ??R?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@QEBA_KAEBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Z @ 0x1801DCAB8 (--R-$hash@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@QEBA_KAEBV-$ComPtr@UIApplicationVie.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::_Conditionally_enabled_hash<IImmersiveMonitor *,1>::operator()(unsigned __int8 *a1)
{
  return std::_Fnv1a_append_bytes((unsigned __int64)a1, a1, 8uLL);
}
