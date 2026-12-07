/*
 * XREFs of IntPartGetClassAffinityGroup
 * Callers:
 *     KiIntSteerInit
 * Callees:
 *     ExAllocatePool2
 *     IntPartGetProcessorEfficiencyClass
 */

_WORD *__fastcall IntPartGetClassAffinityGroup(__int64 a1, unsigned int a2)
{
  unsigned __int8 v2; // di
  unsigned __int8 i; // bl
  bool ProcessorEfficiencyClass; // cl
  unsigned __int8 v6; // al
  _WORD *Pool2; // rbx
  unsigned __int8 v8; // di
  bool v9; // al
  unsigned __int8 v10; // cl
  _PROCESSOR_NUMBER v12; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v12 = 0;
  for ( i = 0; i < a2; v2 = v6 )
  {
    v12.Number = i;
    ProcessorEfficiencyClass = IntPartGetProcessorEfficiencyClass(&v12);
    v6 = v2;
    if ( v2 < (unsigned __int8)ProcessorEfficiencyClass )
    {
      v6 = ProcessorEfficiencyClass;
    }
    ++i;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * v2 + 16, 'PIeK');
  if ( Pool2 )
  {
    *(_BYTE *)Pool2 = v2 + 1;
    v8 = 0;
    for ( Pool2[1] = 0; v8 < a2; *(_QWORD *)&Pool2[4 * v9 + 4] |= 1LL << v10 )
    {
      v12.Number = v8;
      v9 = IntPartGetProcessorEfficiencyClass(&v12);
      v10 = v8++;
    }
  }
  return Pool2;
}
