/*
 * XREFs of ??$emplace_back@AEBHAEBQEAUINotesManagerCallback@@@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAAAEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@1@AEBHAEBQEAUINotesManagerCallback@@@Z @ 0x1802763CC
 * Callers:
 *     wil::ResultFromException__lambda_c08980453fdf8db8b180efb9baf16203___ @ 0x1802760E0 (wil--ResultFromException__lambda_c08980453fdf8db8b180efb9baf16203___.c)
 * Callees:
 *     ??$?0AEBHAEBQEAUINotesManagerCallback@@$0A@@?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@QEAA@AEBHAEBQEAUINotesManagerCallback@@@Z @ 0x180275E00 (--$-0AEBHAEBQEAUINotesManagerCallback@@$0A@@-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Micro.c)
 *     ??$_Emplace_reallocate@AEBHAEBQEAUINotesManagerCallback@@@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@AEAAPEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@1@QEAU21@AEBHAEBQEAUINotesManagerCallback@@@Z @ 0x1802761B4 (--$_Emplace_reallocate@AEBHAEBQEAUINotesManagerCallback@@@-$vector@U-$pair@KV-$ComPtr@UINotesMan.c)
 */

char *__fastcall std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::emplace_back<int const &,INotesManagerCallback * const &>(
        _QWORD *a1,
        _DWORD *a2,
        __int64 *a3)
{
  __int64 v4; // rdx

  if ( a1[1] == a1[2] )
    return std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Emplace_reallocate<int const &,INotesManagerCallback * const &>(
             a1,
             a1[1],
             a2,
             a3);
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>(
    (_DWORD *)a1[1],
    a2,
    a3);
  v4 = a1[1];
  a1[1] = v4 + 16;
  return (char *)v4;
}
