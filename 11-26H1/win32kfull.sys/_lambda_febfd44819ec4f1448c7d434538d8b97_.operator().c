/*
 * XREFs of _lambda_febfd44819ec4f1448c7d434538d8b97_::operator()
 * Callers:
 *     ?xxxSetWindowBand@@YAHPEAUtagWND@@0W4ZBID@@W4WindowBandOptions@@@Z
 *     CoreWindowProp::ForEachDescendantInComponentHierarchy__lambda_bb5024e92f2af5f128f82535936e29d6___
 * Callees:
 *     ?_DeferWindowPosAndBand@@YAPEAUtagSMWP@@PEAU1@PEAUtagWND@@1HHHHIW4ZBID@@W4WindowBandOptions@@@Z
 */

__int64 *__fastcall lambda_febfd44819ec4f1448c7d434538d8b97_::operator()(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 *result; // rax
  _QWORD *v4; // rbx

  result = *(__int64 **)a1;
  if ( **(_QWORD **)a1 )
  {
    v4 = *(_QWORD **)a1;
    result = (__int64 *)_DeferWindowPosAndBand(
                          **(_QWORD **)a1,
                          a2,
                          a3,
                          0,
                          0,
                          0,
                          0,
                          **(_DWORD **)(a1 + 8),
                          **(_DWORD **)(a1 + 16),
                          **(_DWORD **)(a1 + 24));
    *v4 = result;
  }
  return result;
}
