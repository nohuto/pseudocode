/*
 * XREFs of ?DafChallengeCallback@MiracastDeviceChallenge@@CAXPEAXJ@Z @ 0x180484F00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall MiracastDeviceChallenge::DafChallengeCallback(MiracastDeviceChallenge *a1, int a2)
{
  MiracastDeviceChallenge::OnDafChallengeComplete(a1, a2);
}
