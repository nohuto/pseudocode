/*
 * XREFs of HalpDmaControllerDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

void __fastcall HalpDmaControllerDpcRoutine(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  int v4; // eax
  __int64 v5; // r9

  v2 = *(_QWORD *)(a2 + 24);
  if ( v2 && *(_QWORD *)(a2 + 8) )
  {
    v3 = *(_QWORD *)(v2 + 360);
    if ( v3 && (*(_DWORD *)(v3 + 12) & 1) != 0 )
    {
      v5 = 3LL;
    }
    else
    {
      v4 = *(_DWORD *)(a2 + 32);
      if ( v4 )
      {
        v5 = 3 - (unsigned int)(v4 != 2);
      }
      else
      {
        v5 = 0LL;
      }
    }
    guard_dispatch_icall_no_overrides(v2, *(_QWORD *)(*(_QWORD *)(v2 + 352) + 48LL), *(_QWORD *)(a2 + 16), v5);
  }
}
