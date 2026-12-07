/*
 * XREFs of KiActivateScb
 * Callers:
 *     KeSetThreadChargeOnlySchedulingGroup
 *     KeYieldExecution
 *     KiAddThreadToScbQueue
 *     KiSetThreadSchedulingGroup
 * Callees:
 *     <none>
 */

__int16 __fastcall KiActivateScb(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  _QWORD *v3; // r8
  __int16 result; // ax

  v2 = a1 + 35672;
  while ( a2 && (*(_WORD *)(a2 + 128) & 0x200) == 0 )
  {
    v3 = *(_QWORD **)(v2 + 8);
    if ( *v3 != v2 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(a2 + 96) = v3;
    *(_QWORD *)(a2 + 88) = v2;
    *v3 = a2 + 88;
    *(_QWORD *)(v2 + 8) = a2 + 88;
    v2 = a2 + 88;
    result = *(_WORD *)(a2 + 128) & 0xF1FF | 0x200;
    *(_WORD *)(a2 + 128) = result;
    a2 = *(_QWORD *)(a2 + 440);
    if ( !a2 )
    {
      break;
    }
    ++*(_QWORD *)(a2 + 416);
  }
  return result;
}
