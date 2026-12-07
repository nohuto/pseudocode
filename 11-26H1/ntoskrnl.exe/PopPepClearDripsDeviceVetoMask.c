/*
 * XREFs of PopPepClearDripsDeviceVetoMask
 * Callers:
 *     PopFxClearDeviceConstraints
 * Callees:
 *     PopPepUpdateIdleStateRefCount
 */

__int64 __fastcall PopPepClearDripsDeviceVetoMask(int *a1)
{
  __int64 result; // rax
  __int64 i; // rax
  unsigned int j; // edi
  __int64 v5; // rsi
  __int64 k; // rdx
  __int64 v7; // rcx

  result = 3221225473LL;
  if ( a1[43] == 2 )
  {
    PopPepUpdateIdleStateRefCount(a1[36], 0, 0, (__int64)a1, 0xFFFFFFFF);
    for ( i = 0LL; i != 3; ++i )
    {
      a1[i + 36] = 0;
      a1[i + 39] = 0;
    }
    for ( j = 0; j < a1[45]; ++j )
    {
      v5 = 52LL * j;
      PopPepUpdateIdleStateRefCount(*(_DWORD *)(*(_QWORD *)&a1[v5 + 98] + 16LL), 0, 0, (__int64)a1, j);
      for ( k = 0LL; (unsigned int)k < a1[v5 + 95]; *(_DWORD *)(*(_QWORD *)&a1[v5 + 98] + 8 * v7 + 16) = 0 )
      {
        v7 = 3 * k;
        k = (unsigned int)(k + 1);
      }
    }
    return 0LL;
  }
  return result;
}
