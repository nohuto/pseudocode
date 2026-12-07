/*
 * XREFs of IppLbFreeWorkItems
 * Callers:
 *     IppCleanupLoopback
 * Callees:
 *     <none>
 */

void __fastcall IppLbFreeWorkItems(__int64 a1)
{
  __int64 i; // rbx
  _IO_WORKITEM *v3; // rcx

  if ( *(_QWORD *)(a1 + 20200) )
  {
    for ( i = 0LL; i != 16; ++i )
    {
      v3 = *(_IO_WORKITEM **)(*(_QWORD *)(a1 + 20200) + 8 * i);
      if ( v3 )
      {
        IoFreeWorkItem(v3);
        *(_QWORD *)(*(_QWORD *)(a1 + 20200) + 8 * i) = 0LL;
      }
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 20200), 'wlPI');
    *(_QWORD *)(a1 + 20200) = 0LL;
  }
}
