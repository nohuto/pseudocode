/*
 * XREFs of ??R?$_Conditionally_enabled_hash@PEAUIImmersiveMonitor@@$00@std@@SA_KAEBQEAUIImmersiveMonitor@@@Z
 * Callers:
 *     ??R?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@QEBA_KAEBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Z
 *     ??R?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@QEBA_KAEBV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Z
 * Callees:
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z
 */

__int64 __fastcall std::_Conditionally_enabled_hash<IImmersiveMonitor *,1>::operator()(unsigned __int8 *a1)
{
  return std::_Fnv1a_append_bytes((__int64)a1, a1, 8uLL);
}
