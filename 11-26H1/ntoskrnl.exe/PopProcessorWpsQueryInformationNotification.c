/*
 * XREFs of PopProcessorWpsQueryInformationNotification
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PopProcessorWpsQueryInformationNotification(__int64 a1, _DWORD *a2)
{
  __int64 v2; // r10
  __int64 v3; // rcx
  __int64 i; // r11
  __int64 v5; // r8

  v2 = *(_QWORD *)(a1 + 64);
  if ( !v2 || !*(_QWORD *)(v2 + 104) )
  {
    return 3221225474LL;
  }
  v3 = *(_QWORD *)(a1 + 72);
  for ( i = 0LL; (unsigned int)i < *a2; *(_QWORD *)&a2[2 * v5 + 2] = *(_QWORD *)(*(_QWORD *)&a2[2 * v5 + 2] + 72LL) )
  {
    v5 = 3 * i;
    i = (unsigned int)(i + 1);
  }
  return (unsigned __int8)guard_dispatch_icall_no_overrides(v3, 51LL, a2) == 0 ? 0xC00000BB : 0;
}
