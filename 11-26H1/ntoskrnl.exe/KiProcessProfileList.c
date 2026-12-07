/*
 * XREFs of KiProcessProfileList
 * Callers:
 *     KeProfileInterruptWithSource
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeCheckProcessorAffinityEx
 */

void __fastcall KiProcessProfileList(__int64 a1, int a2, __int64 **a3)
{
  struct _KPRCB *CurrentPrcb; // r14
  __int64 *i; // rbx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rcx

  CurrentPrcb = KeGetCurrentPrcb();
  for ( i = *a3; i != (__int64 *)a3; i = (__int64 *)*i )
  {
    if ( *((__int16 *)i + 300) == a2 )
    {
      if ( *((_WORD *)i - 4) == 17 )
      {
        guard_dispatch_icall_no_overrides(a1, i[4]);
      }
      else if ( (unsigned int)KeCheckProcessorAffinityEx((unsigned __int16 *)i + 32, CurrentPrcb->Number) )
      {
        v8 = *(_QWORD *)(a1 + 360);
        v9 = i[3];
        if ( v8 >= v9 && v8 < i[4] )
        {
          _InterlockedIncrement((volatile signed __int32 *)(i[6] + (((v8 - v9) >> *((_DWORD *)i + 10)) & 0xFFFFFFFC)));
        }
      }
    }
  }
}
