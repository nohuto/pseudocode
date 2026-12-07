/*
 * XREFs of StorExtPutScatterGatherList
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     RaMiniportGetRaidAdapter
 */

__int64 __fastcall StorExtPutScatterGatherList(__int64 a1)
{
  _DWORD *v1; // rcx
  __int64 result; // rax

  v1 = *(_DWORD **)(a1 - 16);
  result = (unsigned int)v1[62];
  if ( (result & 1) == 0 )
  {
    result = RaMiniportGetRaidAdapter(v1);
    if ( result )
    {
      return (*(__int64 (**)(void))(*(_QWORD *)(*(_QWORD *)(result + 896) + 8LL) + 96LL))();
    }
  }
  return result;
}
