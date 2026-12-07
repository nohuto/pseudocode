/*
 * XREFs of ExpEnumerateCallback
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KeSetEvent
 */

__int64 __fastcall ExpEnumerateCallback(__int64 a1, __int64 **a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v5; // al
  __int64 *v6; // r8
  __int64 *v7; // r9
  __int64 **v8; // rcx
  KIRQL v9; // bp
  __int64 v10; // rbx
  __int64 *i; // rdx

  v2 = (KSPIN_LOCK *)(a1 + 8);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 8));
  v6 = *a2;
  v7 = (__int64 *)(a1 + 16);
  v8 = (__int64 **)*a2;
  v9 = v5;
  if ( !*a2 )
  {
    v8 = (__int64 **)(a1 + 16);
  }
  v10 = 0LL;
  for ( i = *v8; i != v7; i = (__int64 *)*i )
  {
    if ( !*((_BYTE *)i + 44) )
    {
      ++*((_DWORD *)i + 10);
      v10 = i[3];
      *a2 = i;
      break;
    }
  }
  if ( v6 )
  {
    --*((_DWORD *)v6 + 10);
    if ( *((_BYTE *)v6 + 44) )
    {
      if ( !*((_DWORD *)v6 + 10) )
      {
        KeSetEvent(&ExpCallbackEvent, 0, 0);
      }
    }
  }
  KeReleaseSpinLock(v2, v9);
  return v10;
}
