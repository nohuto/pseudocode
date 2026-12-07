/*
 * XREFs of MiFailInProgressZeroing
 * Callers:
 *     <none>
 * Callees:
 *     MiGetZeroingContext
 */

__int64 __fastcall MiFailInProgressZeroing(__int64 a1)
{
  __int64 result; // rax
  unsigned int i; // edx
  __int64 v4; // r11
  __int64 j; // r10
  _QWORD *v6; // r9
  _QWORD *k; // r8
  __int64 ZeroingContext; // rax
  _QWORD *v9; // r8
  _QWORD *m; // rcx

  result = (unsigned __int16)KeNumberNodes;
  for ( i = 0; i < (unsigned __int16)KeNumberNodes; ++i )
  {
    v4 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 56320LL * i + 14192);
    if ( v4 )
    {
      for ( j = 0LL; j != 3; ++j )
      {
        if ( *(_BYTE *)(v4 + 504 * j + 266) )
        {
          v6 = (_QWORD *)(v4 + 504 * j + 400);
          for ( k = (_QWORD *)*v6; k != v6; k = (_QWORD *)*v9 )
          {
            ZeroingContext = MiGetZeroingContext((__int64)(k - 20));
            if ( (*(_QWORD *)(ZeroingContext + 24) & 0xA) == 8 )
            {
              *(_QWORD *)(ZeroingContext + 24) |= 2uLL;
            }
          }
          for ( m = *(_QWORD **)(v4 + 32); m != (_QWORD *)(v4 + 32); m = (_QWORD *)*m )
          {
            if ( (*(m - 6) & 0xA) == 8 )
            {
              *(m - 6) |= 2uLL;
            }
          }
        }
      }
    }
    result = (unsigned __int16)KeNumberNodes;
  }
  return result;
}
