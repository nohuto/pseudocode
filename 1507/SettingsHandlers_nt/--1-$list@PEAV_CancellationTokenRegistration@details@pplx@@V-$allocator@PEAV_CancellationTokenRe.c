/*
 * XREFs of ??1?$list@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAA@XZ @ 0x1800FE4B4
 * Callers:
 *     ??1_CancellationTokenState@details@pplx@@UEAA@XZ @ 0x1800FE690 (--1_CancellationTokenState@details@pplx@@UEAA@XZ.c)
 *     _pplx::details::_CancellationTokenState::__CancellationTokenState_::_1_::dtor$3 @ 0x1800FE7B0 (_pplx--details--_CancellationTokenState--__CancellationTokenState_--_1_--dtor$3.c)
 *     _pplx::details::_CancellationTokenState::__CancellationTokenState_::_1_::dtor$4 @ 0x1800FE7C0 (_pplx--details--_CancellationTokenState--__CancellationTokenState_--_1_--dtor$4.c)
 *     ?_Cancel@_CancellationTokenState@details@pplx@@QEAAXXZ @ 0x180105C74 (-_Cancel@_CancellationTokenState@details@pplx@@QEAAXXZ.c)
 *     _pplx::details::_CancellationTokenState::_Cancel_::_1_::dtor$0 @ 0x180105D41 (_pplx--details--_CancellationTokenState--_Cancel_--_1_--dtor$0.c)
 *     _CWcmListener::CWcmListener_::_1_::dtor$4 @ 0x180215B62 (_CWcmListener--CWcmListener_--_1_--dtor$4.c)
 *     _CWcmListener::_CWcmListener_::_1_::dtor$4 @ 0x180215D89 (_CWcmListener--_CWcmListener_--_1_--dtor$4.c)
 * Callees:
 *     ?clear@?$list@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAAXXZ @ 0x18010BA94 (-clear@-$list@PEAV_CancellationTokenRegistration@details@pplx@@V-$allocator@PEAV_CancellationTok.c)
 */

void __fastcall std::list<pplx::details::_CancellationTokenRegistration *>::~list<pplx::details::_CancellationTokenRegistration *>(
        void **a1)
{
  std::list<pplx::details::_CancellationTokenRegistration *>::clear();
  operator delete(*a1);
}
