/*
 * XREFs of RtlUnlockHeapManagerForCloning
 * Callers:
 *     RtlCloneUserProcess
 *     RtlCompleteProcessCloning
 * Callees:
 *     RtlpGetNextProcessHeapDescriptor
 *     RtlpGetPreviousProcessHeapDescriptor
 *     RtlpHpUnlockHeapManagerForClone
 *     RtlpIsHeapAccessibleInClone
 *     RtlpReleaseHeapListLock
 *     RtlpUnlockHeapForClone
 */

NTSTATUS __fastcall RtlUnlockHeapManagerForCloning(int a1)
{
  __int64 **i; // rcx
  __int64 *PreviousProcessHeapDescriptor; // rbx
  _QWORD *v4; // rax
  __int64 v5; // rdx
  _QWORD *v6; // rcx
  __int64 *NextProcessHeapDescriptor; // rax

  if ( a1 )
  {
    Timer = 0LL;
  }
  for ( i = 0LL; ; i = (__int64 **)PreviousProcessHeapDescriptor )
  {
    NextProcessHeapDescriptor = RtlpGetNextProcessHeapDescriptor(i);
    PreviousProcessHeapDescriptor = NextProcessHeapDescriptor;
    if ( !NextProcessHeapDescriptor )
    {
      break;
    }
    if ( !a1 || RtlpIsHeapAccessibleInClone((PVOID)NextProcessHeapDescriptor[2]) )
    {
      RtlpUnlockHeapForClone(PreviousProcessHeapDescriptor[2], a1);
    }
    else
    {
      PreviousProcessHeapDescriptor = RtlpGetPreviousProcessHeapDescriptor((__int64)PreviousProcessHeapDescriptor);
      v4 = (_QWORD *)*PreviousProcessHeapDescriptor;
      v5 = *(_QWORD *)*PreviousProcessHeapDescriptor;
      if ( *(_QWORD **)(*v4 + 8LL) != v4 || (v6 = (_QWORD *)v4[1], (_QWORD *)*v6 != v4) )
      {
        __fastfail(3u);
      }
      *v6 = v5;
      *(_QWORD *)(v5 + 8) = v6;
    }
  }
  RtlpHpUnlockHeapManagerForClone(a1);
  return RtlpReleaseHeapListLock(a1);
}
