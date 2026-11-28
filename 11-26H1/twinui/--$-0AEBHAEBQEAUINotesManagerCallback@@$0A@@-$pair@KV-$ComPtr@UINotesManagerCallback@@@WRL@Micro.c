/*
 * XREFs of ??$?0AEBHAEBQEAUINotesManagerCallback@@$0A@@?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@QEAA@AEBHAEBQEAUINotesManagerCallback@@@Z @ 0x180275E00
 * Callers:
 *     ??$_Emplace_reallocate@AEBHAEBQEAUINotesManagerCallback@@@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@AEAAPEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@1@QEAU21@AEBHAEBQEAUINotesManagerCallback@@@Z @ 0x1802761B4 (--$_Emplace_reallocate@AEBHAEBQEAUINotesManagerCallback@@@-$vector@U-$pair@KV-$ComPtr@UINotesMan.c)
 *     ??$emplace_back@AEBHAEBQEAUINotesManagerCallback@@@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAAAEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@1@AEBHAEBQEAUINotesManagerCallback@@@Z @ 0x1802763CC (--$emplace_back@AEBHAEBQEAUINotesManagerCallback@@@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCal.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@IEBAXXZ @ 0x1800AA95C (-InternalAddRef@-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@IEBAXXZ.c)
 */

_DWORD *__fastcall std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>(
        _DWORD *a1,
        _DWORD *a2,
        __int64 *a3)
{
  __int64 *v4; // rcx

  *a1 = *a2;
  v4 = (__int64 *)(a1 + 2);
  *v4 = *a3;
  Microsoft::WRL::ComPtr<INotesManagerCallback>::InternalAddRef(v4);
  return a1;
}
