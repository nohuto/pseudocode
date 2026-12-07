/*
 * XREFs of KeDeleteThread
 * Callers:
 *     PspReaper
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KiDecrementProcessStackCount
 *     KiWaitForContextSwap
 */

void __fastcall KeDeleteThread(__int64 *a1)
{
  __int64 *v2; // rdi
  __int64 *v3; // rdi
  KIRQL v4; // al
  __int64 v5; // r8
  __int64 **v6; // rdx
  KIRQL v7; // al
  __int64 *v8; // rdx
  __int64 **v9; // rcx

  KiWaitForContextSwap((__int64)a1);
  KiDecrementProcessStackCount(a1[23]);
  v2 = a1 + 110;
  if ( a1[110] != 1 )
  {
    v4 = KeAcquireSpinLockRaiseToDpc(&qword_140F27ED8);
    v5 = *v2;
    if ( *v2 != 1 )
    {
      v6 = (__int64 **)a1[111];
      if ( v6 )
      {
        if ( *(__int64 **)(v5 + 8) != v2 || *v6 != v2 )
        {
          goto LABEL_4;
        }
        *v6 = (__int64 *)v5;
        *(_QWORD *)(v5 + 8) = v6;
      }
    }
    KeReleaseSpinLock(&qword_140F27ED8, v4);
  }
  v3 = a1 + 126;
  if ( a1[126] != 1 )
  {
    v7 = KeAcquireSpinLockRaiseToDpc(&KiUpdateVpThreadPriorityLock);
    v8 = (__int64 *)*v3;
    if ( *v3 == 1 )
    {
      goto LABEL_12;
    }
    v9 = (__int64 **)a1[127];
    if ( !v9 )
    {
      goto LABEL_12;
    }
    if ( (__int64 *)v8[1] == v3 && *v9 == v3 )
    {
      *v9 = v8;
      v8[1] = (__int64)v9;
LABEL_12:
      KeReleaseSpinLock(&KiUpdateVpThreadPriorityLock, v7);
      return;
    }
LABEL_4:
    __fastfail(3u);
  }
}
