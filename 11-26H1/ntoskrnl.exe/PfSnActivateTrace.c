/*
 * XREFs of PfSnActivateTrace
 * Callers:
 *     PfSnBeginTrace
 * Callees:
 *     ExAcquireRundownProtection_0
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PfSnAddProcessTrace
 */

__int64 __fastcall PfSnActivateTrace(__int64 a1)
{
  KIRQL v2; // si
  int v3; // ebx
  _QWORD *v4; // rcx

  if ( ExAcquireRundownProtection_0(&unk_140E67590) )
  {
    *(_WORD *)(a1 + 486) |= 2u;
    v2 = KeAcquireSpinLockRaiseToDpc(&unk_140E67600);
    v3 = PfSnAddProcessTrace(*(_QWORD *)(a1 + 352), (_EX_RUNDOWN_REF *)a1);
    if ( v3 >= 0 )
    {
      v4 = qword_140E675F8;
      if ( (_UNKNOWN *)*qword_140E675F8 != &PfSnGlobals )
      {
        __fastfail(3u);
      }
      ++PfSnNumActiveTraces;
      *(_QWORD *)(a1 + 8) = &PfSnGlobals;
      v3 = 0;
      *(_QWORD *)(a1 + 16) = v4;
      *v4 = a1 + 8;
      qword_140E675F8 = (_QWORD *)(a1 + 8);
    }
    KeReleaseSpinLock(&unk_140E67600, v2);
  }
  else
  {
    return (unsigned int)-1073741127;
  }
  return (unsigned int)v3;
}
