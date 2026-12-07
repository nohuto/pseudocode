/*
 * XREFs of DxgkTestEndTest
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DxgkTestEndTest(__int64 a1)
{
  qword_14016A878 = 0LL;
  ExReleasePushLockExclusiveEx(&PushLock, 0);
  *(_QWORD *)(a1 + 8) = 0LL;
}
