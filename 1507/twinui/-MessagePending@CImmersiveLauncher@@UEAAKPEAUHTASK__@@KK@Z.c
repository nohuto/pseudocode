/*
 * XREFs of ?MessagePending@CImmersiveLauncher@@UEAAKPEAUHTASK__@@KK@Z @ 0x1801117F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveLauncher::MessagePending(
        CImmersiveLauncher *this,
        HTASK a2,
        unsigned int a3,
        unsigned int a4)
{
  __int64 v4; // rdi
  __int64 result; // rax

  v4 = *((_QWORD *)this + 9);
  result = 2LL;
  if ( v4 )
    return (*(__int64 (__fastcall **)(_QWORD, HTASK, _QWORD, _QWORD))(*(_QWORD *)v4 + 40LL))(
             *((_QWORD *)this + 9),
             a2,
             a3,
             a4);
  return result;
}
