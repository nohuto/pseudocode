/*
 * XREFs of EmonGetCounterResolution
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EmonGetCounterResolution(unsigned int a1, int *a2)
{
  __int64 v2; // rax
  int v4; // r8d
  char v5; // r10
  __int64 v6; // rdx
  int v7; // r8d
  int v8; // r8d
  int v9; // ecx
  __int64 result; // rax

  LODWORD(v2) = KeGetPcr()->Prcb.Number;
  if ( (a1 & 0x40000000) != 0 )
  {
    v4 = 1;
    a1 &= ~0x40000000u;
    v5 = 1;
  }
  else
  {
    v5 = 0;
    v4 = 0;
  }
  v6 = *(_QWORD *)(KiProcessorBlock[v2] + 88);
  if ( v4 )
  {
    v7 = v4 - 1;
    if ( v7 )
    {
      v8 = v7 - 99;
      if ( v8 )
      {
        if ( v8 == 1 )
        {
          v6 += 72LL;
        }
        else
        {
          v6 = 0LL;
        }
      }
      else
      {
        v6 += 48LL;
      }
    }
    else
    {
      v6 += 24LL;
    }
  }
  if ( a1 > *(_DWORD *)(v6 + 8) || *(_DWORD *)(*(_QWORD *)(v6 + 16) + 48LL * a1 + 28) == 3 )
  {
    *a2 = 0;
    return 3221225711LL;
  }
  else
  {
    v9 = EmonFixedCounterResolution;
    if ( !v5 )
    {
      v9 = EmonCounterResolution;
    }
    result = 0LL;
    *a2 = v9;
  }
  return result;
}
