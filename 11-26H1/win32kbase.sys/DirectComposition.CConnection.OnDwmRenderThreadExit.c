/*
 * XREFs of ?OnDwmRenderThreadExit@CConnection@DirectComposition@@SAXXZ
 * Callers:
 *     DCompositionThreadCallout
 * Callees:
 *     ?AcquireExclusive@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?Disconnect@CConnection@DirectComposition@@QEAAXXZ
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 */

void __fastcall DirectComposition::CConnection::OnDwmRenderThreadExit(__int64 a1)
{
  __int64 DCompSessionState; // rdi
  _ERESOURCE *v2; // rcx
  volatile signed __int32 *v3; // rbx

  DCompSessionState = W32GetDCompSessionState(a1);
  v2 = *(_ERESOURCE **)(DCompSessionState + 32);
  *(_QWORD *)(DCompSessionState + 8) = 0LL;
  if ( v2 )
  {
    DirectComposition::CCriticalSection::AcquireExclusive(v2);
    v3 = *(volatile signed __int32 **)(DCompSessionState + 16);
    if ( v3 )
    {
      _InterlockedIncrement(v3 + 2);
    }
    ExReleaseResourceLite(*(PERESOURCE *)(DCompSessionState + 32));
    KeLeaveCriticalRegion();
    if ( v3 )
    {
      DirectComposition::CConnection::Disconnect((DirectComposition::CConnection *)v3);
      DirectComposition::CConnection::Release((DirectComposition::CConnection *)v3);
    }
  }
}
