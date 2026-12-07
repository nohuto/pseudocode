/*
 * XREFs of GreUnlockSprite
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreReleaseSemaphoreExclusive@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

void __fastcall GreUnlockSprite(__int64 a1)
{
  __int64 SessionState; // rax
  __int64 v2; // rdx
  __int64 v3; // r8

  SessionState = W32GetSessionState(a1);
  GreReleaseSemaphoreExclusive<6,>(*(_ERESOURCE ***)(SessionState + 88), v2, v3);
}
