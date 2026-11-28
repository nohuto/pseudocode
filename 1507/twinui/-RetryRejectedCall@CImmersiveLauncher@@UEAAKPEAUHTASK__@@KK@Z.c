/*
 * XREFs of ?RetryRejectedCall@CImmersiveLauncher@@UEAAKPEAUHTASK__@@KK@Z @ 0x180289480
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveLauncher::RetryRejectedCall(
        CImmersiveLauncher *this,
        HTASK a2,
        unsigned int a3,
        unsigned int a4)
{
  __int64 v4; // rdi
  __int64 result; // rax

  v4 = *((_QWORD *)this + 9);
  result = 0xFFFFFFFFLL;
  if ( v4 )
    return (*(__int64 (__fastcall **)(_QWORD, HTASK, _QWORD, _QWORD))(*(_QWORD *)v4 + 32LL))(
             *((_QWORD *)this + 9),
             a2,
             a3,
             a4);
  return result;
}
