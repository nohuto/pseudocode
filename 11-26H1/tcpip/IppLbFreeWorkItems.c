/*
 * XREFs of IppLbFreeWorkItems @ 0x140190B2C
 * Callers:
 *     IppCleanupLoopback @ 0x1401907E0 (IppCleanupLoopback.c)
 * Callees:
 *     <none>
 */

void __fastcall IppLbFreeWorkItems(__int64 a1)
{
  __int64 i; // rbx
  struct _IO_WORKITEM *v3; // rcx

  if ( *(_QWORD *)(a1 + 20200) )
  {
    for ( i = 0LL; i != 16; ++i )
    {
      v3 = *(struct _IO_WORKITEM **)(*(_QWORD *)(a1 + 20200) + 8 * i);
      if ( v3 )
      {
        IoFreeWorkItem(v3);
        *(_QWORD *)(*(_QWORD *)(a1 + 20200) + 8 * i) = 0LL;
      }
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 20200), 0x776C5049u);
    *(_QWORD *)(a1 + 20200) = 0LL;
  }
}
