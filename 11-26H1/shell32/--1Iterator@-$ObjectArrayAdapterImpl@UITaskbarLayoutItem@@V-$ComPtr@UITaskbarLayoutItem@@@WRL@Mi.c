/*
 * XREFs of ??1Iterator@?$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@details@@QEAA@XZ @ 0x1803771AC
 * Callers:
 *     _GetPidlsFromTaskbarLayout_::_1_::dtor$4 @ 0x1805D1B47 (_GetPidlsFromTaskbarLayout_--_1_--dtor$4.c)
 *     _GetPidlsFromTaskbarLayout_::_1_::dtor$5 @ 0x1805D1B59 (_GetPidlsFromTaskbarLayout_--_1_--dtor$5.c)
 *     _ProcessResetEvent_::_1_::dtor$5 @ 0x1805D2A43 (_ProcessResetEvent_--_1_--dtor$5.c)
 *     _ProcessResetEvent_::_1_::dtor$7 @ 0x1805D2A55 (_ProcessResetEvent_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::~Iterator(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 8));
}
