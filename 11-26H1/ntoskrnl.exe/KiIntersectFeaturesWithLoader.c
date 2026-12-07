/*
 * XREFs of KiIntersectFeaturesWithLoader
 * Callers:
 *     KiInitializeXSaveConfiguration
 * Callees:
 *     <none>
 */

__int64 __fastcall KiIntersectFeaturesWithLoader(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rcx
  int v4; // r9d
  __int64 v5; // r8

  if ( *(_QWORD *)a2 )
  {
    result = *(_QWORD *)(a1 + 240);
    v3 = *(_QWORD *)(result + 2864);
    v4 = *(_DWORD *)(result + 2872);
    v5 = v3 & *(_QWORD *)a2;
    *(_QWORD *)(a2 + 536) &= v3;
    *(_QWORD *)a2 = v5;
    if ( (v4 & 0x10) == 0 )
    {
      *(_DWORD *)(a2 + 20) &= ~2u;
    }
    if ( (v4 & 8) == 0 )
    {
      *(_DWORD *)(a2 + 20) &= ~1u;
    }
    if ( (v4 & 0x40) == 0 )
    {
      *(_DWORD *)(a2 + 20) &= ~4u;
    }
  }
  return result;
}
