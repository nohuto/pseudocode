/*
 * XREFs of IopProcessIrpStackProfiler
 * Callers:
 *     IopIrpStackProfilerDpcRoutine
 * Callees:
 *     <none>
 */

__int64 __fastcall IopProcessIrpStackProfiler(__int64 a1)
{
  unsigned int v2; // edx
  unsigned int v3; // r8d
  unsigned __int64 v4; // r10
  unsigned int i; // r9d
  unsigned int v6; // eax
  unsigned __int64 v7; // r11
  __int64 result; // rax
  unsigned int v9; // r9d
  signed __int64 v10; // r10
  __int64 v11; // r11
  signed __int64 v12; // rcx

  v2 = IopLargeIrpStackLocations;
  v3 = IopMediumIrpStackLocations;
  if ( (IopIrpStackProfilerFlags & 1) != 0 )
  {
    v4 = 0LL;
    for ( i = 10; i < 0x14; ++i )
    {
      v6 = i;
      v7 = *(_QWORD *)(a1 + 8LL * i);
      if ( v7 <= v4 )
      {
        v7 = v4;
        v6 = v2;
      }
      v2 = v6;
      v4 = v7;
    }
    if ( v7 < (unsigned int)IopIrpStackProfilerMinSizeThreshold )
    {
      v2 = IopLargeIrpStackLocations;
    }
  }
  result = (unsigned int)IopIrpStackProfilerFlags;
  v9 = 2;
  if ( (IopIrpStackProfilerFlags & 2) != 0 )
  {
    v10 = 0LL;
    v11 = 0LL;
    if ( v2 > 2 )
    {
      do
      {
        result = v9;
        v11 += *(_QWORD *)(a1 + 8LL * v9);
        v12 = v11 * (v9 - (unsigned __int64)v2);
        if ( v12 >= v10 )
        {
          result = v3;
        }
        ++v9;
        v3 = result;
        if ( v12 >= v10 )
        {
          v12 = v10;
        }
        v10 = v12;
      }
      while ( v9 < v2 );
    }
  }
  if ( IopLargeIrpStackLocations != v2 )
  {
    IopLargeIrpStackLocations = v2;
  }
  if ( IopMediumIrpStackLocations != v3 )
  {
    IopMediumIrpStackLocations = v3;
  }
  return result;
}
