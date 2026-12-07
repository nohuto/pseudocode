/*
 * XREFs of InitCounterGroupAps
 * Callers:
 *     DefaultInitializeProfiling
 * Callees:
 *     <none>
 */

__int64 __fastcall InitCounterGroupAps(int a1, unsigned int a2)
{
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rdx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  __int64 result; // rax
  __int64 v10; // r8
  __int64 v11; // rcx

  v3 = *(_QWORD *)(KiProcessorBlock[0] + 88);
  if ( a1 )
  {
    switch ( a1 )
    {
      case 1:
        v3 += 24LL;
        break;
      case 100:
        v3 += 48LL;
        break;
      case 101:
        v3 += 72LL;
        break;
      default:
        v3 = 0LL;
        break;
    }
  }
  v4 = a2;
  v5 = *(_QWORD *)(KiProcessorBlock[a2] + 88);
  if ( a1 )
  {
    v6 = a1 - 1;
    if ( v6 )
    {
      v7 = v6 - 99;
      if ( v7 )
      {
        if ( v7 == 1 )
        {
          v5 += 72LL;
        }
        else
        {
          v5 = 0LL;
        }
      }
      else
      {
        v5 += 48LL;
      }
    }
    else
    {
      v5 += 24LL;
    }
  }
  *(_DWORD *)v5 = *(_DWORD *)v3;
  v8 = *(_DWORD *)(v3 + 4);
  *(_DWORD *)(v5 + 4) = v8;
  *(_DWORD *)(v5 + 8) = *(_DWORD *)(v3 + 8);
  result = *(_QWORD *)(v3 + 16) + 48 * v4;
  v10 = 0LL;
  for ( *(_QWORD *)(v5 + 16) = result; (unsigned int)v10 < *(_DWORD *)(v5 + 4); *(_DWORD *)(result + 8 * v11 + 28) = a1 )
  {
    result = *(_QWORD *)(v5 + 16);
    v11 = 6 * v10;
    v10 = (unsigned int)(v10 + 1);
  }
  return result;
}
