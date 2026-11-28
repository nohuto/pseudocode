/*
 * XREFs of ??1TokenRegistrationContainer@_CancellationTokenState@details@Concurrency@@QEAA@XZ @ 0x1801E5C70
 * Callers:
 *     ??1_CancellationTokenState@details@Concurrency@@UEAA@XZ @ 0x1801E5CA0 (--1_CancellationTokenState@details@Concurrency@@UEAA@XZ.c)
 *     ?_Cancel@_CancellationTokenState@details@Concurrency@@QEAAXXZ @ 0x1801EDB30 (-_Cancel@_CancellationTokenState@details@Concurrency@@QEAAXXZ.c)
 *     _Concurrency::details::_CancellationTokenState::_Cancel_::_1_::dtor$0 @ 0x1803C2551 (_Concurrency--details--_CancellationTokenState--_Cancel_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall Concurrency::details::_CancellationTokenState::TokenRegistrationContainer::~TokenRegistrationContainer(
        Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *this)
{
  _QWORD *v1; // rbx
  void *v2; // rcx

  v1 = *(_QWORD **)this;
  while ( v1 )
  {
    v2 = v1;
    v1 = (_QWORD *)v1[1];
    operator delete(v2, (const struct std::nothrow_t *)0x10);
  }
}
