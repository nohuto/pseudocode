/*
 * XREFs of ProcessChannelPostStarted
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyChannelPostStarted@DXGVMBUSCHANNEL@@QEAAXXZ
 *     _guard_dispatch_icall
 */

void ProcessChannelPostStarted()
{
  DXGVMBUSCHANNEL *v0; // rax
  __int64 v1; // rdx
  __int64 v2; // r8

  v0 = (DXGVMBUSCHANNEL *)((__int64 (*)(void))qword_14016A558)();
  if ( v0 )
  {
    DXGVMBUSCHANNEL::NotifyChannelPostStarted(v0, v1, v2);
  }
}
