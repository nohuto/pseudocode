/*
 * XREFs of ImportTablepFreeModuleSorted
 * Callers:
 *     RtlComputeImportTableHash
 * Callees:
 *     RtlFreeHeap_0
 */

LOGICAL __fastcall ImportTablepFreeModuleSorted(_QWORD **BaseAddress)
{
  _QWORD *v1; // rdi
  _QWORD *v2; // rbx
  _QWORD *v3; // r8
  _QWORD *i; // rsi
  LOGICAL result; // eax

  if ( BaseAddress )
  {
    v1 = *BaseAddress;
    v2 = BaseAddress;
    while ( 1 )
    {
      v3 = (_QWORD *)v2[2];
      if ( v3 )
      {
        for ( i = (_QWORD *)*v3; ; i = (_QWORD *)*i )
        {
          RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v3);
          if ( !i )
          {
            break;
          }
          v3 = i;
        }
      }
      result = RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v2);
      if ( !v1 )
      {
        break;
      }
      v2 = v1;
      v1 = (_QWORD *)*v1;
    }
  }
  return result;
}
