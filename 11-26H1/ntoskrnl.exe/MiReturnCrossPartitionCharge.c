/*
 * XREFs of MiReturnCrossPartitionCharge
 * Callers:
 *     MiGetCrossPartitionCharges
 *     MiReturnCrossPartitionCharge
 *     MiReturnCrossPartitionCharges
 * Callees:
 *     MiConvertCrossPartitionChargeTypeToAggregate
 *     MiReturnCrossPartitionCharge
 */

__int64 __fastcall MiReturnCrossPartitionCharge(__int64 a1, int a2, __int64 a3)
{
  int v3; // r9d
  __int64 v4; // rax
  __int64 v6; // rcx
  unsigned int v7; // eax
  __int64 v8; // r10

  v3 = 7;
  v4 = 32LL * a2;
  *(_QWORD *)(v4 + a1 + 2864) -= a3;
  v6 = *(_QWORD *)(v4 + a1 + 2864);
  if ( a2 >= 7 )
  {
    if ( v6 || (*(_DWORD *)(a1 + 4) & 1) == 0 )
    {
      return 0LL;
    }
    else
    {
      while ( v3 < 9 )
      {
        if ( *(_QWORD *)(a1 + 32LL * v3 + 2864) )
        {
          return 0LL;
        }
        ++v3;
      }
      return 1LL;
    }
  }
  else
  {
    v7 = MiConvertCrossPartitionChargeTypeToAggregate(a2);
    return MiReturnCrossPartitionCharge(v8, v7);
  }
}
