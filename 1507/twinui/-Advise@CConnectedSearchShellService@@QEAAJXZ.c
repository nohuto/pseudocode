/*
 * XREFs of ?Advise@CConnectedSearchShellService@@QEAAJXZ @ 0x1800D9190
 * Callers:
 *     ?PerformDelayedInitialization@CConnectedSearchShellService@@UEAAJXZ @ 0x1800D92E0 (-PerformDelayedInitialization@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::Advise(CConnectedSearchShellService *this)
{
  __int64 v1; // r14
  __int64 result; // rax

  v1 = *((_QWORD *)this + 30);
  result = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD, char *, __int64, char *))(*(_QWORD *)v1 + 72LL))(
             *((_QWORD *)this + 30),
             (char *)this + 144,
             192LL,
             (char *)this + 232);
  return result;
}
