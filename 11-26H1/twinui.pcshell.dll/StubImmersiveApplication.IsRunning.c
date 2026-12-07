/*
 * XREFs of ?IsRunning@StubImmersiveApplication@@UEAAJPEAH@Z
 * Callers:
 *     ?GetTrustLevel@CortanaSharedExperienceManager@@WBA@EAAJPEAW4TrustLevel@@@Z
 *     ?GetTrustLevel@UndockedSearchAppExperienceManager@@WBI@EAAJPEAW4TrustLevel@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall StubImmersiveApplication::IsRunning(StubImmersiveApplication *this, int *a2)
{
  *a2 = 1;
  return 0LL;
}
