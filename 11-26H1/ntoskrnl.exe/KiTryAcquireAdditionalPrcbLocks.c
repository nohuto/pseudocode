/*
 * XREFs of KiTryAcquireAdditionalPrcbLocks
 * Callers:
 *     KiTryUpgradeIsolationUnitLockHandle
 * Callees:
 *     KzReleaseAdditionalPrcbLocks
 */

char __fastcall KiTryAcquireAdditionalPrcbLocks(__int64 *a1, int a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // r11
  __int64 v7; // r10
  __int64 v8; // rdx
  __int64 v11; // rcx

  v4 = *a1;
  LODWORD(v7) = 0;
  v8 = 0LL;
  if ( !a4 )
  {
    return 1;
  }
  while ( 1 )
  {
    v11 = *(_QWORD *)(a3 + 8 * v8);
    if ( v11 == v4 )
    {
      v7 = (unsigned int)(v7 + 1);
      if ( (_DWORD)v7 == a2 )
      {
        v4 = -1LL;
      }
      else
      {
        v4 = a1[v7];
      }
      goto LABEL_5;
    }
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 48), 0LL) )
    {
      break;
    }
LABEL_5:
    v8 = (unsigned int)(v8 + 1);
    if ( (unsigned int)v8 >= a4 )
    {
      return 1;
    }
  }
  KzReleaseAdditionalPrcbLocks(a3, v8, a1, a2);
  return 0;
}
