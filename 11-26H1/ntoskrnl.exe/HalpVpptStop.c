/*
 * XREFs of HalpVpptStop
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpAcquireHighLevelLock
 *     HalpReleaseHighLevelLock
 *     HalpTimerGetInternalData
 *     HalpVpptUpdatePhysicalTimer
 */

void __fastcall HalpVpptStop(__int64 a1)
{
  _QWORD *v2; // rax
  bool v3; // dl
  _QWORD *v4; // rcx
  __int64 InternalData; // rax

  byte_140FBC8F8 = HalpAcquireHighLevelLock(&qword_140FBC8F0);
  if ( *(_BYTE *)(a1 + 24) )
  {
    v2 = *(_QWORD **)a1;
    v3 = *(_QWORD *)&HalpVpptQueue == a1;
    if ( *(_QWORD *)(*(_QWORD *)a1 + 8LL) != a1 || (v4 = *(_QWORD **)(a1 + 8), *v4 != a1) )
    {
      __fastfail(3u);
    }
    *v4 = v2;
    v2[1] = v4;
    if ( v4 == v2 )
    {
      if ( *(_DWORD *)(*(_QWORD *)&HalpVpptPhysicalTimer + 228LL) != 3 )
      {
        InternalData = HalpTimerGetInternalData(*(__int64 *)&HalpVpptPhysicalTimer);
        guard_dispatch_icall_no_overrides(InternalData);
      }
    }
    else if ( v3 )
    {
      HalpVpptUpdatePhysicalTimer((__int64)v4);
    }
  }
  *(_DWORD *)(a1 + 20) = 0;
  *(_BYTE *)(a1 + 24) = 0;
  HalpReleaseHighLevelLock(&qword_140FBC8F0, byte_140FBC8F8);
}
