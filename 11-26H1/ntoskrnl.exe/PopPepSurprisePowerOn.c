/*
 * XREFs of PopPepSurprisePowerOn
 * Callers:
 *     PoFxNotifySurprisePowerOn
 * Callees:
 *     PopPepLockActivityLink
 *     PopPepPromoteActivities
 *     PopPepReleaseActivityLink
 *     PopPepRequestWork
 *     PopPepTriggerActivity
 */

void __fastcall PopPepSurprisePowerOn(__int64 a1)
{
  char v2; // si
  unsigned int v3; // ebx
  __int64 v4; // rcx
  KIRQL v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0;
  v2 = PopPepLockActivityLink(a1, 0LL, 6u, 0, &v5);
  if ( !*(_DWORD *)(a1 + 140) && !*(_BYTE *)(a1 + 136) && !**(_DWORD **)(a1 + 72) )
  {
    v3 = *(_DWORD *)(a1 + 120);
    PopPepTriggerActivity(a1, 0LL, 0, 0);
    PopPepPromoteActivities(a1, 0LL, 1);
    PopPepRequestWork(v4, v3, *(_DWORD *)(a1 + 120));
  }
  PopPepReleaseActivityLink(a1, 0LL, v2, v5);
}
